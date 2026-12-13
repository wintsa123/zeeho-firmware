// 功能：功能未能确认；可见对 std::_Rb_tree_increment、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00727820
// address: 0x727820
// body: available
// range: 0x727820-0x727c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00727820(long param_1,int param_2,int param_3,long *param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined4 *puVar17;
  long local_e0;
  int local_d8;
  int local_d4;
  _Rb_tree_node_base *local_d0;
  _Rb_tree_node_base *local_c8;
  long *local_c0;
  _Rb_tree_node_base *local_b8;
  _Rb_tree_node_base *local_b0;
  long *local_a8;
  undefined4 local_a0 [2];
  undefined1 auStack_98 [10];
  ushort local_8e;
  undefined4 *local_88;
  uint local_80;
  undefined4 auStack_78 [2];
  undefined8 *local_70;
  uint local_68;
  uint local_64;
  undefined8 local_60 [12];
  
  local_d4 = param_2 + param_3;
  local_c8 = (_Rb_tree_node_base *)(param_1 + 8);
  local_64 = 8;
  local_68 = 0;
  local_d0 = (_Rb_tree_node_base *)0x0;
  local_e0 = param_1;
  local_d8 = param_2;
  local_c0 = &local_e0;
  local_70 = local_60;
  FUN_00722378(&local_d0,param_1);
  local_b0 = (_Rb_tree_node_base *)(local_e0 + 8);
  local_b8 = (_Rb_tree_node_base *)0x0;
  local_a8 = &local_e0;
  FUN_00722378(&local_b8,local_e0);
  local_b8 = local_b0;
  while (local_b8 != local_d0) {
    while( true ) {
      FUN_007224b4(local_a0,&local_d0);
      FUN_007226b8(&local_88,param_1,auStack_98);
      puVar3 = local_88 + local_80;
      if (local_88 != puVar3) {
        puVar17 = local_88;
        do {
          uVar7 = local_a0[0];
          puVar1 = puVar17 + 1;
          uVar6 = *puVar17;
          uVar9 = (uint)local_8e;
          if (local_64 <= local_68) {
            FUN_00ffe354(&local_70,local_60,0,0xc);
          }
          *(ulong *)((long)local_70 + (ulong)local_68 * 0xc) = CONCAT44(uVar6,uVar7);
          *(uint *)((long)local_70 + (ulong)local_68 * 0xc + 8) = uVar9;
          local_68 = local_68 + 1;
          puVar17 = puVar1;
        } while (puVar3 != puVar1);
      }
      if (local_88 != auStack_78) {
        free(local_88);
      }
      local_d0 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_d0);
      if ((local_d0 == local_c8) || (*(uint *)(local_d0 + 0x20) < *(uint *)((long)local_c0 + 0xc)))
      break;
      local_d0 = local_c8;
      if (local_b8 == local_c8) goto LAB_007279ec;
    }
  }
LAB_007279ec:
  puVar14 = local_70;
  uVar15 = (ulong)local_68 * 0xc;
  puVar4 = (undefined8 *)((long)local_70 + uVar15);
  if (local_70 != puVar4) {
    FUN_00727568(local_70,puVar4,(0x3f - LZCOUNT(((long)uVar15 >> 2) * -0x5555555555555555)) * 2,
                 FUN_007219a4);
    if (uVar15 < 0xcc) {
      FUN_00721b04(puVar14,puVar4,FUN_007219a4);
    }
    else {
      puVar2 = puVar14 + 0x18;
      FUN_00721b04(puVar14,puVar2,FUN_007219a4);
      for (; puVar4 != puVar2; puVar2 = (undefined8 *)((long)puVar2 + 0xc)) {
        local_88 = (undefined4 *)*puVar2;
        local_80 = *(uint *)(puVar2 + 1);
        puVar16 = puVar2;
        puVar14 = puVar2;
        while( true ) {
          puVar13 = (undefined8 *)((long)puVar14 + -0xc);
          cVar8 = FUN_007219a4(&local_88,puVar13);
          if (cVar8 == '\0') break;
          *puVar16 = *puVar13;
          *(undefined4 *)(puVar16 + 1) = *(undefined4 *)((long)puVar14 + -4);
          puVar16 = (undefined8 *)((long)puVar16 + -0xc);
          puVar14 = puVar13;
        }
        *puVar16 = local_88;
        *(uint *)(puVar16 + 1) = local_80;
      }
    }
  }
  if (1 < local_68) {
    uVar10 = 1;
    uVar15 = 0;
    do {
      lVar12 = uVar15 * 0xc;
      lVar11 = uVar10 * 0xc;
      iVar5 = *(int *)((long)local_70 + lVar12 + 8);
      if ((iVar5 + *(int *)((long)local_70 + lVar12) == *(int *)((long)local_70 + lVar11)) &&
         (iVar5 + *(int *)((long)local_70 + lVar12 + 4) == *(int *)((long)local_70 + lVar11 + 4))) {
        *(int *)((long)local_70 + lVar12 + 8) = *(int *)((long)local_70 + lVar11 + 8) + iVar5;
        *(undefined4 *)((long)local_70 + lVar11 + 8) = 0xffffffff;
      }
      else {
        uVar15 = uVar10;
      }
      uVar9 = (int)uVar10 + 1;
      uVar10 = (ulong)uVar9;
    } while (uVar9 < local_68);
  }
  puVar4 = (undefined8 *)((long)local_70 + (ulong)local_68 * 0xc);
  if (puVar4 != local_70) {
    puVar14 = local_70;
    do {
      if (*(int *)(puVar14 + 1) != -1) {
        uVar9 = *(uint *)(param_4 + 1);
        if (*(uint *)((long)param_4 + 0xc) <= uVar9) {
          FUN_00ffe354(param_4,param_4 + 2,0,0xc);
          uVar9 = *(uint *)(param_4 + 1);
        }
        lVar11 = *param_4;
        *(undefined8 *)(lVar11 + (ulong)uVar9 * 0xc) = *puVar14;
        *(undefined4 *)(lVar11 + (ulong)uVar9 * 0xc + 8) = *(undefined4 *)(puVar14 + 1);
        *(int *)(param_4 + 1) = (int)param_4[1] + 1;
      }
      puVar14 = (undefined8 *)((long)puVar14 + 0xc);
    } while (puVar4 != puVar14);
  }
  if (local_70 != local_60) {
    free(local_70);
  }
  return;
}

