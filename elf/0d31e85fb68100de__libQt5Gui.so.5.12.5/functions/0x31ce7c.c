// 功能：功能未能确认；可见对 QPainterPath::elementCount、QPainterPath::fillRule 的调用。
// rea decompile_all
// name: FUN_0031ce7c
// address: 0x31ce7c
// body: available
// range: 0x31ce7c-0x31cffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0031ce7c(long param_1,QPainterPath *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  int local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_18;
  undefined8 local_10;
  
  iVar2 = QPainterPath::elementCount(param_2);
  iVar3 = QPainterPath::fillRule(param_2);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(uint *)(param_1 + 0xa0) = (uint)(iVar3 != 1) << 1;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0x110) = 1;
  for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
    QPainterPath::elementAt(param_2,iVar3);
    if (local_38 == 1) {
      local_18 = local_48;
      local_10 = uStack_40;
      FUN_0031d488(param_1,&local_18);
    }
    else if (local_38 == 0) {
      if (iVar2 + -1 != iVar3) {
        local_18 = local_48;
        local_10 = uStack_40;
        FUN_0031d5b8(param_1,&local_18);
      }
    }
    else if (local_38 == 2) {
      local_78 = local_48;
      uStack_70 = uStack_40;
      QPainterPath::elementAt(param_2,iVar3 + 1);
      iVar3 = iVar3 + 2;
      local_68 = local_30;
      local_60 = local_28;
      QPainterPath::elementAt(param_2,iVar3);
      local_58 = local_18;
      local_50 = local_10;
      FUN_0031c7d8(param_1,&local_78,&local_68,&local_58);
    }
  }
  FUN_0031ce38(param_1);
  lVar1 = param_1 + 0x80;
  if (*(char *)(param_1 + 0x110) == '\0') {
    lVar1 = 0;
  }
  return lVar1;
}

