// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: FUN_0024dcb8
// address: 0x24dcb8
// body: available
// range: 0x24dcb8-0x24de07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0024dcb8(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 local_8;
  
  *param_1 = &QListData::shared_null;
  iVar2 = FUN_001fa21c();
  if (QListData::shared_null._4_4_ < iVar2) {
    cVar1 = FUN_001f4c20(&QListData::shared_null);
    if (cVar1 == '\0') {
      QListData::realloc((int)param_1);
    }
    else {
      uVar3 = FUN_001f3330(param_1);
      uVar4 = QListData::detach((int)param_1);
      uVar5 = FUN_001f3330(param_1);
      uVar6 = FUN_001f3344(param_1);
      FUN_0024d450(uVar5,uVar6,uVar3);
      cVar1 = FUN_001f3758(uVar4);
      if (cVar1 == '\0') {
        FUN_0024d804(uVar4);
      }
    }
  }
  for (iVar8 = 0; iVar8 < iVar2; iVar8 = iVar8 + 1) {
    FUN_0020da18(param_2,iVar8);
    FUN_00247a28(&local_8);
    cVar1 = FUN_001f4c20(*param_1);
    uVar3 = local_8;
    if (cVar1 == '\0') {
      FUN_001f36c8(local_8);
      puVar7 = (undefined8 *)QListData::append();
      *puVar7 = uVar3;
    }
    else {
      puVar7 = (undefined8 *)FUN_001f38e8(param_1,0x7fffffff,1);
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = local_8;
        FUN_001f36c8();
      }
    }
    FUN_001f37ac(&local_8);
  }
  return param_1;
}

