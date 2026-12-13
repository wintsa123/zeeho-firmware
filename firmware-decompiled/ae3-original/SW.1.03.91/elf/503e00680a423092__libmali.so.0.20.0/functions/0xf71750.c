// 功能：功能未能确认；可见对 std::string::string、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_00f71750
// address: 0xf71750
// body: available
// range: 0xf71750-0xf71c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00f71750(long param_1,char *param_2,ulong param_3,undefined4 param_4,undefined1 param_5,
            ulong *param_6,long param_7,int param_8,uint param_9,ulong **param_10)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  ulong *__n;
  ulong *puVar3;
  int iVar4;
  uint uVar5;
  ulong **__s1;
  ulong uVar6;
  bool bVar7;
  char cVar8;
  undefined1 uVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  void *pvVar13;
  size_t __n_00;
  ulong uVar14;
  ulong *__n_01;
  undefined8 *puVar15;
  _Rb_tree_node_base *p_Var16;
  undefined8 uVar17;
  ulong *puVar18;
  _Rb_tree_node_base *p_Var19;
  undefined8 *local_68;
  ulong *local_60;
  ulong local_58;
  undefined1 auStack_50 [8];
  undefined1 *local_48;
  ulong *local_40;
  ulong local_38;
  int local_30;
  uint local_2c;
  ulong **local_28;
  ulong *local_20;
  ulong local_18;
  int local_10;
  uint local_c;
  undefined8 local_8;
  
  local_60 = param_6;
  if (param_7 == 0) {
    local_68 = (undefined8 *)0x0;
    local_58 = 0;
    uVar6 = 0;
    if (param_2 == (char *)0x0) goto LAB_00f71bd0;
LAB_00f717a0:
    local_58 = uVar6;
    uVar6 = local_58;
    puVar3 = local_60;
    std::string::string((string *)&local_48,param_2,param_3,(allocator *)&local_28);
    local_38 = uVar6;
    local_40 = puVar3;
  }
  else {
    local_28 = &local_60;
    local_18 = CONCAT62(local_18._2_6_,0x105);
    local_58 = param_7;
    local_68 = (undefined8 *)FUN_00f70f50(param_1,&local_28);
    if (((uint)*local_68 >> 2 & 1) == 0) {
      local_58 = 0;
      local_60 = (ulong *)0x0;
    }
    else {
      local_60 = (ulong *)local_68[-1] + 2;
      local_58 = *(ulong *)local_68[-1];
    }
    uVar6 = local_58;
    if (param_2 != (char *)0x0) goto LAB_00f717a0;
LAB_00f71bd0:
    local_48 = &DAT_0140e830;
    local_38 = local_58;
    local_40 = local_60;
  }
  local_2c = param_9;
  local_30 = param_8;
  std::string::string((string *)&local_28,(string *)&local_48);
  __s1 = local_28;
  uVar5 = local_2c;
  iVar4 = local_30;
  uVar6 = local_38;
  puVar3 = local_40;
  p_Var19 = *(_Rb_tree_node_base **)(param_1 + 0x528);
  local_20 = local_40;
  local_18 = local_38;
  local_10 = local_30;
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 0x520);
  local_c = local_2c;
  local_8 = 0;
  if (p_Var19 == (_Rb_tree_node_base *)0x0) {
    p_Var19 = p_Var1;
LAB_00f718b0:
    p_Var16 = *(_Rb_tree_node_base **)(param_1 + 0x530);
    if (p_Var19 != p_Var16) {
      lVar11 = std::_Rb_tree_decrement(p_Var19);
      p_Var2 = (_Rb_tree_node_base *)(lVar11 + 0x20);
      cVar8 = FUN_00f6be54(p_Var2,(string *)&local_28);
      p_Var16 = p_Var19;
      goto joined_r0x00f718d8;
    }
  }
  else {
    pvVar13 = *(void **)(p_Var19 + 0x20);
    __n_01 = local_28[-3];
    puVar18 = *(ulong **)((long)pvVar13 + -0x18);
    bVar7 = false;
    if (puVar18 == __n_01) goto LAB_00f71888;
LAB_00f71830:
    __n = puVar18;
    if (__n_01 <= puVar18 && !bVar7) {
      __n = __n_01;
    }
    iVar10 = memcmp(__s1,pvVar13,(size_t)__n);
    if (iVar10 != 0) goto LAB_00f71898;
    uVar14 = (long)__n_01 - (long)puVar18;
    p_Var16 = p_Var19;
    if (0x7fffffff < (long)uVar14) goto LAB_00f718a0;
    if ((long)uVar14 < -0x80000000) goto LAB_00f71864;
    uVar14 = uVar14 >> 0x1f & 1;
LAB_00f71860:
    p_Var16 = p_Var19;
    if ((int)uVar14 == 0) goto LAB_00f718a0;
LAB_00f71864:
    p_Var19 = *(_Rb_tree_node_base **)(p_Var16 + 0x10);
    bVar7 = true;
    if (p_Var19 != (_Rb_tree_node_base *)0x0) {
      do {
        pvVar13 = *(void **)(p_Var19 + 0x20);
        puVar18 = *(ulong **)((long)pvVar13 + -0x18);
        bVar7 = puVar18 == __n_01;
        if (!bVar7) goto LAB_00f71830;
LAB_00f71888:
        iVar10 = memcmp(__s1,pvVar13,(size_t)__n_01);
        if (iVar10 == 0) {
          uVar14 = *(ulong *)(p_Var19 + 0x30);
          pvVar13 = *(void **)(p_Var19 + 0x28);
          if (uVar6 == uVar14) {
            if (uVar6 != 0) {
              iVar10 = memcmp(puVar3,pvVar13,uVar6);
              __n_00 = uVar6;
              if (iVar10 != 0) goto LAB_00f71984;
            }
            if (iVar4 == *(int *)(p_Var19 + 0x38)) {
              uVar14 = (ulong)(uVar5 < *(uint *)(p_Var19 + 0x3c));
            }
            else {
              uVar14 = (ulong)(iVar4 < *(int *)(p_Var19 + 0x38));
            }
            goto LAB_00f71860;
          }
          __n_00 = uVar14;
          if (uVar6 < uVar14) {
            __n_00 = uVar6;
          }
          if (__n_00 == 0) {
            uVar14 = (ulong)(uVar6 < uVar14);
            goto LAB_00f71860;
          }
LAB_00f71984:
          iVar10 = memcmp(puVar3,pvVar13,__n_00);
          if (iVar10 != 0) goto LAB_00f71898;
          p_Var16 = p_Var19;
          if (uVar6 != uVar14) {
            uVar14 = (ulong)(uVar6 < uVar14);
            goto LAB_00f71860;
          }
        }
        else {
LAB_00f71898:
          p_Var16 = p_Var19;
          if (iVar10 < 0) goto LAB_00f71864;
        }
LAB_00f718a0:
        p_Var19 = *(_Rb_tree_node_base **)(p_Var16 + 0x18);
        bVar7 = false;
        if (p_Var19 == (_Rb_tree_node_base *)0x0) break;
      } while( true );
    }
    p_Var19 = p_Var16;
    if (bVar7) goto LAB_00f718b0;
    p_Var2 = p_Var16 + 0x20;
    cVar8 = FUN_00f6be54(p_Var2,(string *)&local_28);
joined_r0x00f718d8:
    if (cVar8 == '\0') {
      if (local_28 + -3 != (ulong **)&std::string::_Rep::_S_empty_rep_storage) {
        FUN_00f6b95c(local_28 + -3,auStack_50);
      }
      puVar15 = *(undefined8 **)(p_Var2 + 0x20);
      goto joined_r0x00f71b50;
    }
  }
  if (p_Var1 == p_Var16) {
    uVar9 = true;
  }
  else {
    uVar9 = FUN_00f6be54((string *)&local_28,p_Var16 + 0x20);
  }
  p_Var19 = operator_new(0x48);
  *(ulong ***)(p_Var19 + 0x20) = local_28;
  local_28 = (ulong **)&DAT_0140e830;
  *(ulong **)(p_Var19 + 0x28) = local_20;
  *(ulong *)(p_Var19 + 0x30) = local_18;
  *(int *)(p_Var19 + 0x38) = local_10;
  *(uint *)(p_Var19 + 0x3c) = local_c;
  *(undefined8 *)(p_Var19 + 0x40) = 0;
  std::_Rb_tree_insert_and_rebalance((bool)uVar9,p_Var19,p_Var16,p_Var1);
  *(long *)(param_1 + 0x540) = *(long *)(param_1 + 0x540) + 1;
  if (local_28 + -3 != (ulong **)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_00f6b95c(local_28 + -3,auStack_50);
  }
  if (param_10 == (ulong **)0x0) {
    uVar12 = 0;
  }
  else {
    local_18 = CONCAT62(local_18._2_6_,0x101);
    if (*(char *)param_10 != '\0') {
      local_28 = param_10;
      local_18 = CONCAT71(local_18._1_7_,3);
    }
    uVar12 = FUN_00f712d0(param_1,(string *)&local_28,0,1);
  }
  lVar11 = *(long *)(p_Var19 + 0x20);
  uVar17 = *(undefined8 *)(lVar11 + -0x18);
  puVar15 = (undefined8 *)FUN_005c90c4(param_1 + 0x98,0xc0,8);
  FUN_00f904b8(puVar15,0,param_5,uVar12);
  *(undefined4 *)(puVar15 + 0x15) = param_4;
  puVar15[0x13] = lVar11;
  puVar15[0x14] = uVar17;
  *(undefined4 *)((long)puVar15 + 0xac) = 0xffffffff;
  puVar15[0x16] = local_68;
  *(int *)(puVar15 + 0x17) = param_8;
  *puVar15 = &PTR_FUN_01395950;
  *(undefined8 **)(p_Var19 + 0x40) = puVar15;
joined_r0x00f71b50:
  if ((undefined8 *)(local_48 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return puVar15;
  }
  FUN_00f6b95c(local_48 + -0x18,(string *)&local_28);
  return puVar15;
}

