// 功能：功能未能确认；可见对 QString::append 的调用。
// rea decompile_all
// name: QFontDatabase::families
// address: 0x2818e4
// body: available
// range: 0x2818e4-0x281a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontDatabase::families(QFontDatabase::WritingSystem) const */

undefined8 * QFontDatabase::families(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  undefined1 auStack_28 [8];
  undefined8 local_20;
  long local_18;
  undefined8 *local_10;
  undefined8 uStack_8;
  
  uVar1 = FUN_0027ee30();
  FUN_001fa2b0(auStack_28,uVar1);
  lVar2 = 0;
  local_10 = &QArrayData::shared_null;
  FUN_00281618();
  FUN_001f37ac(&local_10);
  *param_1 = &QListData::shared_null;
  do {
    if (*(int *)*param_2 <= (int)lVar2) {
      FUN_001fa2ec(auStack_28);
      return param_1;
    }
    pbVar4 = *(byte **)(*(long *)((int *)*param_2 + 2) + lVar2 * 8);
    if ((*pbVar4 & 1) == 0) {
      if (param_3 != 0) {
LAB_00281a24:
        FUN_0027e900(pbVar4);
        if (pbVar4[(long)param_3 + 0x28] != 1) goto LAB_00281980;
        if ((*pbVar4 & 1) != 0) goto LAB_00281a44;
      }
LAB_00281a50:
      FUN_001f39f0(param_1,pbVar4 + 8);
    }
    else if (*(int *)(pbVar4 + 0x18) != 0) {
      if (param_3 != 0) goto LAB_00281a24;
LAB_00281a44:
      if (*(int *)(pbVar4 + 0x18) == 1) goto LAB_00281a50;
      for (lVar3 = 0; (int)lVar3 < *(int *)(pbVar4 + 0x18); lVar3 = lVar3 + 1) {
        local_20 = *(undefined8 *)(pbVar4 + 8);
        FUN_001f36c8();
        local_18 = **(long **)(*(long *)(pbVar4 + 0x20) + lVar3 * 8);
        FUN_001f36c8();
        if (*(int *)(local_18 + 4) != 0) {
          FUN_0021e650(&local_10,&DAT_0043a393);
          QString::append((QString *)&local_20,local_10,uStack_8);
          QString::append((QString *)&local_20);
          FUN_00220650((QString *)&local_20,0x5d);
        }
        FUN_001f39f0(param_1,(QString *)&local_20);
        FUN_001f37ac(&local_18);
        FUN_001f37ac((QString *)&local_20);
      }
    }
LAB_00281980:
    lVar2 = lVar2 + 1;
  } while( true );
}

