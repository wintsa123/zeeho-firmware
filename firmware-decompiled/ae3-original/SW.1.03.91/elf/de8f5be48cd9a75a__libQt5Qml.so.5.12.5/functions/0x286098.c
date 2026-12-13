// 功能：功能未能确认；函数体调用了 FUN_001d5efc、FUN_00259bfc。
// rea decompile_all
// name: FUN_00286098
// address: 0x286098
// body: available
// range: 0x286098-0x28622b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00286098(long *param_1,uint param_2,Value *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  QPersistentModelIndex *this;
  ulong uVar7;
  QPersistentModelIndex aQStack_20 [8];
  QPersistentModelIndex aQStack_18 [8];
  undefined8 local_10;
  undefined8 uStack_8;
  
  plVar4 = (long *)*param_1;
  lVar5 = *(long *)(*plVar4 + 8);
  if (*(char *)(lVar5 + 0x10) != '\0') {
    return 0;
  }
  uVar6 = (ulong)param_2;
  if ((int)param_2 < 0) {
    FUN_001d5efc(&local_10,"Index out of range during indexed set");
    FUN_00259bfc(aQStack_20,local_10,uStack_8);
    FUN_0026e920(lVar5,aQStack_20);
    FUN_001be5ec(aQStack_20);
    return 0;
  }
  if ((*(byte *)((long)plVar4 + 0x34) >> 1 & 1) != 0) {
    return 0;
  }
  if ((*(byte *)((long)plVar4 + 0x34) & 1) != 0) {
    lVar5 = FUN_002427c4(plVar4 + 4);
    if (lVar5 == 0) {
      return 0;
    }
    FUN_0027b588(param_1);
  }
  iVar1 = FUN_001c02bc(*(undefined8 *)(*param_1 + 0x18));
  uVar7 = (ulong)iVar1;
  convertValueToElement<QItemSelectionRange>(param_3);
  if (uVar6 == uVar7) {
    uVar2 = *(undefined8 *)(*param_1 + 0x18);
  }
  else {
    uVar2 = *(undefined8 *)(*param_1 + 0x18);
    if (uVar6 < uVar7) {
      FUN_002803e4(uVar2);
      puVar3 = (undefined8 *)FUN_001c02cc(uVar2,uVar6);
      this = (QPersistentModelIndex *)*puVar3;
      QPersistentModelIndex::operator=(this,aQStack_20);
      QPersistentModelIndex::operator=(this + 8,aQStack_18);
      goto LAB_002861b8;
    }
    FUN_002805b8(uVar2,param_2 + 1);
    for (; uVar2 = *(undefined8 *)(*param_1 + 0x18), uVar7 < uVar6; uVar7 = uVar7 + 1) {
      FUN_00273f2c(&local_10);
      FUN_00286028(uVar2,&local_10);
      FUN_0027401c(&local_10);
    }
  }
  FUN_00286028(uVar2,aQStack_20);
LAB_002861b8:
  if ((*(byte *)(*param_1 + 0x34) & 1) != 0) {
    FUN_0027b8b0(param_1);
  }
  FUN_0027401c(aQStack_20);
  return 1;
}

