// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_177
// address: 0x24f5d8
// body: available
// range: 0x24f5d8-0x24fc6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_177(void)

{
  _Rb_tree_node_base *p_Var1;
  size_t sVar2;
  int iVar3;
  void *__s2;
  bool bVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  _Rb_tree_node_base *p_Var9;
  string *psVar10;
  int *piVar11;
  _Rb_tree_node_base *p_Var12;
  uint uVar13;
  int *piVar14;
  ulong uVar15;
  long lVar16;
  _Rb_tree_node_base *p_Var17;
  ulong uVar18;
  undefined1 auVar19 [16];
  undefined1 auStack_40 [4];
  int local_3c;
  long local_38;
  void *local_30;
  int *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined1 local_10;
  undefined1 *local_8;
  
  DAT_013f39b8 = &DAT_013f39d8;
  DAT_013f39c0 = &DAT_013f39d8;
  DAT_013f39b0 = &DAT_013fabe0;
  _DAT_013f3974 = (ushort)((byte)((ushort)_DAT_013f3974 >> 8) & 0xe0) << 8;
  DAT_013f3970 = 0;
  DAT_013f3978 = 0;
  DAT_013f397c = 0;
  DAT_013f3980 = 0;
  DAT_013f3988 = 0;
  DAT_013f3990 = (char *)0x0;
  DAT_013f3998 = 0;
  DAT_013f39a0 = 0;
  DAT_013f39a8 = 0;
  DAT_013f39cc = 0;
  DAT_013f39c8 = 4;
  DAT_013f3a08 = &PTR_LAB_0139d180;
  DAT_013f3a11 = 1;
  DAT_013f3a18 = &PTR_FUN_013961b0;
  DAT_013f39d0 = 0;
  DAT_013f39f8 = 0;
  DAT_013f3a00 = 0;
  DAT_013f3a10 = 0;
  DAT_013f3968 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f3968,"verify-predicateinfo",0x14);
  DAT_013f3a11 = 1;
  _DAT_013f3974 = CONCAT11(DAT_013f3975,DAT_013f3974 & 0x80 | DAT_013f3974 & 0x1f | 0x20);
  DAT_013f3990 = "Verify PredicateInfo in legacy printer pass.";
  DAT_013f3a00 = 0;
  DAT_013f3998 = 0x2c;
  DAT_013f3a10 = 0;
  FUN_00fe86f0(&DAT_013f3968);
  __cxa_atexit(&LAB_005c426c,&DAT_013f3968,&PTR_LOOP_013b6a20);
  plVar7 = (long *)FUN_00fe9d14();
  p_Var1 = (_Rb_tree_node_base *)(plVar7 + 4);
  std::string::string((string *)&local_30,"predicateinfo-rename",0x14,(allocator *)&local_28);
  std::string::string((string *)&local_38,"Controls which variables are renamed with predicateinfo",
                      0x37,(allocator *)&local_28);
  __s2 = local_30;
  if ((_Rb_tree_node_base *)plVar7[5] == (_Rb_tree_node_base *)0x0) {
    p_Var17 = p_Var1;
  }
  else {
    uVar18 = *(ulong *)((long)local_30 + -0x18);
    p_Var17 = p_Var1;
    p_Var9 = (_Rb_tree_node_base *)plVar7[5];
    do {
      while( true ) {
        uVar15 = *(ulong *)((long)*(void **)(p_Var9 + 0x20) + -0x18);
        sVar2 = uVar15;
        if (uVar18 < uVar15) {
          sVar2 = uVar18;
        }
        lVar16 = uVar15 - uVar18;
        iVar5 = memcmp(*(void **)(p_Var9 + 0x20),__s2,sVar2);
        if (iVar5 != 0) break;
        if (lVar16 < 0x80000000) {
          iVar5 = (int)lVar16;
          if (-0x80000001 < lVar16) break;
          goto LAB_0024f948;
        }
LAB_0024f7bc:
        p_Var12 = p_Var9 + 0x10;
        p_Var17 = p_Var9;
        p_Var9 = *(_Rb_tree_node_base **)p_Var12;
        if (*(_Rb_tree_node_base **)p_Var12 == (_Rb_tree_node_base *)0x0) goto LAB_0024f7c8;
      }
      if (-1 < iVar5) goto LAB_0024f7bc;
LAB_0024f948:
      p_Var9 = *(_Rb_tree_node_base **)(p_Var9 + 0x18);
    } while (p_Var9 != (_Rb_tree_node_base *)0x0);
LAB_0024f7c8:
    if (p_Var1 != p_Var17) {
      uVar15 = *(ulong *)((long)*(void **)(p_Var17 + 0x20) + -0x18);
      sVar2 = uVar15;
      if (uVar18 < uVar15) {
        sVar2 = uVar18;
      }
      uVar6 = memcmp(__s2,*(void **)(p_Var17 + 0x20),sVar2);
      uVar8 = (ulong)uVar6;
      if (uVar6 == 0) {
        uVar8 = uVar18 - uVar15;
        if (0x7fffffff < (long)uVar8) goto LAB_0024f804;
        if ((long)uVar8 < -0x80000000) goto LAB_0024f968;
      }
      if (-1 < (int)uVar8) goto LAB_0024f804;
    }
  }
LAB_0024f968:
  p_Var9 = operator_new(0x30);
  psVar10 = (string *)(p_Var9 + 0x20);
  std::string::string(psVar10,(string *)&local_30);
  *(undefined4 *)(p_Var9 + 0x28) = 0;
  auVar19 = std::
            _Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
            ::_M_get_insert_hint_unique_pos
                      ((_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
                        *)(plVar7 + 3),p_Var17,psVar10);
  p_Var12 = auVar19._8_8_;
  p_Var17 = auVar19._0_8_;
  if (p_Var12 == (_Rb_tree_node_base *)0x0) {
    if ((undefined8 *)(*(long *)(p_Var9 + 0x20) + -0x18) != &std::string::_Rep::_S_empty_rep_storage
       ) {
      FUN_00cf0814((undefined8 *)(*(long *)(p_Var9 + 0x20) + -0x18),(allocator *)&local_28);
    }
    operator_delete(p_Var9);
  }
  else {
    if ((p_Var17 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var12)) {
      uVar18 = std::string::compare(psVar10,(string *)(p_Var12 + 0x20));
      bVar4 = (bool)((byte)(uVar18 >> 0x1f) & 1);
    }
    else {
      bVar4 = true;
    }
    std::_Rb_tree_insert_and_rebalance(bVar4,p_Var9,p_Var12,p_Var1);
    plVar7[8] = plVar7[8] + 1;
    p_Var17 = p_Var9;
  }
LAB_0024f804:
  local_3c = *(int *)(p_Var17 + 0x28);
  if (local_3c == 0) {
    *(int *)(p_Var17 + 0x28) = (int)(plVar7[10] - plVar7[9] >> 3) + 1;
    psVar10 = (string *)plVar7[10];
    if (psVar10 == (string *)plVar7[0xb]) {
      std::vector<std::string,std::allocator<std::string>>::_M_emplace_back_aux<std::string_const&>
                ((vector<std::string,std::allocator<std::string>> *)(plVar7 + 9),(string *)&local_30
                );
      local_3c = *(int *)(p_Var17 + 0x28);
    }
    else {
      if (psVar10 != (string *)0x0) {
        std::string::string(psVar10,(string *)&local_30);
      }
      plVar7[10] = plVar7[10] + 8;
      local_3c = *(int *)(p_Var17 + 0x28);
    }
  }
  uVar6 = *(uint *)(plVar7 + 2);
  if (uVar6 == 0) {
    uVar13 = 0;
LAB_0024f9f8:
    FUN_00bf7840(plVar7,uVar13);
    FUN_00bf72b0(plVar7,&local_3c,(allocator *)&local_28);
    iVar5 = (int)plVar7[1];
    piVar11 = local_28;
LAB_0024faf4:
    *(int *)(plVar7 + 1) = iVar5 + 1;
    if (*piVar11 == -1) {
      *piVar11 = local_3c;
    }
    else {
      *(int *)((long)plVar7 + 0xc) = *(int *)((long)plVar7 + 0xc) + -1;
      *piVar11 = local_3c;
    }
    piVar11[2] = 0;
    piVar11[3] = 0;
    piVar11[4] = 0;
    piVar11[5] = 0;
    *(undefined1 *)(piVar11 + 8) = 0;
    piVar11[6] = -1;
    piVar11[7] = -1;
    *(undefined1 **)(piVar11 + 10) = &DAT_0140e830;
  }
  else {
    iVar5 = 1;
    uVar13 = local_3c * 0x25;
    piVar14 = (int *)0x0;
    while( true ) {
      uVar13 = uVar13 & uVar6 - 1;
      lVar16 = (ulong)uVar13 * 0x30;
      piVar11 = (int *)(*plVar7 + lVar16);
      iVar3 = *(int *)(*plVar7 + lVar16);
      if (local_3c == iVar3) break;
      if (iVar3 == -1) {
        iVar5 = (int)plVar7[1];
        uVar13 = uVar6 * 2;
        if (piVar14 == (int *)0x0) {
          piVar14 = piVar11;
        }
        if ((uVar6 * 3 <= (uint)((iVar5 + 1) * 4)) ||
           (piVar11 = piVar14, uVar13 = uVar6,
           (uVar6 - *(int *)((long)plVar7 + 0xc)) - (iVar5 + 1) <= uVar6 >> 3)) goto LAB_0024f9f8;
        goto LAB_0024faf4;
      }
      uVar13 = iVar5 + uVar13;
      iVar5 = iVar5 + 1;
      if ((iVar3 != -2) || (piVar14 != (int *)0x0)) {
        piVar11 = piVar14;
      }
      piVar14 = piVar11;
    }
  }
  local_20 = 0;
  local_18 = 0xffffffffffffffff;
  local_10 = 0;
  local_8 = &DAT_0140e830;
  local_28 = (int *)0x0;
  piVar11[2] = 0;
  piVar11[3] = 0;
  piVar11[4] = 0;
  piVar11[5] = 0;
  piVar11[6] = -1;
  piVar11[7] = -1;
  *(undefined1 *)(piVar11 + 8) = 0;
  std::string::swap((string *)(piVar11 + 10),(string *)&local_8);
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00cf0814(local_8 + -0x18,auStack_40);
  }
  uVar6 = *(uint *)(plVar7 + 2);
  uVar13 = 0;
  if (uVar6 == 0) {
LAB_0024fbcc:
    FUN_00bf7840(plVar7,uVar13);
    FUN_00bf72b0(plVar7,&local_3c,(allocator *)&local_28);
    iVar5 = (int)plVar7[1];
    piVar11 = local_28;
LAB_0024fb80:
    *(int *)(plVar7 + 1) = iVar5 + 1;
    if (*piVar11 != -1) {
      *(int *)((long)plVar7 + 0xc) = *(int *)((long)plVar7 + 0xc) + -1;
    }
    *piVar11 = local_3c;
    piVar11[2] = 0;
    piVar11[3] = 0;
    piVar11[4] = 0;
    piVar11[5] = 0;
    *(undefined1 *)(piVar11 + 8) = 0;
    piVar11[6] = -1;
    piVar11[7] = -1;
    *(undefined1 **)(piVar11 + 10) = &DAT_0140e830;
  }
  else {
    iVar5 = 1;
    uVar13 = local_3c * 0x25;
    piVar14 = (int *)0x0;
    while( true ) {
      uVar13 = uVar6 - 1 & uVar13;
      lVar16 = (ulong)uVar13 * 0x30;
      piVar11 = (int *)(*plVar7 + lVar16);
      iVar3 = *(int *)(*plVar7 + lVar16);
      if (local_3c == iVar3) break;
      if (iVar3 == -1) {
        iVar5 = (int)plVar7[1];
        uVar13 = uVar6 * 2;
        if (piVar14 == (int *)0x0) {
          piVar14 = piVar11;
        }
        if ((uVar6 * 3 <= (uint)((iVar5 + 1) * 4)) ||
           (piVar11 = piVar14, uVar13 = uVar6,
           (uVar6 - *(int *)((long)plVar7 + 0xc)) - (iVar5 + 1) <= uVar6 >> 3)) goto LAB_0024fbcc;
        goto LAB_0024fb80;
      }
      uVar13 = iVar5 + uVar13;
      iVar5 = iVar5 + 1;
      if ((iVar3 != -2) || (piVar14 != (int *)0x0)) {
        piVar11 = piVar14;
      }
      piVar14 = piVar11;
    }
  }
  std::string::assign((string *)(piVar11 + 10),(string *)&local_38);
  iVar5 = local_3c;
  if ((undefined8 *)(local_38 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00cf0814((undefined8 *)(local_38 + -0x18),(allocator *)&local_28);
  }
  if ((undefined8 *)((long)local_30 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00cf0814((undefined8 *)((long)local_30 + -0x18),(allocator *)&local_28);
  }
  DAT_013f3964 = iVar5;
  return;
}

