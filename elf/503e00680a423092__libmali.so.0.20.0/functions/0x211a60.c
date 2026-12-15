// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00211a60
// address: 0x211a60
// body: available
// range: 0x211a60-0x211f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00211a60(long param_1,undefined8 **param_2,long param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  undefined1 auVar18 [16];
  undefined1 auStack_100 [24];
  undefined8 *local_e8;
  int local_e0;
  undefined4 local_dc;
  undefined8 local_d8 [4];
  undefined1 local_b8 [8];
  undefined1 *local_b0;
  int local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [32];
  undefined8 **local_80;
  undefined1 *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [32];
  long local_48 [9];
  
  uVar3 = *(uint *)(param_3 + 8);
  bVar6 = *(char *)(param_2 + 2) != '7';
  uVar8 = *(undefined8 *)(param_3 + 0x20);
  iVar4 = *(int *)(param_3 + 0x18);
  uVar13 = *(undefined8 *)(param_3 + 0x10);
  if (bVar6) {
    lVar17 = *param_2[-3];
    uVar14 = *(undefined8 *)(*(undefined8 **)(param_3 + 0x28))[6];
  }
  else {
    lVar17 = *param_2[-3];
    uVar14 = *(undefined8 *)**(undefined8 **)(param_3 + 0x28);
  }
  uVar15 = (1 << ((ulong)(*(ushort *)((long)param_2 + 0x12) >> 1) & 0x1f)) >> 1;
  local_48[0] = 0;
  local_e0 = 0;
  local_e8 = local_d8;
  local_dc = 4;
  FUN_00781b14(&local_e8,iVar4 + uVar3,local_48);
  FUN_007808e4(local_48,param_2,0,0);
  uVar5 = *(uint *)(lVar17 + 8) >> 8;
  uVar9 = FUN_00ec4f80(param_2[5][7]);
  uVar9 = FUN_00f06fbc(uVar9,8);
  uVar10 = FUN_00f09308(uVar9,uVar5);
  uVar11 = FUN_00f04b50(uVar13);
  uVar7 = (uint)(uVar11 >> 3) & 0x1fffffff;
  uVar2 = uVar7;
  if (uVar15 < uVar7) {
    uVar2 = uVar15;
  }
  uVar13 = FUN_00f09308(uVar13,uVar5);
  local_70._0_2_ = 0x101;
  uVar12 = FUN_003c55a0(local_48,0x30,uVar14,uVar13,&local_80);
  local_70 = CONCAT22(local_70._2_2_,0x101);
  uVar14 = FUN_003c55a0(local_48,0x30,uVar14,uVar10,&local_80);
  puVar1 = local_e8;
  if (bVar6) {
    uVar10 = FUN_007833b8(local_48,*(undefined8 *)**(undefined8 **)(param_3 + 0x28),uVar12,0);
    FUN_00ed2c88(uVar10,uVar2);
    *puVar1 = uVar10;
  }
  else {
    _local_b8 = FUN_00f0c9c8(param_2);
    local_70 = CONCAT22(local_70._2_2_,0x100);
    local_70 = CONCAT31(local_70._1_3_,5);
    local_80 = (undefined8 **)local_b8;
    uVar10 = FUN_007819ec(local_48,uVar12,uVar2,&local_80);
    *puVar1 = uVar10;
  }
  uVar15 = 1;
  lVar17 = 8;
  FUN_0070b46c(*local_e8,param_2);
  uVar16 = uVar7;
  while( true ) {
    if (uVar3 <= uVar15) break;
    uVar10 = FUN_00780870(param_1 + 0xe8,uVar16);
    local_70._0_2_ = 0x101;
    uVar10 = FUN_0075eeb8(local_48,uVar9,uVar14,uVar10,&local_80);
    local_70 = CONCAT22(local_70._2_2_,0x101);
    uVar10 = FUN_003c55a0(local_48,0x30,uVar10,uVar13,&local_80);
    puVar1 = local_e8;
    if (bVar6) {
      uVar10 = FUN_007833b8(local_48,*(undefined8 *)(**(long **)(param_3 + 0x28) + lVar17),uVar10,0)
      ;
      FUN_00ed2c88(uVar10,uVar2);
      *(undefined8 *)((long)puVar1 + lVar17) = uVar10;
    }
    else {
      auVar18 = FUN_00f0c9c8(param_2);
      local_70 = CONCAT22(local_70._2_2_,0x100);
      local_70 = CONCAT31(local_70._1_3_,5);
      local_80 = (undefined8 **)local_b8;
      _local_b8 = auVar18;
      uVar10 = FUN_007819ec(local_48,uVar10,uVar2,&local_80);
      *(undefined8 *)((long)puVar1 + lVar17) = uVar10;
    }
    uVar15 = uVar15 + 1;
    uVar16 = uVar16 + uVar7;
    puVar1 = (undefined8 *)((long)local_e8 + lVar17);
    lVar17 = lVar17 + 8;
    FUN_0070b46c(*puVar1,param_2);
  }
  if (iVar4 != 0) {
    uVar8 = FUN_00f09308(uVar8,uVar5);
    uVar13 = FUN_00780870(param_1 + 0xe8,uVar16);
    local_70._0_2_ = 0x101;
    uVar13 = FUN_0075eeb8(local_48,uVar9,uVar14,uVar13,&local_80);
    local_70 = CONCAT22(local_70._2_2_,0x101);
    uVar8 = FUN_003c55a0(local_48,0x30,uVar13,uVar8,&local_80);
    puVar1 = local_e8;
    if (bVar6) {
      uVar8 = FUN_007833b8(local_48,*(undefined8 *)(**(long **)(param_3 + 0x28) + (ulong)uVar3 * 8),
                           uVar8,0);
      FUN_00ed2c88(uVar8,uVar2);
      puVar1[uVar3] = uVar8;
    }
    else {
      auVar18 = FUN_00f0c9c8(param_2);
      local_70 = CONCAT22(local_70._2_2_,0x100);
      local_70 = CONCAT31(local_70._1_3_,5);
      local_80 = (undefined8 **)local_b8;
      _local_b8 = auVar18;
      uVar8 = FUN_007819ec(local_48,uVar8,uVar2,&local_80);
      puVar1[uVar3] = uVar8;
    }
    FUN_0070b46c(local_e8[uVar3],param_2);
  }
  if (!bVar6) {
    local_a4 = 4;
    local_b0 = auStack_a0;
    local_a8 = 0;
    local_b8 = (undefined1  [8])param_2;
    if (local_e0 != 0) {
      FUN_0078328c(&local_b0,&local_e8);
    }
    local_78 = auStack_68;
    local_80 = (undefined8 **)local_b8;
    local_70 = 0;
    local_6c = 4;
    if (local_a8 != 0) {
      FUN_0078328c(&local_78,&local_b0);
    }
    FUN_007846d4(auStack_100,param_1 + 0x28,&local_80,&local_78);
    if (local_78 != auStack_68) {
      free(local_78);
    }
    if (local_b0 != auStack_a0) {
      free(local_b0);
    }
  }
  if (local_48[0] != 0) {
    FUN_00ef1b74(local_48);
  }
  if (local_e8 != local_d8) {
    free(local_e8);
  }
  return;
}

