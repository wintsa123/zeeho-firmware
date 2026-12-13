// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0045d638
// address: 0x45d638
// body: available
// range: 0x45d638-0x45d95b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45d818 to 0x424544 FUN_00424544 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x45d954 to 0x427ff0 FUN_00427ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045d638(long param_1,long param_2,long param_3,long param_4)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  long lVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 *puVar9;
  
  if (*(int *)(*(long *)(param_1 + 0x18) + 0x70) < 1) {
    return;
  }
  for (puVar9 = *(undefined8 **)(param_1 + (ulong)*(byte *)(param_2 + 0x15) * 8 + 0x58);
      puVar9 != (undefined8 *)0x0; puVar9 = (undefined8 *)puVar9[2]) {
    iVar3 = memcmp(puVar9 + 3,(void *)(param_2 + 0x10),6);
    bVar2 = false;
    if (iVar3 == 0) goto LAB_0045d6a0;
  }
  puVar9 = (undefined8 *)FUN_00429770(0x60);
  if (puVar9 == (undefined8 *)0x0) {
    FUN_00427ff0(3,"Failed to allocate AP information entry");
    return;
  }
  *(undefined4 *)(puVar9 + 3) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((long)puVar9 + 0x1a) = *(undefined4 *)(param_2 + 0x12);
  lVar6 = *(long *)(param_1 + 0x50);
  if (lVar6 == 0) {
    puVar9[1] = puVar9;
  }
  else {
    puVar9[1] = *(undefined8 *)(lVar6 + 8);
    *(undefined8 **)(lVar6 + 8) = puVar9;
  }
  *puVar9 = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 **)(param_1 + 0x50) = puVar9;
  iVar3 = *(int *)(param_1 + 0x4c) + 1;
  *(int *)(param_1 + 0x4c) = iVar3;
  lVar6 = param_1 + (ulong)*(byte *)((long)puVar9 + 0x1d) * 8;
  puVar9[2] = *(undefined8 *)(lVar6 + 0x58);
  *(undefined8 **)(lVar6 + 0x58) = puVar9;
  if ((*(int *)(*(long *)(param_1 + 0x18) + 0x70) < iVar3) &&
     (puVar7 = (undefined8 *)puVar9[1], puVar9 != puVar7)) {
    FUN_00427ff0(2,"Removing the least recently used AP %02x:%02x:%02x:%02x:%02x:%02x from AP table"
                 ,*(undefined1 *)(puVar7 + 3),*(undefined1 *)((long)puVar7 + 0x19),
                 *(undefined1 *)((long)puVar7 + 0x1a),*(undefined1 *)((long)puVar7 + 0x1b),
                 *(undefined1 *)((long)puVar7 + 0x1c),*(undefined1 *)((long)puVar7 + 0x1d));
    FUN_0045d564(param_1,puVar9[1]);
  }
  bVar2 = true;
LAB_0045d6a0:
  FUN_00427340((long)puVar9 + 0x1e,0x20,*(undefined8 *)(param_3 + 8),
               *(undefined1 *)(param_3 + 0x1d9),*(undefined8 *)(param_3 + 0x28),
               *(undefined1 *)(param_3 + 0x1db));
  if (*(byte **)(param_3 + 0x20) == (byte *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = (uint)**(byte **)(param_3 + 0x20);
  }
  *(uint *)(puVar9 + 8) = uVar4;
  pbVar5 = *(byte **)(param_3 + 0x10);
  if ((pbVar5 == (byte *)0x0) && (pbVar5 = *(byte **)(param_3 + 0x80), pbVar5 == (byte *)0x0)) {
    if (param_4 != 0) {
      uVar4 = *(uint *)(param_4 + 4);
      goto LAB_0045d6d8;
    }
  }
  else {
    uVar4 = (uint)*pbVar5;
LAB_0045d6d8:
    *(uint *)((long)puVar9 + 0x44) = uVar4;
  }
  *(uint *)(puVar9 + 9) = (uint)(*(long *)(param_3 + 0x78) != 0);
  FUN_00429244(puVar9 + 10);
  if ((!bVar2) && (*(undefined8 **)(param_1 + 0x50) != puVar9)) {
    FUN_0045d51c(param_1 + 0x50,puVar9);
    lVar6 = *(long *)(param_1 + 0x50);
    if (lVar6 == 0) {
      puVar9[1] = puVar9;
    }
    else {
      puVar9[1] = *(undefined8 *)(lVar6 + 8);
      *(undefined8 **)(lVar6 + 8) = puVar9;
    }
    *puVar9 = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 **)(param_1 + 0x50) = puVar9;
  }
  if (*(int *)(param_1 + 0x8c4) == 0) {
    iVar3 = FUN_0045d49c(param_1,puVar9);
    bVar2 = false;
    if (iVar3 != 0) {
      uVar1 = *(undefined4 *)((long)puVar9 + 0x44);
      *(undefined4 *)(param_1 + 0x8c4) = 1;
      FUN_00427ff0(2,
                   "OLBC AP detected: %02x:%02x:%02x:%02x:%02x:%02x (channel %d) - enable protection"
                   ,*(undefined1 *)(puVar9 + 3),*(undefined1 *)((long)puVar9 + 0x19),
                   *(undefined1 *)((long)puVar9 + 0x1a),*(undefined1 *)((long)puVar9 + 0x1b),
                   *(undefined1 *)((long)puVar9 + 0x1c),*(undefined1 *)((long)puVar9 + 0x1d),uVar1);
      bVar2 = true;
    }
  }
  else {
    bVar2 = false;
  }
  if ((*(int *)(param_1 + 0x8d8) == 0) && (*(int *)(puVar9 + 9) == 0)) {
    uVar4 = *(uint *)((long)puVar9 + 0x44);
    if (uVar4 != 0) {
      uVar8 = (uint)*(byte *)(*(long *)(param_1 + 0x18) + 0x25);
      if ((uVar4 != uVar8) && (uVar4 != uVar8 + *(int *)(*(long *)(param_1 + 0x18) + 0x130) * 4))
      goto LAB_0045d900;
    }
    *(undefined4 *)(param_1 + 0x8d8) = 1;
    FUN_00463da4(param_1);
    FUN_00427ff0(2,
                 "OLBC HT AP detected: %02x:%02x:%02x:%02x:%02x:%02x (channel %d) - enable protection"
                 ,*(undefined1 *)(puVar9 + 3),*(undefined1 *)((long)puVar9 + 0x19),
                 *(undefined1 *)((long)puVar9 + 0x1a),*(undefined1 *)((long)puVar9 + 0x1b),
                 *(undefined1 *)((long)puVar9 + 0x1c),*(undefined1 *)((long)puVar9 + 0x1d),
                 *(undefined4 *)((long)puVar9 + 0x44));
  }
  else {
LAB_0045d900:
    if (!bVar2) {
      return;
    }
  }
  FUN_00424544(param_1);
  return;
}

