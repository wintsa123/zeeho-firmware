// 功能：功能未能确认；可见对 parseFontName、QString::compare 的调用。
// rea decompile_all
// name: QFontDatabase::weight
// address: 0x28267c
// body: available
// range: 0x28267c-0x2827f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontDatabase::weight(QString const&, QString const&) const */

ulong __thiscall QFontDatabase::weight(QFontDatabase *this,QString *param_1,QString *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  ushort *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_38 [8];
  undefined8 *local_30;
  undefined8 *local_28;
  undefined1 auStack_20 [8];
  undefined8 *local_18;
  undefined4 local_10;
  undefined8 local_8;
  
  local_30 = &QArrayData::shared_null;
  local_28 = &QArrayData::shared_null;
  parseFontName(param_1,(QString *)&local_28,(QString *)&local_30);
  uVar2 = FUN_0027ee30();
  FUN_001fa2b0(auStack_20,uVar2);
  FUN_00281618();
  local_18 = local_28;
  FUN_001f36c8();
  local_10 = 0;
  local_8 = 0;
  lVar3 = FUN_0027eed8(*(undefined8 *)this,(QString *)&local_30,2);
  if (lVar3 != 0) {
    for (lVar6 = 0; (int)lVar6 < *(int *)(lVar3 + 0x18); lVar6 = lVar6 + 1) {
      lVar9 = *(long *)(*(long *)(lVar3 + 0x20) + lVar6 * 8);
      if ((*(int *)((long)local_28 + 4) == 0) ||
         (iVar1 = QString::compare(lVar9,(QString *)&local_28,0), iVar1 == 0)) {
        for (lVar8 = 0; (int)lVar8 < *(int *)(lVar9 + 8); lVar8 = lVar8 + 1) {
          lVar5 = *(long *)(*(long *)(lVar9 + 0x10) + lVar8 * 8);
          FUN_0027e70c(&local_18,lVar5,lVar5 + 0x10,1);
        }
      }
    }
    FUN_0027f9ec(auStack_38,param_2);
    puVar4 = (ushort *)FUN_0027e70c(&local_18,auStack_38,param_2,0);
    if (puVar4 != (ushort *)0x0) {
      uVar7 = (long)((ulong)*puVar4 << 0x36) >> 0x38;
      goto LAB_00282764;
    }
  }
  uVar7 = 0xffffffff;
LAB_00282764:
  FUN_00284eac(&local_18);
  FUN_001fa2ec(auStack_20);
  FUN_001f37ac((QString *)&local_28);
  FUN_001f37ac((QString *)&local_30);
  return uVar7 & 0xffffffff;
}

