// 功能：功能未能确认；可见对 parseFontName、QString::compare 的调用。
// rea decompile_all
// name: QFontDatabase::styles
// address: 0x281b3c
// body: available
// range: 0x281b3c-0x281d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontDatabase::styles(QString const&) const */

void QFontDatabase::styles(QString *param_1)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  QString *in_x1;
  ushort *puVar5;
  undefined8 *in_x8;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined1 auStack_28 [8];
  ulong local_20;
  undefined8 *local_18;
  int local_10;
  long local_8;
  
  local_38 = &QArrayData::shared_null;
  local_30 = &QArrayData::shared_null;
  parseFontName(in_x1,(QString *)&local_30,(QString *)&local_38);
  uVar3 = FUN_0027ee30();
  FUN_001fa2b0(auStack_28,uVar3);
  FUN_00281618();
  *in_x8 = &QListData::shared_null;
  lVar4 = FUN_0027eed8(*(undefined8 *)param_1,(QString *)&local_38,2);
  if (lVar4 != 0) {
    local_18 = local_30;
    FUN_001f36c8();
    local_10 = 0;
    local_8 = 0;
    for (lVar6 = 0; (int)lVar6 < *(int *)(lVar4 + 0x18); lVar6 = lVar6 + 1) {
      lVar8 = *(long *)(*(long *)(lVar4 + 0x20) + lVar6 * 8);
      if ((*(int *)((long)local_30 + 4) == 0) ||
         (iVar2 = QString::compare(lVar8,(QString *)&local_30,0), iVar2 == 0)) {
        for (lVar7 = 0; (int)lVar7 < *(int *)(lVar8 + 8); lVar7 = lVar7 + 1) {
          puVar5 = *(ushort **)(*(long *)(lVar8 + 0x10) + lVar7 * 8);
          local_20 = CONCAT71(local_20._1_7_,(char)*puVar5) & 0xffffffffffffff03;
          uVar1 = local_20;
          iVar2 = (uint)(byte)(((ulong)*puVar5 << 0x36) >> 0x38) << 2;
          local_20._0_1_ = (byte)local_20 | (byte)iVar2;
          local_20._2_6_ = SUB86(uVar1,2);
          local_20 = CONCAT62(local_20._2_6_,CONCAT11((char)((uint)iVar2 >> 8),(byte)local_20)) &
                     0xffffffffffc003ff;
          FUN_0027e70c(&local_18,&local_20,puVar5 + 8,1);
        }
      }
    }
    FUN_00285190();
    for (lVar4 = 0; (int)lVar4 < local_10; lVar4 = lVar4 + 1) {
      puVar5 = *(ushort **)(local_8 + lVar4 * 8);
      if (*(int *)(*(ulong *)(puVar5 + 8) + 4) == 0) {
        FUN_0027fb60(&local_20,(long)((ulong)*puVar5 << 0x36) >> 0x38,(byte)*puVar5 & 3);
      }
      else {
        local_20 = *(ulong *)(puVar5 + 8);
        FUN_001f36c8();
      }
      FUN_001f39f0();
      FUN_001f37ac(&local_20);
    }
    FUN_00284eac(&local_18);
  }
  FUN_001fa2ec(auStack_28);
  FUN_001f37ac((QString *)&local_30);
  FUN_001f37ac((QString *)&local_38);
  return;
}

