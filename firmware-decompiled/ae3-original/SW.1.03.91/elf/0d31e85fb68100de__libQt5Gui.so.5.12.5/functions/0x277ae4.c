// 功能：功能未能确认；可见对 QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_00277ae4
// address: 0x277ae4
// body: available
// range: 0x277ae4-0x277c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QByteArray * FUN_00277ae4(QByteArray *param_1,long param_2,int param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *local_28;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  uVar1 = *(uint *)(*(long *)(param_2 + 0x10) +
                   *(long *)(*(long *)(param_2 + 0x10) + 0x10) + (long)param_3 * 4);
  if (uVar1 == 0) {
    QByteArray::QByteArray(param_1,"/.notdef",-1);
  }
  else {
    uVar4 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
    local_28 = &QArrayData::shared_null;
    FUN_00352658(auStack_18,&local_28,0);
    iVar2 = *(int *)(*param_4 + uVar4 + *(long *)(*param_4 + 0x10));
    if ((iVar2 == 0) || (0xffff < iVar2)) {
      uVar3 = FUN_0035145c(auStack_18,&DAT_0042fa39);
      FUN_003514dc(uVar3,uVar1);
    }
    else {
      uVar3 = FUN_0035141c(auStack_18,0x2f);
      FUN_00277a00(auStack_20,*(undefined2 *)(*param_4 + uVar4 + *(long *)(*param_4 + 0x10)),0);
      FUN_003524f8(uVar3,auStack_20);
      FUN_002016dc(auStack_20);
    }
    *(undefined8 **)param_1 = local_28;
    local_28 = &QArrayData::shared_null;
    FUN_0034ec0c(auStack_18);
    FUN_002016dc(&local_28);
  }
  return param_1;
}

