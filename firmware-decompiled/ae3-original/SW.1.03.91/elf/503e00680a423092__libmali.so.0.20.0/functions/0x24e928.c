// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_173
// address: 0x24e928
// body: available
// range: 0x24e928-0x24f21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_173(void)

{
  _Rb_tree_node_base *p_Var1;
  size_t __n;
  uint uVar2;
  int iVar3;
  void *__s2;
  bool bVar4;
  int iVar5;
  long *plVar6;
  string *psVar7;
  _Rb_tree_node_base *p_Var8;
  int *piVar9;
  _Rb_tree_node_base *p_Var10;
  uint uVar11;
  int *piVar12;
  ulong uVar13;
  long lVar14;
  _Rb_tree_node_base *p_Var15;
  ulong uVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_40 [4];
  int local_3c;
  long local_38;
  void *local_30;
  int *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined1 local_10;
  undefined1 *local_8;
  
  plVar6 = (long *)FUN_00fe9d14();
  p_Var1 = (_Rb_tree_node_base *)(plVar6 + 4);
  std::string::string((string *)&local_30,"instcombine-visit",0x11,(allocator *)&local_28);
  std::string::string((string *)&local_38,"Controls which instructions are visited",0x27,
                      (allocator *)&local_28);
  __s2 = local_30;
  if ((_Rb_tree_node_base *)plVar6[5] == (_Rb_tree_node_base *)0x0) {
    p_Var15 = p_Var1;
  }
  else {
    uVar16 = *(ulong *)((long)local_30 + -0x18);
    p_Var15 = p_Var1;
    p_Var8 = (_Rb_tree_node_base *)plVar6[5];
    do {
      while( true ) {
        uVar13 = *(ulong *)((long)*(void **)(p_Var8 + 0x20) + -0x18);
        __n = uVar13;
        if (uVar16 < uVar13) {
          __n = uVar16;
        }
        lVar14 = uVar13 - uVar16;
        iVar5 = memcmp(*(void **)(p_Var8 + 0x20),__s2,__n);
        if (iVar5 != 0) break;
        if (lVar14 < 0x80000000) {
          iVar5 = (int)lVar14;
          if (-0x80000001 < lVar14) break;
          goto LAB_0024ef08;
        }
LAB_0024e9ec:
        p_Var10 = p_Var8 + 0x10;
        p_Var15 = p_Var8;
        p_Var8 = *(_Rb_tree_node_base **)p_Var10;
        if (*(_Rb_tree_node_base **)p_Var10 == (_Rb_tree_node_base *)0x0) goto LAB_0024e9f8;
      }
      if (-1 < iVar5) goto LAB_0024e9ec;
LAB_0024ef08:
      p_Var8 = *(_Rb_tree_node_base **)(p_Var8 + 0x18);
    } while (p_Var8 != (_Rb_tree_node_base *)0x0);
LAB_0024e9f8:
    if ((p_Var1 != p_Var15) &&
       (iVar5 = std::string::compare((string *)&local_30,(string *)(p_Var15 + 0x20)), -1 < iVar5))
    goto LAB_0024ea18;
  }
  p_Var8 = operator_new(0x30);
  psVar7 = (string *)(p_Var8 + 0x20);
  std::string::string(psVar7,(string *)&local_30);
  *(undefined4 *)(p_Var8 + 0x28) = 0;
  auVar17 = std::
            _Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
            ::_M_get_insert_hint_unique_pos
                      ((_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
                        *)(plVar6 + 3),p_Var15,psVar7);
  p_Var10 = auVar17._8_8_;
  p_Var15 = auVar17._0_8_;
  if (p_Var10 == (_Rb_tree_node_base *)0x0) {
    if ((undefined8 *)(*(long *)(p_Var8 + 0x20) + -0x18) != &std::string::_Rep::_S_empty_rep_storage
       ) {
      FUN_00c115c0((undefined8 *)(*(long *)(p_Var8 + 0x20) + -0x18),(allocator *)&local_28);
    }
    operator_delete(p_Var8);
  }
  else {
    if ((p_Var15 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var10)) {
      uVar16 = std::string::compare(psVar7,(string *)(p_Var10 + 0x20));
      bVar4 = (bool)((byte)(uVar16 >> 0x1f) & 1);
    }
    else {
      bVar4 = true;
    }
    std::_Rb_tree_insert_and_rebalance(bVar4,p_Var8,p_Var10,p_Var1);
    plVar6[8] = plVar6[8] + 1;
    p_Var15 = p_Var8;
  }
LAB_0024ea18:
  local_3c = *(int *)(p_Var15 + 0x28);
  if (local_3c == 0) {
    *(int *)(p_Var15 + 0x28) = (int)(plVar6[10] - plVar6[9] >> 3) + 1;
    psVar7 = (string *)plVar6[10];
    if (psVar7 == (string *)plVar6[0xb]) {
      std::vector<std::string,std::allocator<std::string>>::_M_emplace_back_aux<std::string_const&>
                ((vector<std::string,std::allocator<std::string>> *)(plVar6 + 9),(string *)&local_30
                );
      local_3c = *(int *)(p_Var15 + 0x28);
    }
    else {
      if (psVar7 != (string *)0x0) {
        std::string::string(psVar7,(string *)&local_30);
      }
      plVar6[10] = plVar6[10] + 8;
      local_3c = *(int *)(p_Var15 + 0x28);
    }
  }
  uVar2 = *(uint *)(plVar6 + 2);
  if (uVar2 == 0) {
    uVar11 = 0;
LAB_0024ef68:
    FUN_00bf7840(plVar6,uVar11);
    FUN_00bf72b0(plVar6,&local_3c,(allocator *)&local_28);
    iVar5 = (int)plVar6[1];
    piVar9 = local_28;
LAB_0024f150:
    *(int *)(plVar6 + 1) = iVar5 + 1;
    if (*piVar9 == -1) {
      *piVar9 = local_3c;
    }
    else {
      *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + -1;
      *piVar9 = local_3c;
    }
    piVar9[2] = 0;
    piVar9[3] = 0;
    piVar9[4] = 0;
    piVar9[5] = 0;
    *(undefined1 *)(piVar9 + 8) = 0;
    piVar9[6] = -1;
    piVar9[7] = -1;
    *(undefined1 **)(piVar9 + 10) = &DAT_0140e830;
  }
  else {
    iVar5 = 1;
    uVar11 = local_3c * 0x25;
    piVar12 = (int *)0x0;
    while( true ) {
      uVar11 = uVar11 & uVar2 - 1;
      lVar14 = (ulong)uVar11 * 0x30;
      piVar9 = (int *)(*plVar6 + lVar14);
      iVar3 = *(int *)(*plVar6 + lVar14);
      if (local_3c == iVar3) break;
      if (iVar3 == -1) {
        iVar5 = (int)plVar6[1];
        uVar11 = uVar2 * 2;
        if (piVar12 == (int *)0x0) {
          piVar12 = piVar9;
        }
        if ((uVar2 * 3 <= (uint)((iVar5 + 1) * 4)) ||
           (piVar9 = piVar12, uVar11 = uVar2,
           (uVar2 - *(int *)((long)plVar6 + 0xc)) - (iVar5 + 1) <= uVar2 >> 3)) goto LAB_0024ef68;
        goto LAB_0024f150;
      }
      uVar11 = iVar5 + uVar11;
      iVar5 = iVar5 + 1;
      if ((iVar3 != -2) || (piVar12 != (int *)0x0)) {
        piVar9 = piVar12;
      }
      piVar12 = piVar9;
    }
  }
  local_20 = 0;
  local_18 = 0xffffffffffffffff;
  local_10 = 0;
  local_8 = &DAT_0140e830;
  local_28 = (int *)0x0;
  piVar9[2] = 0;
  piVar9[3] = 0;
  piVar9[4] = 0;
  piVar9[5] = 0;
  piVar9[6] = -1;
  piVar9[7] = -1;
  *(undefined1 *)(piVar9 + 8) = 0;
  std::string::swap((string *)(piVar9 + 10),(string *)&local_8);
  if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00c115c0(local_8 + -0x18,auStack_40);
  }
  uVar2 = *(uint *)(plVar6 + 2);
  uVar11 = 0;
  if (uVar2 == 0) {
LAB_0024f0ec:
    FUN_00bf7840(plVar6,uVar11);
    FUN_00bf72b0(plVar6,&local_3c,(allocator *)&local_28);
    iVar5 = (int)plVar6[1];
    piVar9 = local_28;
LAB_0024f0a0:
    *(int *)(plVar6 + 1) = iVar5 + 1;
    if (*piVar9 != -1) {
      *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + -1;
    }
    *piVar9 = local_3c;
    piVar9[2] = 0;
    piVar9[3] = 0;
    piVar9[4] = 0;
    piVar9[5] = 0;
    *(undefined1 *)(piVar9 + 8) = 0;
    piVar9[6] = -1;
    piVar9[7] = -1;
    *(undefined1 **)(piVar9 + 10) = &DAT_0140e830;
  }
  else {
    iVar5 = 1;
    uVar11 = local_3c * 0x25;
    piVar12 = (int *)0x0;
    while( true ) {
      uVar11 = uVar2 - 1 & uVar11;
      lVar14 = (ulong)uVar11 * 0x30;
      piVar9 = (int *)(*plVar6 + lVar14);
      iVar3 = *(int *)(*plVar6 + lVar14);
      if (local_3c == iVar3) break;
      if (iVar3 == -1) {
        iVar5 = (int)plVar6[1];
        uVar11 = uVar2 * 2;
        if (piVar12 == (int *)0x0) {
          piVar12 = piVar9;
        }
        if ((uVar2 * 3 <= (uint)((iVar5 + 1) * 4)) ||
           (piVar9 = piVar12, uVar11 = uVar2,
           (uVar2 - *(int *)((long)plVar6 + 0xc)) - (iVar5 + 1) <= uVar2 >> 3)) goto LAB_0024f0ec;
        goto LAB_0024f0a0;
      }
      uVar11 = iVar5 + uVar11;
      iVar5 = iVar5 + 1;
      if ((iVar3 != -2) || (piVar12 != (int *)0x0)) {
        piVar9 = piVar12;
      }
      piVar12 = piVar9;
    }
  }
  std::string::assign((string *)(piVar9 + 10),(string *)&local_38);
  iVar5 = local_3c;
  if ((undefined8 *)(local_38 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00c115c0((undefined8 *)(local_38 + -0x18),(allocator *)&local_28);
  }
  if ((undefined8 *)((long)local_30 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00c115c0((undefined8 *)((long)local_30 + -0x18),(allocator *)&local_28);
  }
  DAT_013f3458 = &DAT_013f3478;
  DAT_013f34c0 = iVar5;
  DAT_013f3460 = &DAT_013f3478;
  _DAT_013f3414 = (ushort)((byte)((ushort)_DAT_013f3414 >> 8) & 0xe0) << 8;
  DAT_013f3450 = &DAT_013fabe0;
  DAT_013f3468 = 4;
  DAT_013f34a8 = &PTR_LAB_0139d180;
  DAT_013f34b1 = 1;
  DAT_013f34b8 = &PTR_FUN_013961b0;
  DAT_013f3410 = 0;
  DAT_013f3418 = 0;
  DAT_013f341c = 0;
  DAT_013f3420 = 0;
  DAT_013f3428 = 0;
  DAT_013f3430 = (char *)0x0;
  DAT_013f3438 = 0;
  DAT_013f3440 = 0;
  DAT_013f3448 = 0;
  DAT_013f346c = 0;
  DAT_013f3470 = 0;
  DAT_013f3498 = 0;
  DAT_013f34a0 = 0;
  DAT_013f34b0 = 0;
  DAT_013f3408 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f3408,"instcombine-code-sinking",0x18);
  DAT_013f34a0 = 1;
  DAT_013f3430 = "Enable code sinking";
  DAT_013f3438 = 0x13;
  DAT_013f34b1 = 1;
  DAT_013f34b0 = 1;
  FUN_00fe86f0(&DAT_013f3408);
  __cxa_atexit(&LAB_005c426c,&DAT_013f3408,&PTR_LOOP_013b6a20);
  DAT_013f3520 = &DAT_013f3540;
  DAT_013f3528 = &DAT_013f3540;
  DAT_013f3518 = &DAT_013fabe0;
  DAT_013f3530 = 4;
  DAT_013f3570 = &PTR_LAB_0139d180;
  DAT_013f3579 = 1;
  DAT_013f34dc = (ushort)((byte)((ushort)DAT_013f34dc >> 8) & 0xe0) << 8;
  DAT_013f3580 = &PTR_FUN_013961b0;
  DAT_013f34d8 = 0;
  DAT_013f34e0 = 0;
  DAT_013f34e4 = 0;
  DAT_013f34e8 = 0;
  DAT_013f34f0 = 0;
  DAT_013f34f8 = (char *)0x0;
  DAT_013f3500 = 0;
  DAT_013f3508 = 0;
  DAT_013f3510 = 0;
  DAT_013f3534 = 0;
  DAT_013f3538 = 0;
  DAT_013f3560 = 0;
  DAT_013f3568 = 0;
  DAT_013f3578 = 0;
  DAT_013f34d0 = &PTR_FUN_01396100;
  FUN_00fe772c(&DAT_013f34d0,"expensive-combines",0x12);
  DAT_013f34f8 = "Enable expensive instruction combines";
  DAT_013f3500 = 0x25;
  FUN_00fe86f0(&DAT_013f34d0);
  __cxa_atexit(&LAB_005c426c,&DAT_013f34d0,&PTR_LOOP_013b6a20);
  DAT_013f35d8 = &DAT_013f35f8;
  DAT_013f35e0 = &DAT_013f35f8;
  DAT_013f35d0 = &DAT_013fabe0;
  DAT_013f35e8 = 4;
  DAT_013f3628 = &PTR_LAB_013a1c40;
  DAT_013f3634 = 1;
  DAT_013f3594 = (ushort)((byte)((ushort)DAT_013f3594 >> 8) & 0xe0) << 8;
  DAT_013f3638 = &PTR_FUN_01396210;
  DAT_013f3590 = 0;
  DAT_013f3598 = 0;
  DAT_013f359c = 0;
  DAT_013f35a0 = 0;
  DAT_013f35a8 = 0;
  DAT_013f35b0 = (char *)0x0;
  DAT_013f35b8 = 0;
  DAT_013f35c0 = 0;
  DAT_013f35c8 = 0;
  DAT_013f35ec = 0;
  DAT_013f35f0 = 0;
  DAT_013f3618 = 0;
  DAT_013f3620 = 0;
  DAT_013f3630 = 0;
  DAT_013f3588 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013f3588,"instcombine-maxarray-size",0x19);
  DAT_013f3634 = 1;
  DAT_013f3620 = 0x400;
  DAT_013f3630 = 0x400;
  DAT_013f35b0 = "Maximum array size considered when doing a combine";
  DAT_013f35b8 = 0x32;
  FUN_00fe86f0(&DAT_013f3588);
  __cxa_atexit(&LAB_00705384,&DAT_013f3588,&PTR_LOOP_013b6a20);
  DAT_013f3690 = &DAT_013f36b0;
  DAT_013f3698 = &DAT_013f36b0;
  DAT_013f3688 = &DAT_013fabe0;
  DAT_013f36a0 = 4;
  DAT_013f36e0 = &PTR_LAB_013a1c40;
  DAT_013f36f0 = &PTR_FUN_01396210;
  _DAT_013f364c = (ushort)((byte)((ushort)_DAT_013f364c >> 8) & 0xe0) << 8;
  DAT_013f3648 = 0;
  DAT_013f3650 = 0;
  DAT_013f3654 = 0;
  DAT_013f3658 = 0;
  DAT_013f3660 = 0;
  DAT_013f3668 = 0;
  DAT_013f3670 = 0;
  DAT_013f3678 = 0;
  DAT_013f3680 = 0;
  DAT_013f36a4 = 0;
  DAT_013f36a8 = 0;
  DAT_013f36d0 = 0;
  DAT_013f36d8 = 0;
  DAT_013f36ec = 1;
  DAT_013f36e8 = 0;
  DAT_013f3640 = &PTR_FUN_01395fb0;
  FUN_00fe772c(&DAT_013f3640,"instcombine-lower-dbg-declare",0x1d);
  DAT_013f36d8 = 1;
  DAT_013f36ec = 1;
  _DAT_013f364c = CONCAT11(DAT_013f364d,DAT_013f364c & 0x80 | DAT_013f364c & 0x1f | 0x20);
  DAT_013f36e8 = 1;
  FUN_00fe86f0(&DAT_013f3640);
  __cxa_atexit(&LAB_00705384,&DAT_013f3640,&PTR_LOOP_013b6a20);
  return;
}

