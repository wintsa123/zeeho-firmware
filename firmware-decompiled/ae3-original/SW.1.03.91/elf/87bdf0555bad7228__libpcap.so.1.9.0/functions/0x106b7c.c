// 功能：功能未能确认；可见对 poll、__errno_location 的调用。
// rea decompile_all
// name: FUN_00106b7c
// address: 0x106b7c
// body: available
// range: 0x106b7c-0x106cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00106b7c(long param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ssize_t sVar4;
  char *pcVar5;
  long lVar6;
  undefined1 uStack_9;
  pollfd local_8;
  
  local_8.fd = *(int *)(param_1 + 0x10);
  lVar6 = *(long *)(param_1 + 0x30);
  local_8.events = 1;
  do {
    iVar2 = poll(&local_8,1,*(int *)(lVar6 + 0x80));
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      if (iVar1 != 4) {
        pcVar5 = "can\'t poll on packet socket";
LAB_00106bf0:
        FUN_0011b094(param_1 + 0xe0,0x100,iVar1,pcVar5);
        return 0xffffffff;
      }
    }
    else if ((iVar2 != 0) && ((local_8.revents & 0x2038U) != 0)) {
      if ((local_8.revents & 0x2010U) != 0) {
        pcVar5 = "Hangup on packet socket";
LAB_00106c70:
        strcpy((char *)(param_1 + 0xe0),pcVar5);
        return 0xffffffff;
      }
      if (((ushort)local_8.revents >> 3 & 1) != 0) {
        sVar4 = recv(*(int *)(param_1 + 0x10),&uStack_9,1,2);
        if (sVar4 != -1) {
          return 0;
        }
        piVar3 = __errno_location();
        iVar1 = *piVar3;
        if (iVar1 != 100) {
          pcVar5 = "Error condition on packet socket";
          goto LAB_00106bf0;
        }
        pcVar5 = "The interface went down";
        goto LAB_00106c70;
      }
      if (((ushort)local_8.revents >> 5 & 1) != 0) {
        pcVar5 = "Invalid polling request on packet socket";
        goto LAB_00106c70;
      }
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      return 0xfffffffe;
    }
    if (-1 < iVar2) {
      return 0;
    }
  } while( true );
}

