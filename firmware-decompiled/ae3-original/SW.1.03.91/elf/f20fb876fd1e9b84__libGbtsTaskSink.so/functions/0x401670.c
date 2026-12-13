// 功能：功能未能确认；可见对 returnAclConnectionElement、BKV_Scan32Single 的调用。
// rea decompile_all
// name: FUN_00401670
// address: 0x401670
// body: available
// range: 0x401670-0x401743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00401670(undefined8 param_1,long param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  undefined4 local_c;
  long local_8;
  
  local_c = 0;
  cVar2 = returnAclConnectionElement(param_1,*(undefined8 *)(param_2 + 0x50),&local_8);
  if ((cVar2 != -1) && (iVar1 = *(int *)(local_8 + 0x48), iVar1 - 1U < 0xfffffffe)) {
    cVar2 = BKV_Scan32Single(param_2 + 0x40,0x420,&local_c);
    if (cVar2 == '\0') {
      CsrBtCmL2caConftabExtendedFeatures(*(undefined8 *)(param_2 + 0x40),param_2 + 0x48,iVar1);
      return;
    }
    cVar2 = BKV_JumpToKey(param_2 + 0x40,0x420,0);
    if (cVar2 != '\0') {
      lVar3 = *(long *)(param_2 + 0x40);
      *(undefined2 *)(lVar3 + (ulong)*(ushort *)(param_2 + 0x4a) * 2) = 0x420;
      *(short *)(lVar3 + ((ulong)*(ushort *)(param_2 + 0x4a) + 1) * 2) =
           (short)((uint)iVar1 >> 0x10);
      *(short *)(lVar3 + ((ulong)*(ushort *)(param_2 + 0x4a) + 2) * 2) = (short)iVar1;
    }
  }
  return;
}

