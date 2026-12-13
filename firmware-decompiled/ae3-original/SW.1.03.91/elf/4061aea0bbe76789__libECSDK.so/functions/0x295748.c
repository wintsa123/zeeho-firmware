// 功能：功能未能确认；可见对 socket、connect 的调用。
// rea decompile_all
// name: mDNSPlatformSourceAddrForDest
// address: 0x295748
// body: available
// range: 0x295748-0x2958c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mDNSPlatformSourceAddrForDest(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  socklen_t local_24;
  sockaddr local_20;
  undefined8 uStack_10;
  undefined4 local_8;
  
  local_24 = 0x1c;
  iVar1 = socket(2,2,0);
  *param_1 = 0;
  if (iVar1 == -1) {
    return -1;
  }
  iVar2 = *param_2;
  if (iVar2 == 4) {
    local_20.sa_data._2_4_ = param_2[1];
    local_20.sa_family = 2;
    local_20.sa_data[0] = '\x01';
    local_20.sa_data[1] = '\0';
    iVar2 = connect(iVar1,&local_20,0x10);
  }
  else {
    if (iVar2 != 6) {
      return iVar2;
    }
    local_20.sa_family = 10;
    local_20.sa_data[0] = '\x01';
    local_20.sa_data[1] = '\0';
    local_20.sa_data[2] = '\0';
    local_20.sa_data[3] = '\0';
    local_20.sa_data[4] = '\0';
    local_20.sa_data[5] = '\0';
    local_20.sa_data._6_8_ = *(undefined8 *)(param_2 + 1);
    uStack_10 = *(undefined8 *)(param_2 + 3);
    local_8 = 0;
    iVar2 = connect(iVar1,&local_20,0x1c);
  }
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    pcVar4 = strerror(iVar2);
    LogMsgWithLevel(0,"mDNSPlatformSourceAddrForDest: connect %#a failed errno %d (%s)",param_2,
                    iVar2,pcVar4);
  }
  else {
    iVar2 = getsockname(iVar1,&local_20,&local_24);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      pcVar4 = strerror(iVar2);
      LogMsgWithLevel(0,"mDNSPlatformSourceAddrForDest: getsockname failed errno %d (%s)",iVar2,
                      pcVar4);
    }
    else {
      *param_1 = *param_2;
      if (*param_2 == 4) {
        param_1[1] = local_20.sa_data._2_4_;
      }
      else {
        *(undefined8 *)(param_1 + 1) = local_20.sa_data._6_8_;
        *(undefined8 *)(param_1 + 3) = uStack_10;
      }
    }
  }
  iVar1 = close(iVar1);
  return iVar1;
}

