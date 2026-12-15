// 功能：功能未能确认；可见对 memcmp、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_0064c654
// address: 0x64c654
// body: available
// range: 0x64c654-0x64cbb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0064c654(long param_1,long *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  code *pcVar7;
  _Rb_tree_node_base *p_Var8;
  undefined8 *puVar9;
  long lVar10;
  size_t __size;
  _Rb_tree_node_base *p_Var11;
  bool bVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined1 auVar15 [16];
  undefined8 *local_30;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  undefined1 local_8;
  undefined1 local_7;
  
  puVar9 = (undefined8 *)param_2[6];
  if (puVar9 == (undefined8 *)0x0) {
    param_2[0x19] = param_2[0x19] + 200;
    lVar10 = param_2[0xf];
    lVar6 = (lVar10 + 7U & 0xfffffffffffffff8) - lVar10;
    if ((ulong)(param_2[0x10] - lVar10) < lVar6 + 200U) {
      uVar13 = *(uint *)(param_2 + 0x12);
      __size = 0x40000000000;
      if (uVar13 >> 7 < 0x1e) {
        __size = 0x1000L << ((ulong)(uVar13 >> 7) & 0x3f);
      }
      pcVar5 = malloc(__size);
      if (pcVar5 == (char *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar13 = *(uint *)(param_2 + 0x12);
      }
      local_18 = pcVar5;
      if (*(uint *)((long)param_2 + 0x94) <= uVar13) {
        FUN_00ffe354(param_2 + 0x11,param_2 + 0x13,0,8);
        uVar13 = *(uint *)(param_2 + 0x12);
      }
      puVar9 = (undefined8 *)((ulong)(pcVar5 + 7) & 0xfffffffffffffff8);
      *(char **)(param_2[0x11] + (ulong)uVar13 * 8) = local_18;
      *(int *)(param_2 + 0x12) = (int)param_2[0x12] + 1;
      param_2[0x10] = (long)(pcVar5 + __size);
      param_2[0xf] = (long)(puVar9 + 0x19);
    }
    else {
      puVar9 = (undefined8 *)(lVar10 + lVar6);
      param_2[0xf] = (long)(puVar9 + 0x19);
    }
    p_Var11 = (_Rb_tree_node_base *)&DAT_00000070;
    if (puVar9 != (undefined8 *)0x0) {
      puVar9[1] = param_2;
      *puVar9 = &PTR_LAB_01362fc0;
      lVar10 = *param_2;
      puVar14 = *(undefined8 **)(lVar10 + 0x28);
      local_30 = puVar14;
      local_28 = FUN_00ed90f4(*puVar14);
      local_7 = 1;
      local_18 = "module_metadata";
      local_8 = 3;
      lVar6 = FUN_00efdacc(puVar14,&local_18);
      if (lVar6 == 0) {
        local_20 = 0;
LAB_0064ca98:
        auVar15 = FUN_00f0c9c8(lVar10);
        if ((auVar15._8_8_ < 7) || (iVar2 = memcmp(auVar15._0_8_,"__entry",7), iVar2 != 0)) {
          uVar1 = 0xb;
        }
        else {
          uVar1 = 7;
        }
      }
      else {
        lVar6 = FUN_00ef12dc(lVar6,0);
        local_20 = *(long *)(*(long *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8) + 0x10);
        if (local_20 == 0) goto LAB_0064ca98;
        FUN_00ec4f80(lVar10);
        FUN_00ed90f4();
        lVar6 = FUN_00efcee8(lVar10,"function_metadata",0x11);
        if ((((lVar6 == 0) ||
             (lVar6 = *(long *)(*(long *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8) + 0x10),
             lVar6 == 0)) || (lVar6 = *(long *)(lVar6 + 0x78), lVar6 == 0)) ||
           ((uVar1 = 0xb, *(char *)(lVar6 + 0x18) == '\0' &&
            (uVar1 = 10, *(char *)(lVar6 + 0x19) == '\0')))) {
          if ((local_20 != 0) && (*(long *)(local_20 + 0x10) == 0)) {
            FUN_005bccd8(&local_18,&local_30);
            if ((local_18._4_1_ != '\0') && (((int)local_18 == 3 || ((int)local_18 == 5)))) {
              uVar1 = 0;
              goto LAB_0064c93c;
            }
          }
          lVar6 = local_20;
          uVar1 = FUN_0062bc3c(local_20);
          switch(uVar1) {
          case 0:
            uVar1 = 1;
            break;
          case 1:
            uVar1 = 2;
            break;
          case 2:
            uVar1 = 9;
            if (*(char *)(*(long *)(lVar6 + 0x58) + 2) == '\0') {
              uVar1 = 8;
            }
            break;
          case 3:
            uVar1 = 6;
            break;
          case 4:
            uVar1 = 4;
            break;
          case 5:
            uVar1 = 5;
            break;
          case 6:
            uVar1 = 3;
            break;
          default:
            uVar1 = FUN_0062bcb4(lVar10);
          }
        }
      }
LAB_0064c93c:
      *(undefined4 *)(puVar9 + 2) = uVar1;
      puVar14 = *(undefined8 **)(*param_2 + 0x28);
      puVar9[3] = puVar14;
      uVar4 = FUN_00ed90f4(*puVar14);
      puVar9[4] = uVar4;
      local_7 = 1;
      local_18 = "module_metadata";
      local_8 = 3;
      lVar6 = FUN_00efdacc(puVar14,&local_18);
      if (lVar6 == 0) {
        uVar4 = 0;
      }
      else {
        lVar6 = FUN_00ef12dc(lVar6,0);
        uVar4 = *(undefined8 *)(*(long *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8) + 0x10);
      }
      puVar9[5] = uVar4;
      lVar6 = *param_2;
      puVar9[6] = lVar6;
      FUN_00ec4f80(lVar6);
      uVar4 = FUN_00ed90f4();
      puVar9[7] = uVar4;
      lVar6 = FUN_00efcee8(lVar6,"function_metadata",0x11);
      if (lVar6 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined8 *)(*(long *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8) + 0x10);
      }
      puVar9[8] = uVar4;
      *(undefined1 *)(puVar9 + 9) = 0;
      *(undefined4 *)((long)puVar9 + 0x4c) = 0;
      p_Var11 = (_Rb_tree_node_base *)(puVar9 + 0xe);
      *(undefined4 *)(puVar9 + 10) = 0;
      *(undefined4 *)((long)puVar9 + 0x54) = 0;
      uVar1 = FUN_00710e4c(puVar9,param_2);
      *(undefined4 *)(puVar9 + 0xb) = uVar1;
      *(undefined4 *)(puVar9 + 0xc) = 2;
      *puVar9 = &PTR_FUN_01363020;
      *(undefined4 *)(puVar9 + 0xe) = 0;
      puVar9[0xf] = 0;
      puVar9[0x12] = 0;
      puVar9[0x10] = p_Var11;
      puVar9[0x11] = p_Var11;
      puVar9[0x16] = puVar9 + 0x14;
      puVar9[0x17] = puVar9 + 0x14;
      *(undefined4 *)(puVar9 + 0x14) = 0;
      puVar9[0x15] = 0;
      puVar9[0x18] = 0;
      uVar1 = 4;
      if (*(char *)(param_2[2] + 0x188) == '\0') {
        uVar1 = 8;
      }
      *(undefined4 *)((long)puVar9 + 0x5c) = uVar1;
    }
    param_2[6] = (long)puVar9;
  }
  else {
    p_Var11 = (_Rb_tree_node_base *)(puVar9 + 0xe);
  }
  p_Var8 = (_Rb_tree_node_base *)puVar9[0xf];
  if (p_Var8 == (_Rb_tree_node_base *)0x0) {
    p_Var8 = p_Var11;
LAB_0064c714:
    if (p_Var8 != (_Rb_tree_node_base *)puVar9[0x10]) {
      lVar6 = std::_Rb_tree_decrement(p_Var8);
      iVar2 = *(int *)(lVar6 + 0x20);
      goto joined_r0x0064c730;
    }
  }
  else {
    iVar2 = *(int *)(p_Var8 + 0x20);
    while( true ) {
      if (iVar2 <= param_3) {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var8 + 0x18);
      }
      else {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
      }
      if (p_Var3 == (_Rb_tree_node_base *)0x0) break;
      iVar2 = *(int *)(p_Var3 + 0x20);
      p_Var8 = p_Var3;
    }
    if (iVar2 > param_3) goto LAB_0064c714;
joined_r0x0064c730:
    if (param_3 <= iVar2) goto LAB_0064c6c8;
  }
  if (p_Var8 != (_Rb_tree_node_base *)0x0) {
    if (p_Var11 == p_Var8) {
      bVar12 = true;
    }
    else {
      bVar12 = param_3 < *(int *)(p_Var8 + 0x20);
    }
    p_Var3 = operator_new(0x28);
    *(int *)(p_Var3 + 0x20) = param_3;
    std::_Rb_tree_insert_and_rebalance(bVar12,p_Var3,p_Var8,p_Var11);
    puVar9[0x12] = puVar9[0x12] + 1;
  }
LAB_0064c6c8:
  lVar6 = *(long *)(param_1 + 0x16a58);
  pcVar7 = *(code **)(*(long *)(lVar6 + 0x308) + 0x70);
  if (pcVar7 == (code *)&LAB_005c41dc) {
    FUN_005bd48c(*(undefined8 *)(lVar6 + 0x498),param_3);
    return;
  }
  uVar4 = (*pcVar7)(lVar6 + 0x308);
  FUN_005bd48c(uVar4,param_3);
  return;
}

