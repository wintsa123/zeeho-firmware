// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00358970
// address: 0x358970
// body: available
// range: 0x358970-0x358afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00358970(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  long *plVar4;
  void *pvVar5;
  long *plVar6;
  long lVar7;
  void *pvVar8;
  long *local_80;
  undefined8 local_78;
  byte local_70;
  undefined4 local_68;
  undefined8 local_64;
  byte local_54;
  long local_48;
  long *local_40;
  undefined4 local_38;
  void *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  void *local_18;
  void *local_10;
  undefined8 uStack_8;
  
  uVar1 = *(undefined4 *)(param_2 + 4);
  local_40 = (long *)0x0;
  uVar2 = *(undefined4 *)((long)*(undefined8 **)(param_2 + 0x10) + 0x24);
  local_38 = 0;
  local_30 = (void *)0x0;
  uStack_28 = 0;
  local_20 = 0;
  local_18 = (void *)0x0;
  local_10 = (void *)0x0;
  uStack_8 = 0;
  bVar3 = *(byte *)(*(long *)**(undefined8 **)(param_2 + 0x10) + 0x24);
  local_48 = param_2;
  plVar6 = operator_new(0x20);
  plVar4 = local_40;
  *(undefined4 *)(plVar6 + 3) = uVar1;
  *(undefined4 *)((long)plVar6 + 0x1c) = uVar2;
  *plVar6 = 0;
  plVar6[1] = 0;
  plVar6[2] = 0;
  local_80 = (long *)0x0;
  if (local_40 != (long *)0x0) {
    lVar7 = *local_40;
    local_40 = plVar6;
    FUN_00358484(lVar7);
    operator_delete(plVar4);
    plVar6 = local_40;
  }
  local_40 = plVar6;
  FUN_00358e24(&local_80);
  local_80 = (long *)((ulong)local_80 & 0xffffffff00000000);
  local_54 = local_54 & 0xfc;
  local_64 = 0x100000001;
  local_78 = 0;
  local_68 = 0;
  local_70 = bVar3 & 1;
  FUN_00359348(local_40,&local_80);
  *(undefined4 *)(*local_40 + 0x28) = 0;
  local_38 = 0;
  FUN_0035d85c(&local_48,*(undefined8 *)(local_48 + 0x10),0,0);
  FUN_00359484(&local_48);
  lVar7 = local_48;
  local_80 = local_40;
  local_40 = (long *)0x0;
  pvVar8 = operator_new(0x60);
  FUN_0035d1d0(pvVar8,&local_80,&local_18,lVar7,param_3,param_4);
  *param_1 = pvVar8;
  FUN_00358e24(&local_80);
  pvVar5 = local_10;
  for (pvVar8 = local_18; pvVar5 != pvVar8; pvVar8 = (void *)((long)pvVar8 + 8)) {
    FUN_00358e24(pvVar8);
  }
  if (local_18 != (void *)0x0) {
    operator_delete(local_18);
  }
  if (local_30 != (void *)0x0) {
    operator_delete(local_30);
  }
  FUN_00358e24(&local_40);
  return param_1;
}

