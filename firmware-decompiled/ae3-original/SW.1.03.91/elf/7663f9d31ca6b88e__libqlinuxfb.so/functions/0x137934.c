// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x421 处的操作。
// rea decompile_all
// name: FUN_00137934
// address: 0x137934
// body: available
// range: 0x137934-0x137b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00137934(undefined8 *param_1,long param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  int local_4c;
  undefined8 *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  long local_18;
  void *local_10;
  ulong local_8;
  
  lVar3 = param_1[1];
  *(undefined1 *)(param_2 + 0x421) = 0;
  *(undefined8 **)(param_2 + 0x428) = param_1;
  if ((*(long *)(param_2 + 200) == 0) || (*(long *)(param_2 + 0xd0) == 0)) {
    return 0;
  }
  memset((void *)(param_2 + 0x148),0,0x2d8);
  *(long *)(param_2 + 0x418) = param_2;
  *(undefined8 *)(param_2 + 0x2d8) = 7;
  *(undefined8 *)(param_2 + 0x2e0) = 1;
  *(undefined4 *)(param_2 + 0x3e0) = 0xffffffff;
  *(undefined8 *)(param_2 + 1000) = 0xf5c;
  *(undefined8 *)(param_2 + 0x2d0) = 0x27a000;
  *(undefined4 *)(param_2 + 0x450) = param_3;
  *(undefined8 *)(param_2 + 0x458) = param_4;
  if (*(char *)(param_1 + 6) == '\0') {
    iVar1 = 0x61;
    uVar2 = 0x2000;
  }
  else {
    uVar2 = 0x5000;
    iVar1 = *(int *)(param_1 + 0xf5) + 1;
  }
  local_48 = (undefined8 *)*param_1;
  uVar4 = *local_48;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = (ulong)uVar2 << 0x20;
  local_8 = (ulong)*(uint *)(param_2 + 0x134);
  local_10 = (void *)(param_2 + 0x148);
  local_28 = FUN_0012f138(uVar4,8,0,iVar1,0,&local_4c);
  if (local_4c == 0) {
    local_18 = CONCAT44(local_18._4_4_,iVar1);
    local_20 = local_28;
  }
  else {
    FUN_0012d9b8(uVar4,local_28);
    local_28 = 0;
  }
  if (local_4c == 0) {
    iVar1 = FUN_0012c804(lVar3,param_1[3] + *(long *)(param_2 + 200));
    if (iVar1 != 0) goto LAB_00137a54;
    iVar1 = FUN_0012ed34(lVar3,*(undefined8 *)(param_2 + 0xd0));
    if (iVar1 != 0) goto LAB_00137a54;
    iVar1 = FUN_0013765c(&local_48,*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar3 + 0x48));
    FUN_0012ee64(lVar3);
    if (iVar1 != 0) goto LAB_00137a54;
    *(byte *)(param_2 + 0x148) = *(byte *)(param_2 + 0x148) & 0xfe;
    lVar3 = *(long *)(param_2 + 0x3f0);
    if (lVar3 < 0) {
      lVar3 = -lVar3;
LAB_00137b0c:
      *(long *)(param_2 + 0x3f0) = lVar3;
    }
    else if (lVar3 == 0) {
      lVar3 = 0x3ade68b1;
      goto LAB_00137b0c;
    }
    if (1000 < *(ulong *)(param_2 + 0x2d8)) {
      *(undefined8 *)(param_2 + 0x2d8) = 7;
    }
    if (1000 < *(ulong *)(param_2 + 0x2e0)) {
      *(undefined8 *)(param_2 + 0x2e0) = 1;
      goto LAB_00137a54;
    }
  }
  iVar1 = 0;
LAB_00137a54:
  *(undefined8 *)(param_2 + 0x468) = *(undefined8 *)(param_2 + 0x460);
  *(undefined4 *)(param_2 + 0x470) = 0;
  FUN_0012d9b8(*local_48,local_28);
  return iVar1;
}

