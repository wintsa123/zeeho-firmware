// 功能：功能未能确认；可见对 strncmp、strtol 的调用。
// rea decompile_all
// name: service_to_fd
// address: 0x2e77b8
// body: available
// range: 0x2e77b8-0x2e794b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* service_to_fd(char const*) */

int service_to_fd(char *param_1)

{
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  undefined4 local_4;
  
  iVar1 = strncmp(param_1,"tcp:",4);
  if (iVar1 == 0) {
    uVar2 = strtol(param_1 + 4,(char **)0x0,10);
    pcVar3 = strchr(param_1 + 4,0x3a);
    if (pcVar3 == (char *)0x0) {
      iVar1 = socket_loopback_client(uVar2 & 0xffffffff,1);
      if (iVar1 < 0) {
        return iVar1;
      }
      local_4 = 1;
      setsockopt(iVar1,6,1,&local_4,4);
      goto LAB_002e7854;
    }
    iVar1 = socket_network_client(pcVar3 + 1,uVar2 & 0xffffffff,1);
  }
  else {
    iVar1 = strncmp(param_1,"local:",6);
    if (iVar1 == 0) {
      iVar1 = socket_local_client(param_1 + 6,1);
    }
    else {
      iVar1 = strncmp(param_1,"localreserved:",0xe);
      if (iVar1 == 0) {
        iVar1 = socket_local_client(param_1 + 0xe,1);
      }
      else {
        iVar1 = strncmp(param_1,"localabstract:",0xe);
        if (iVar1 == 0) {
          iVar1 = socket_local_client(param_1 + 0xe,0,1);
        }
        else {
          iVar1 = strncmp(param_1,"localfilesystem:",0x10);
          if (iVar1 != 0) {
            return -1;
          }
          iVar1 = socket_local_client(param_1 + 0x10,2,1);
        }
      }
    }
  }
  if (iVar1 < 0) {
    return iVar1;
  }
LAB_002e7854:
  fcntl(iVar1,2,1);
  return iVar1;
}

