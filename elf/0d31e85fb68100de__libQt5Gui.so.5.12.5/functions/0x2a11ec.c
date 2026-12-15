// 功能：QTextOption：设置 TabArray。
// rea decompile_all
// name: QTextOption::setTabArray
// address: 0x2a11ec
// body: available
// range: 0x2a11ec-0x2a1393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextOption::setTabArray(QList<double> const&) */

void __thiscall QTextOption::setTabArray(QTextOption *this,QList *param_1)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *local_10;
  undefined8 local_8;
  
  if (*(long *)(this + 0x18) == 0) {
    puVar3 = operator_new(8);
    *puVar3 = &QListData::shared_null;
    *(undefined8 **)(this + 0x18) = puVar3;
  }
  local_10 = &QListData::shared_null;
  if (QListData::shared_null._4_4_ <
      *(int *)(*(long *)param_1 + 0xc) - *(int *)(*(long *)param_1 + 8)) {
    cVar1 = FUN_001f4c20();
    iVar2 = (int)&local_10;
    if (cVar1 == '\0') {
      QListData::realloc(iVar2);
    }
    else {
      uVar4 = FUN_001f3330(&local_10);
      uVar5 = QListData::detach(iVar2);
      uVar6 = FUN_001f3330(&local_10);
      uVar7 = FUN_001f3344(&local_10);
      FUN_002a0e2c(uVar6,uVar7,uVar4);
      cVar1 = FUN_001f3758(uVar5);
      if (cVar1 == '\0') {
        FUN_002a0e84(uVar5);
      }
    }
  }
  puVar3 = (undefined8 *)FUN_001f3330(param_1);
  puVar8 = (undefined8 *)FUN_001f3344(param_1);
  for (; puVar8 != puVar3; puVar3 = puVar3 + 1) {
    uVar4 = *puVar3;
    cVar1 = FUN_001f4c20();
    if (cVar1 == '\0') {
      puVar9 = (undefined8 *)QListData::append();
    }
    else {
      puVar9 = (undefined8 *)FUN_0029d1f0(&local_10,0x7fffffff,1);
    }
    puVar10 = operator_new(0x10);
    *puVar10 = uVar4;
    *(undefined4 *)(puVar10 + 1) = 0;
    *(undefined2 *)((long)puVar10 + 0xc) = 0;
    *puVar9 = puVar10;
  }
  puVar3 = *(undefined8 **)(this + 0x18);
  if ((undefined8 *)*puVar3 != local_10) {
    FUN_002a150c(&local_8,&local_10);
    uVar4 = *puVar3;
    *puVar3 = local_8;
    local_8 = uVar4;
    FUN_002a14d0(&local_8);
  }
  FUN_002a14d0(&local_10);
  return;
}

