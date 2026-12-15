// 功能：功能未能确认；可见对 QString::append 的调用。
// rea decompile_all
// name: FUN_0026f5b0
// address: 0x26f5b0
// body: available
// range: 0x26f5b0-0x26f6eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26f6b4 to 0x26f57c QString::append (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026f5b0(long param_1,QString *param_2,uint param_3,char param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  wchar16 *pwVar5;
  long lVar6;
  
  if ((*(byte *)(param_1 + 0x48) & 6) == 0) {
    return;
  }
  if ((param_3 & 0xc00000) == 0) {
    if (param_4 == '\x1e') {
      pwVar5 = L"ɀɝɛ/?#\"<>^\\|{}";
      puVar4 = &UNK_0041a2e0;
      goto LAB_0026f600;
    }
    if (param_4 != -1) {
      pwVar5 = L"@][/?#\"<>^\\|{}";
      puVar4 = &DAT_0041a2c0;
      goto LAB_0026f600;
    }
  }
  puVar4 = &DAT_0041a2b0;
  pwVar5 = L"ɀɝɛȯȿȣ";
LAB_0026f600:
  lVar3 = *(long *)(param_1 + 0x10);
  lVar6 = *(long *)(lVar3 + 0x10);
  uVar2 = FUN_002052bc((QString *)(param_1 + 0x10));
  iVar1 = FUN_00275c54(param_2,lVar3 + lVar6,uVar2,param_3,puVar4);
  if (iVar1 == 0) {
    QString::append(param_2,(QString *)(param_1 + 0x10));
  }
  if (((param_3 >> 1 & 1) == 0) && ((*(byte *)(param_1 + 0x48) >> 2 & 1) != 0)) {
    FUN_001d9914(param_2,0x3a);
    lVar3 = *(long *)(param_1 + 0x18);
    lVar6 = *(long *)(lVar3 + 0x10);
    uVar2 = FUN_002052bc((QString *)(param_1 + 0x18));
    iVar1 = FUN_00275c54(param_2,lVar3 + lVar6,uVar2,param_3,pwVar5);
    if (iVar1 == 0) {
      QString::append(param_2,(QString *)(param_1 + 0x18));
      return;
    }
  }
  return;
}

