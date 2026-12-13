// 功能：Parser：解析 Selector。
// rea decompile_all
// name: QCss::Parser::parseSelector
// address: 0x2db108
// body: available
// range: 0x2db108-0x2db2af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Parser::parseSelector(QCss::Selector*) */

char __thiscall QCss::Parser::parseSelector(Parser *this,Selector *param_1)

{
  char cVar1;
  char cVar2;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  undefined4 local_30 [2];
  undefined8 *local_28;
  undefined8 *puStack_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined4 local_8;
  
  local_50 = &QArrayData::shared_null;
  local_48 = &QListData::shared_null;
  local_40 = &QArrayData::shared_null;
  local_38 = &QArrayData::shared_null;
  local_30[0] = 0;
  cVar1 = parseSimpleSelector(this,(BasicSelector *)&local_50);
  if (cVar1 != '\0') {
    do {
      cVar2 = test(this,10);
      if ((((cVar2 == '\0') && (cVar2 = test(this,0xb), cVar2 == '\0')) &&
          (cVar2 = test(this,0xd), cVar2 == '\0')) && (cVar2 = test(this,1), cVar2 == '\0')) {
LAB_002db1f4:
        FUN_002e2b24(param_1,(BasicSelector *)&local_50);
        goto LAB_002db190;
      }
      cVar2 = parseCombinator(this,(Relation *)local_30);
      if (cVar2 == '\0') break;
      cVar2 = testSimpleSelector(this);
      if (cVar2 == '\0') goto LAB_002db1f4;
      FUN_002e2b24(param_1,(BasicSelector *)&local_50);
      local_28 = local_50;
      puStack_20 = &QListData::shared_null;
      local_58 = local_48;
      local_50 = &QArrayData::shared_null;
      local_48 = &QListData::shared_null;
      local_18 = &QArrayData::shared_null;
      local_10 = &QArrayData::shared_null;
      local_8 = 0;
      FUN_001fdc70(&local_58);
      local_58 = local_40;
      local_40 = local_18;
      local_18 = &QArrayData::shared_null;
      FUN_002e074c(&local_58);
      local_58 = local_38;
      local_38 = local_10;
      local_10 = &QArrayData::shared_null;
      FUN_002e0788(&local_58);
      local_30[0] = local_8;
      FUN_002e07c4(&local_28);
      cVar2 = parseSimpleSelector(this,(BasicSelector *)&local_50);
    } while (cVar2 != '\0');
  }
  cVar1 = '\0';
LAB_002db190:
  FUN_002e07c4((BasicSelector *)&local_50);
  return cVar1;
}

