// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00285a48
// address: 0x285a48
// body: available
// range: 0x285a48-0x285bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00285a48(long *param_1,uint param_2,Value *param_3)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  plVar5 = (long *)*param_1;
  lVar7 = *(long *)(*plVar5 + 8);
  if (*(char *)(lVar7 + 0x10) != '\0') {
    return 0;
  }
  uVar6 = (ulong)param_2;
  if ((int)param_2 < 0) {
    FUN_001d5efc(&local_18,"Index out of range during indexed set");
    FUN_00259bfc(&local_30,local_18,uStack_10);
    FUN_0026e920(lVar7,&local_30);
    FUN_001be5ec(&local_30);
    return 0;
  }
  if ((*(byte *)((long)plVar5 + 0x34) >> 1 & 1) != 0) {
    return 0;
  }
  if ((*(byte *)((long)plVar5 + 0x34) & 1) != 0) {
    lVar7 = FUN_002427c4(plVar5 + 4);
    if (lVar7 == 0) {
      return 0;
    }
    FUN_0027a97c(param_1);
  }
  iVar2 = FUN_001c02bc(*(undefined8 *)(*param_1 + 0x18));
  uVar8 = (ulong)iVar2;
  convertValueToElement<QModelIndex>(param_3);
  if (uVar6 == uVar8) {
    uVar3 = *(undefined8 *)(*param_1 + 0x18);
  }
  else {
    uVar3 = *(undefined8 *)(*param_1 + 0x18);
    if (uVar6 < uVar8) {
      FUN_00280120(uVar3);
      plVar5 = (long *)FUN_001c02cc(uVar3,uVar6);
      puVar4 = (undefined8 *)*plVar5;
      *puVar4 = local_30;
      puVar4[1] = uStack_28;
      puVar4[2] = local_20;
      goto LAB_00285b64;
    }
    FUN_002802e0(uVar3,param_2 + 1);
    for (; uVar3 = *(undefined8 *)(*param_1 + 0x18), uVar8 < uVar6; uVar8 = uVar8 + 1) {
      local_18 = 0xffffffffffffffff;
      uStack_10 = 0;
      local_8 = 0;
      FUN_002859dc(uVar3,&local_18);
    }
  }
  FUN_002859dc(uVar3,&local_30);
LAB_00285b64:
  bVar1 = *(byte *)(*param_1 + 0x34);
  if ((bVar1 & 1) == 0) {
    return 1;
  }
  FUN_0027aca4(param_1);
  return bVar1 & 1;
}

