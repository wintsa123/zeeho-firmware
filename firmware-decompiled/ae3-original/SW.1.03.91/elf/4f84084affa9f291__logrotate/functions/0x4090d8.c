// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: FUN_004090d8
// address: 0x4090d8
// body: available
// range: 0x4090d8-0x4092cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2084e85db544bdebcab5f29ad23d8134656b323e4e79d259d32aff71271743c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004090d8(char *param_1,char *param_2,undefined8 param_3,uint param_4)

{
  int __fd;
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  FUN_004082cc(2,"copying %s to %s\n",param_1,param_2);
  if (DAT_0041d510 == 0) {
    iVar1 = 0x8000;
    if ((param_4 & 0x110) != 0x100) {
      iVar1 = 0x8002;
    }
    __fd = open64(param_1,iVar1);
    if (__fd < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      FUN_004082cc(5,"error opening %s: %s\n",param_1,pcVar4);
    }
    else {
      iVar1 = FUN_00408e8c(param_2,0x41,param_3);
      if (iVar1 < 0) {
        iVar1 = __fd;
LAB_004091b0:
        close(iVar1);
      }
      else {
        iVar2 = FUN_00408c78(__fd,iVar1,param_3,param_2,param_1);
        if (iVar2 == 1) goto LAB_00409224;
        close(__fd);
        close(iVar1);
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        FUN_004082cc(5,"error copying %s to %s: %s\n",param_1,param_2,pcVar4);
        unlink(param_2);
      }
    }
    uVar5 = 1;
  }
  else {
    iVar1 = -1;
    __fd = -1;
LAB_00409224:
    if ((param_4 >> 4 & 1) == 0) {
      FUN_004082cc(2,"Not truncating %s\n",param_1);
    }
    else {
      FUN_004082cc(2,"truncating %s\n",param_1);
      if (DAT_0041d510 == 0) {
        fsync(iVar1);
        iVar2 = ftruncate64(__fd,0);
        if (iVar2 != 0) {
          piVar3 = __errno_location();
          pcVar4 = strerror(*piVar3);
          FUN_004082cc(5,"error truncating %s: %s\n",param_1,pcVar4);
          close(__fd);
          goto LAB_004091b0;
        }
      }
    }
    if (__fd != -1) {
      close(__fd);
    }
    if (iVar1 != -1) {
      close(iVar1);
    }
    uVar5 = 0;
  }
  return uVar5;
}

