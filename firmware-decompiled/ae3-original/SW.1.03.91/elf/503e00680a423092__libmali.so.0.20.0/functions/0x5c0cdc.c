// 功能：功能未能确认；可见对 std::__throw_out_of_range、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_005c0cdc
// address: 0x5c0cdc
// body: available
// range: 0x5c0cdc-0x5c18c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long * FUN_005c0cdc(long *param_1,long param_2,long *param_3)

{
  uint uVar1;
  long lVar2;
  size_t sVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ulong *__s;
  long *plVar7;
  long lVar8;
  uint *puVar9;
  uint *puVar11;
  uint *puVar10;
  _Rb_tree_node_base *p_Var12;
  long lVar13;
  ulong uVar14;
  void *pvVar15;
  ulong uVar16;
  size_t sVar17;
  long lVar18;
  int *piVar19;
  size_t sVar20;
  ulong uVar21;
  uint uVar22;
  _Rb_tree_node_base *p_Var23;
  long lVar24;
  ulong uVar25;
  size_t __size;
  undefined *unaff_x26;
  long unaff_x27;
  undefined8 *local_18 [2];
  uint local_8;
  
  iVar5 = *(int *)(param_2 + 0x10);
  *(int *)(param_1 + 2) = iVar5;
  *param_1 = 0;
  uVar6 = iVar5 + 0x3fU >> 6;
  uVar25 = (ulong)uVar6;
  param_1[1] = 0;
  __size = uVar25 << 3;
  __s = malloc(__size);
  if (__s == (ulong *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  *param_1 = (long)__s;
  param_1[1] = uVar25;
  if (uVar6 != 0) {
    memset(__s,0,__size);
  }
  plVar7 = (long *)param_3[2];
  *__s = *__s | 0x16;
  __s[4] = __s[4] | 0x200;
  __s[5] = __s[5] | 0x8000000000000000;
  __s[6] = __s[6] | 0x7f;
  p_Var23 = (_Rb_tree_node_base *)0x0;
  if (*(code **)(*plVar7 + 0x30) != (code *)&LAB_005bb304) {
    p_Var23 = (_Rb_tree_node_base *)(**(code **)(*plVar7 + 0x30))();
  }
  lVar24 = param_3[6];
  if (lVar24 == 0) {
    lVar24 = FUN_005beb5c(param_3 + 0xf,param_3);
    param_3[6] = lVar24;
  }
  iVar5 = *(int *)(lVar24 + 0x10);
  if (iVar5 == 10) {
    lVar8 = param_2 + 0x128;
    if (*(long *)(param_2 + 0x130) == 0) goto LAB_005c0ebc;
    lVar2 = *(long *)(param_2 + 0x130);
    lVar18 = lVar8;
    do {
      while (lVar13 = lVar2, 6 < *(int *)(lVar13 + 0x20)) {
        lVar2 = *(long *)(lVar13 + 0x10);
        lVar18 = lVar13;
        if (*(long *)(lVar13 + 0x10) == 0) goto LAB_005c124c;
      }
      lVar2 = *(long *)(lVar13 + 0x18);
    } while (*(long *)(lVar13 + 0x18) != 0);
LAB_005c124c:
    if (lVar8 == lVar18) goto LAB_005c0ebc;
    if (7 < *(int *)(lVar18 + 0x20)) goto LAB_005c0ebc;
    uVar6 = *(uint *)(lVar18 + 0x24) >> 6;
    *(ulong *)(*param_1 + (ulong)uVar6 * 8) =
         *(ulong *)(*param_1 + (ulong)uVar6 * 8) | 1L << (*(uint *)(lVar18 + 0x24) & 0x3f);
    lVar2 = *(long *)(param_2 + 0x130);
    lVar18 = lVar8;
    if (*(long *)(param_2 + 0x130) == 0) goto LAB_005c0ebc;
    do {
      while (lVar13 = lVar2, 5 < *(int *)(lVar13 + 0x20)) {
        lVar2 = *(long *)(lVar13 + 0x10);
        lVar18 = lVar13;
        if (*(long *)(lVar13 + 0x10) == 0) goto LAB_005c12a8;
      }
      lVar2 = *(long *)(lVar13 + 0x18);
    } while (*(long *)(lVar13 + 0x18) != 0);
LAB_005c12a8:
    if (lVar8 == lVar18) goto LAB_005c0ebc;
    if (6 < *(int *)(lVar18 + 0x20)) goto LAB_005c0ebc;
    uVar6 = *(uint *)(lVar18 + 0x24) >> 6;
    *(ulong *)(*param_1 + (ulong)uVar6 * 8) =
         *(ulong *)(*param_1 + (ulong)uVar6 * 8) | 1L << (*(uint *)(lVar18 + 0x24) & 0x3f);
    iVar5 = *(int *)(lVar24 + 0x10);
  }
  if (iVar5 == 0) {
    if (*(char *)(param_3[7] + 0x41) != '\0') goto LAB_005c0fc0;
  }
  else if (iVar5 == 0xb) {
LAB_005c0fc0:
    uVar25 = param_2 + 0x128;
    if (*(ulong *)(param_2 + 0x130) == 0) goto LAB_005c0ebc;
    uVar21 = *(ulong *)(param_2 + 0x130);
    uVar16 = uVar25;
    do {
      while (uVar14 = uVar21, -1 < *(int *)(uVar14 + 0x20)) {
        uVar21 = *(ulong *)(uVar14 + 0x10);
        uVar16 = uVar14;
        if (*(ulong *)(uVar14 + 0x10) == 0) goto LAB_005c0fe4;
      }
      uVar21 = *(ulong *)(uVar14 + 0x18);
    } while (*(ulong *)(uVar14 + 0x18) != 0);
LAB_005c0fe4:
    if (uVar25 == uVar16) goto LAB_005c0ebc;
    if (0 < *(int *)(uVar16 + 0x20)) goto LAB_005c0ebc;
    uVar6 = *(uint *)(uVar16 + 0x24) >> 6;
    *(ulong *)(*param_1 + (ulong)uVar6 * 8) =
         *(ulong *)(*param_1 + (ulong)uVar6 * 8) | 1L << (*(uint *)(uVar16 + 0x24) & 0x3f);
    FUN_00731fdc(local_18,*(undefined8 *)(*param_3 + 0x28),&DAT_011cff30,8);
    uVar6 = (uint)*local_18[0];
    if ((uVar6 >> 1 & 1) != 0) {
      if (*(ulong *)(param_2 + 0x130) == 0) goto LAB_005c0ebc;
      uVar21 = *(ulong *)(param_2 + 0x130);
      uVar16 = uVar25;
      do {
        while (uVar14 = uVar21, 0xc < *(int *)(uVar14 + 0x20)) {
          uVar21 = *(ulong *)(uVar14 + 0x10);
          uVar16 = uVar14;
          if (*(ulong *)(uVar14 + 0x10) == 0) goto LAB_005c15f8;
        }
        uVar21 = *(ulong *)(uVar14 + 0x18);
      } while (*(ulong *)(uVar14 + 0x18) != 0);
LAB_005c15f8:
      if (uVar25 == uVar16) goto LAB_005c0ebc;
      if (0xd < *(int *)(uVar16 + 0x20)) goto LAB_005c0ebc;
      uVar6 = *(uint *)(uVar16 + 0x24) >> 6;
      *(ulong *)(*param_1 + (ulong)uVar6 * 8) =
           *(ulong *)(*param_1 + (ulong)uVar6 * 8) | 1L << (*(uint *)(uVar16 + 0x24) & 0x3f);
      uVar6 = (uint)*local_18[0];
    }
    if ((uVar6 >> 2 & 1) != 0) {
      if (*(ulong *)(param_2 + 0x130) == 0) goto LAB_005c0ebc;
      uVar21 = *(ulong *)(param_2 + 0x130);
      uVar16 = uVar25;
      do {
        while (uVar14 = uVar21, 0xb < *(int *)(uVar14 + 0x20)) {
          uVar21 = *(ulong *)(uVar14 + 0x10);
          uVar16 = uVar14;
          if (*(ulong *)(uVar14 + 0x10) == 0) goto LAB_005c144c;
        }
        uVar21 = *(ulong *)(uVar14 + 0x18);
      } while (*(ulong *)(uVar14 + 0x18) != 0);
LAB_005c144c:
      if (uVar25 == uVar16) goto LAB_005c0ebc;
      if (0xc < *(int *)(uVar16 + 0x20)) goto LAB_005c0ebc;
      uVar6 = *(uint *)(uVar16 + 0x24) >> 6;
      *(ulong *)(*param_1 + (ulong)uVar6 * 8) =
           *(ulong *)(*param_1 + (ulong)uVar6 * 8) | 1L << (*(uint *)(uVar16 + 0x24) & 0x3f);
      uVar6 = (uint)*local_18[0];
    }
    if ((uVar6 >> 3 & 1) != 0) {
      if (*(ulong *)(param_2 + 0x130) == 0) goto LAB_005c0ebc;
      uVar21 = *(ulong *)(param_2 + 0x130);
      uVar16 = uVar25;
      do {
        while (uVar14 = uVar21, 10 < *(int *)(uVar14 + 0x20)) {
          uVar21 = *(ulong *)(uVar14 + 0x10);
          uVar16 = uVar14;
          if (*(ulong *)(uVar14 + 0x10) == 0) goto LAB_005c158c;
        }
        uVar21 = *(ulong *)(uVar14 + 0x18);
      } while (*(ulong *)(uVar14 + 0x18) != 0);
LAB_005c158c:
      if (uVar25 == uVar16) goto LAB_005c0ebc;
      if (0xb < *(int *)(uVar16 + 0x20)) goto LAB_005c0ebc;
      uVar6 = *(uint *)(uVar16 + 0x24) >> 6;
      *(ulong *)(*param_1 + (ulong)uVar6 * 8) =
           *(ulong *)(*param_1 + (ulong)uVar6 * 8) | 1L << (*(uint *)(uVar16 + 0x24) & 0x3f);
      uVar6 = (uint)*local_18[0];
    }
    if ((uVar6 >> 0x18 & 1) != 0) {
      if (*(ulong *)(param_2 + 0x130) == 0) goto LAB_005c0ebc;
      uVar21 = *(ulong *)(param_2 + 0x130);
      uVar16 = uVar25;
      do {
        while (uVar14 = uVar21, 0xf < *(int *)(uVar14 + 0x20)) {
          uVar21 = *(ulong *)(uVar14 + 0x10);
          uVar16 = uVar14;
          if (*(ulong *)(uVar14 + 0x10) == 0) goto LAB_005c14b8;
        }
        uVar21 = *(ulong *)(uVar14 + 0x18);
      } while (*(ulong *)(uVar14 + 0x18) != 0);
LAB_005c14b8:
      if (uVar25 == uVar16) goto LAB_005c0ebc;
      if (0x10 < *(int *)(uVar16 + 0x20)) goto LAB_005c0ebc;
      uVar6 = *(uint *)(uVar16 + 0x24) >> 6;
      *(ulong *)(*param_1 + (ulong)uVar6 * 8) =
           *(ulong *)(*param_1 + (ulong)uVar6 * 8) | 1L << (*(uint *)(uVar16 + 0x24) & 0x3f);
      uVar6 = (uint)*local_18[0];
    }
    if ((uVar6 >> 0x19 & 1) != 0) {
      if (*(ulong *)(param_2 + 0x130) == 0) goto LAB_005c0ebc;
      uVar21 = *(ulong *)(param_2 + 0x130);
      uVar16 = uVar25;
      do {
        while (uVar14 = uVar21, 0xe < *(int *)(uVar14 + 0x20)) {
          uVar21 = *(ulong *)(uVar14 + 0x10);
          uVar16 = uVar14;
          if (*(ulong *)(uVar14 + 0x10) == 0) goto LAB_005c1520;
        }
        uVar21 = *(ulong *)(uVar14 + 0x18);
      } while (*(ulong *)(uVar14 + 0x18) != 0);
LAB_005c1520:
      if (uVar25 == uVar16) goto LAB_005c0ebc;
      if (0xf < *(int *)(uVar16 + 0x20)) goto LAB_005c0ebc;
      uVar6 = *(uint *)(uVar16 + 0x24) >> 6;
      *(ulong *)(*param_1 + (ulong)uVar6 * 8) =
           *(ulong *)(*param_1 + (ulong)uVar6 * 8) | 1L << (*(uint *)(uVar16 + 0x24) & 0x3f);
      uVar6 = (uint)*local_18[0];
    }
    if ((uVar6 >> 0x1a & 1) != 0) {
      if (*(ulong *)(param_2 + 0x130) == 0) goto LAB_005c0ebc;
      uVar21 = *(ulong *)(param_2 + 0x130);
      uVar16 = uVar25;
      do {
        while (uVar14 = uVar21, 0xd < *(int *)(uVar14 + 0x20)) {
          uVar21 = *(ulong *)(uVar14 + 0x10);
          uVar16 = uVar14;
          if (*(ulong *)(uVar14 + 0x10) == 0) goto LAB_005c13e0;
        }
        uVar21 = *(ulong *)(uVar14 + 0x18);
      } while (*(ulong *)(uVar14 + 0x18) != 0);
LAB_005c13e0:
      if (uVar25 == uVar16) goto LAB_005c0ebc;
      if (0xe < *(int *)(uVar16 + 0x20)) goto LAB_005c0ebc;
      uVar6 = *(uint *)(uVar16 + 0x24) >> 6;
      *(ulong *)(*param_1 + (ulong)uVar6 * 8) =
           *(ulong *)(*param_1 + (ulong)uVar6 * 8) | 1L << (*(uint *)(uVar16 + 0x24) & 0x3f);
      uVar6 = (uint)*local_18[0];
    }
    if ((uVar6 >> 5 & 1) != 0) {
      if (*(ulong *)(param_2 + 0x130) == 0) goto LAB_005c0ebc;
      uVar21 = *(ulong *)(param_2 + 0x130);
      uVar16 = uVar25;
      do {
        while (uVar14 = uVar21, 0x11 < *(int *)(uVar14 + 0x20)) {
          uVar21 = *(ulong *)(uVar14 + 0x10);
          uVar16 = uVar14;
          if (*(ulong *)(uVar14 + 0x10) == 0) goto LAB_005c1374;
        }
        uVar21 = *(ulong *)(uVar14 + 0x18);
      } while (*(ulong *)(uVar14 + 0x18) != 0);
LAB_005c1374:
      if (uVar25 == uVar16) goto LAB_005c0ebc;
      if (0x12 < *(int *)(uVar16 + 0x20)) goto LAB_005c0ebc;
      uVar6 = *(uint *)(uVar16 + 0x24) >> 6;
      *(ulong *)(*param_1 + (ulong)uVar6 * 8) =
           *(ulong *)(*param_1 + (ulong)uVar6 * 8) | 1L << (*(uint *)(uVar16 + 0x24) & 0x3f);
      uVar6 = (uint)*local_18[0];
    }
    if ((uVar6 >> 6 & 1) == 0) {
      free(local_18[0]);
    }
    else {
      if (*(ulong *)(param_2 + 0x130) == 0) goto LAB_005c0ebc;
      uVar21 = *(ulong *)(param_2 + 0x130);
      uVar16 = uVar25;
      do {
        while (uVar14 = uVar21, 0x10 < *(int *)(uVar14 + 0x20)) {
          uVar21 = *(ulong *)(uVar14 + 0x10);
          uVar16 = uVar14;
          if (*(ulong *)(uVar14 + 0x10) == 0) goto LAB_005c130c;
        }
        uVar21 = *(ulong *)(uVar14 + 0x18);
      } while (*(ulong *)(uVar14 + 0x18) != 0);
LAB_005c130c:
      if (uVar25 == uVar16) goto LAB_005c0ebc;
      if (0x11 < *(int *)(uVar16 + 0x20)) goto LAB_005c0ebc;
      uVar6 = *(uint *)(uVar16 + 0x24) >> 6;
      *(ulong *)(*param_1 + (ulong)uVar6 * 8) =
           *(ulong *)(*param_1 + (ulong)uVar6 * 8) | 1L << (*(uint *)(uVar16 + 0x24) & 0x3f);
      free(local_18[0]);
    }
  }
  if ((*(long *)(lVar24 + 0x40) != 0) &&
     (lVar8 = *(long *)(*(long *)(lVar24 + 0x40) + 0x78), lVar8 != 0)) {
    puVar9 = *(uint **)(lVar8 + 0x10);
    if (puVar9 != puVar9 + *(uint *)(lVar8 + 8)) {
      uVar6 = 0;
      puVar10 = puVar9;
      do {
        puVar11 = puVar10 + 1;
        uVar6 = uVar6 | *puVar10;
        puVar10 = puVar11;
      } while (puVar9 + *(uint *)(lVar8 + 8) != puVar11);
      if ((uVar6 >> 8 & 1) != 0) {
        lVar8 = param_2 + 0x128;
        if (*(long *)(param_2 + 0x130) == 0) goto LAB_005c0ebc;
        lVar2 = *(long *)(param_2 + 0x130);
        lVar18 = lVar8;
        do {
          while (lVar13 = lVar2, 9 < *(int *)(lVar13 + 0x20)) {
            lVar2 = *(long *)(lVar13 + 0x10);
            lVar18 = lVar13;
            if (*(long *)(lVar13 + 0x10) == 0) goto LAB_005c1174;
          }
          lVar2 = *(long *)(lVar13 + 0x18);
        } while (*(long *)(lVar13 + 0x18) != 0);
LAB_005c1174:
        if (lVar8 == lVar18) goto LAB_005c0ebc;
        if (10 < *(int *)(lVar18 + 0x20)) goto LAB_005c0ebc;
        uVar6 = *(uint *)(lVar18 + 0x24) >> 6;
        *(ulong *)(*param_1 + (ulong)uVar6 * 8) =
             *(ulong *)(*param_1 + (ulong)uVar6 * 8) | 1L << (*(uint *)(lVar18 + 0x24) & 0x3f);
        lVar2 = *(long *)(param_2 + 0x130);
        lVar18 = lVar8;
        if (*(long *)(param_2 + 0x130) == 0) goto LAB_005c0ebc;
        do {
          while (lVar13 = lVar2, 8 < *(int *)(lVar13 + 0x20)) {
            lVar2 = *(long *)(lVar13 + 0x10);
            lVar18 = lVar13;
            if (*(long *)(lVar13 + 0x10) == 0) goto LAB_005c11d0;
          }
          lVar2 = *(long *)(lVar13 + 0x18);
        } while (*(long *)(lVar13 + 0x18) != 0);
LAB_005c11d0:
        if (lVar8 == lVar18) goto LAB_005c0ebc;
        if (9 < *(int *)(lVar18 + 0x20)) goto LAB_005c0ebc;
        uVar6 = *(uint *)(lVar18 + 0x24) >> 6;
        *(ulong *)(*param_1 + (ulong)uVar6 * 8) =
             *(ulong *)(*param_1 + (ulong)uVar6 * 8) | 1L << (*(uint *)(lVar18 + 0x24) & 0x3f);
      }
    }
  }
  cVar4 = FUN_005c0720(param_2,param_3);
  if (cVar4 != '\0') {
    uVar6 = FUN_005bd27c(param_2);
    *(ulong *)(*param_1 + (ulong)(uVar6 >> 6) * 8) =
         *(ulong *)(*param_1 + (ulong)(uVar6 >> 6) * 8) | 1L << (uVar6 & 0x3f);
  }
  cVar4 = (**(code **)(*(long *)p_Var23 + 0x90))(p_Var23,param_3);
  if (cVar4 != '\0') {
    uVar6 = FUN_005bd348(param_2);
    *(ulong *)(*param_1 + (ulong)(uVar6 >> 6) * 8) =
         *(ulong *)(*param_1 + (ulong)(uVar6 >> 6) * 8) | 1L << (uVar6 & 0x3f);
  }
  uVar25 = param_3[6];
  if (uVar25 == 0) {
    uVar25 = FUN_005beb5c(param_3 + 0xf,param_3);
    param_3[6] = uVar25;
  }
  p_Var12 = *(_Rb_tree_node_base **)(lVar24 + 0x80);
  p_Var23 = (_Rb_tree_node_base *)(lVar24 + 0x70);
  if (p_Var23 != p_Var12) {
    __size = param_2 + 0x128;
    unaff_x27 = 1;
    unaff_x26 = &DAT_011cf4b4;
LAB_005c0e68:
    do {
      if (*(int *)(p_Var12 + 0x20) == 1) {
        lVar8 = *(long *)(uVar25 + 0x28);
        if (lVar8 != 0) {
          if (*(long *)(lVar8 + 0x10) != 0) {
            if (*(size_t *)(param_2 + 0x130) == 0) {
LAB_005c0ebc:
              do {
                do {
                  p_Var12 = (_Rb_tree_node_base *)std::__throw_out_of_range("map::at");
LAB_005c0ec8:
                } while (*(size_t *)(param_2 + 0x130) == 0);
                sVar3 = *(size_t *)(param_2 + 0x130);
                sVar20 = __size;
                do {
                  while (sVar17 = sVar3, 1 < *(int *)(sVar17 + 0x20)) {
                    sVar3 = *(size_t *)(sVar17 + 0x10);
                    sVar20 = sVar17;
                    if (*(size_t *)(sVar17 + 0x10) == 0) goto LAB_005c0eec;
                  }
                  sVar3 = *(size_t *)(sVar17 + 0x18);
                } while (*(size_t *)(sVar17 + 0x18) != 0);
LAB_005c0eec:
              } while ((__size == sVar20) || (2 < *(int *)(sVar20 + 0x20)));
            }
            else {
              sVar3 = *(size_t *)(param_2 + 0x130);
              sVar20 = __size;
              do {
                while (sVar17 = sVar3, 0 < *(int *)(sVar17 + 0x20)) {
                  sVar3 = *(size_t *)(sVar17 + 0x10);
                  sVar20 = sVar17;
                  if (*(size_t *)(sVar17 + 0x10) == 0) goto LAB_005c0ea8;
                }
                sVar3 = *(size_t *)(sVar17 + 0x18);
              } while (*(size_t *)(sVar17 + 0x18) != 0);
LAB_005c0ea8:
              if ((__size == sVar20) || (1 < *(int *)(sVar20 + 0x20))) goto LAB_005c0ebc;
            }
            uVar6 = *(uint *)(sVar20 + 0x24) >> 6;
            *(ulong *)(*param_1 + (ulong)uVar6 * 8) =
                 *(ulong *)(*param_1 + (ulong)uVar6 * 8) |
                 unaff_x27 << (*(uint *)(sVar20 + 0x24) & 0x3f);
            p_Var12 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var12);
            if (p_Var23 == p_Var12) break;
            goto LAB_005c0e68;
          }
          piVar19 = *(int **)(lVar8 + 0x18);
          if ((((piVar19 == (int *)0x0) &&
               (piVar19 = *(int **)(lVar8 + 0x20), piVar19 == (int *)0x0)) &&
              (piVar19 = *(int **)(lVar8 + 0x28), piVar19 == (int *)0x0)) &&
             ((piVar19 = *(int **)(lVar8 + 0x30), piVar19 == (int *)0x0 &&
              (piVar19 = *(int **)(lVar8 + 0x38), piVar19 == (int *)0x0)))) {
            if (*(int **)(lVar8 + 0x40) == (int *)0x0) goto LAB_005c0e5c;
            iVar5 = **(int **)(lVar8 + 0x40);
          }
          else {
            iVar5 = *piVar19;
          }
          if (iVar5 - 1U < 8) {
                    /* WARNING: Could not recover jumptable at 0x005c1894. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            plVar7 = (long *)(*(code *)((long)*(short *)(unaff_x26 + (ulong)(iVar5 - 1U) * 2) * 4 +
                                       0x5c1898))();
            return plVar7;
          }
        }
      }
      else if ((*(int *)(p_Var12 + 0x20) == 2) && (*(int *)(lVar24 + 0x10) == 9)) goto LAB_005c0ec8;
LAB_005c0e5c:
      p_Var12 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var12);
    } while (p_Var23 != p_Var12);
  }
  FUN_005bfd40(local_18,param_2,param_3);
  uVar22 = local_8;
  uVar6 = *(uint *)(param_1 + 2);
  if (local_8 <= uVar6) goto LAB_005c0f4c;
  uVar25 = param_1[1];
  if (uVar25 << 6 < (ulong)local_8) {
    uVar16 = (ulong)(local_8 + 0x3f >> 6);
    uVar21 = uVar25 * 2;
    if (uVar25 * 2 < uVar16) {
      uVar21 = uVar16;
    }
    pvVar15 = realloc((void *)*param_1,uVar21 << 3);
    if (pvVar15 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    uVar6 = *(uint *)(param_1 + 2);
    *param_1 = (long)pvVar15;
    param_1[1] = uVar21;
    uVar1 = uVar6 + 0x3f >> 6;
    uVar16 = (ulong)uVar1;
    if ((uVar16 < uVar21) && (uVar21 - uVar16 != 0)) {
      memset((void *)((long)pvVar15 + uVar16 * 8),0,(uVar21 - uVar16) * 8);
      pvVar15 = (void *)*param_1;
      uVar6 = *(uint *)(param_1 + 2);
    }
    if ((uVar6 & 0x3f) != 0) {
      uVar1 = uVar1 - 1;
      *(ulong *)((long)pvVar15 + (ulong)uVar1 * 8) =
           *(ulong *)((long)pvVar15 + (ulong)uVar1 * 8) &
           (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar15 = (void *)*param_1;
    }
    lVar24 = param_1[1] - (uVar25 & 0xffffffff);
    if (lVar24 != 0) {
      memset((void *)((long)pvVar15 + (uVar25 & 0xffffffff) * 8),0,lVar24 * 8);
    }
    uVar6 = *(uint *)(param_1 + 2);
    if (uVar6 < uVar22) {
      uVar25 = param_1[1];
      goto LAB_005c10a4;
    }
  }
  else {
LAB_005c10a4:
    uVar1 = uVar6 + 0x3f >> 6;
    uVar21 = (ulong)uVar1;
    if (uVar21 < uVar25) {
      if (uVar25 - uVar21 != 0) {
        memset((void *)(*param_1 + uVar21 * 8),0,(uVar25 - uVar21) * 8);
        uVar6 = *(uint *)(param_1 + 2);
      }
    }
    if ((uVar6 & 0x3f) != 0) {
      uVar1 = uVar1 - 1;
      *(ulong *)(*param_1 + (ulong)uVar1 * 8) =
           *(ulong *)(*param_1 + (ulong)uVar1 * 8) & (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
      uVar6 = *(uint *)(param_1 + 2);
    }
  }
  *(uint *)(param_1 + 2) = uVar22;
  if (uVar22 < uVar6) {
    uVar6 = uVar22 + 0x3f >> 6;
    uVar25 = (ulong)uVar6;
    if (uVar25 < (ulong)param_1[1]) {
      lVar24 = param_1[1] - uVar25;
      if (lVar24 != 0) {
        memset((void *)(*param_1 + uVar25 * 8),0,lVar24 * 8);
        uVar22 = *(uint *)(param_1 + 2);
      }
    }
    if ((uVar22 & 0x3f) != 0) {
      uVar6 = uVar6 - 1;
      *(ulong *)(*param_1 + (ulong)uVar6 * 8) =
           *(ulong *)(*param_1 + (ulong)uVar6 * 8) & (-1L << (uVar22 & 0x3f) ^ 0xffffffffffffffffU);
    }
  }
LAB_005c0f4c:
  lVar24 = 0;
  uVar6 = local_8 + 0x3f >> 6;
  uVar25 = 0;
  if (uVar6 != 0) {
    do {
      uVar25 = uVar25 + 1;
      *(ulong *)(*param_1 + lVar24) =
           *(ulong *)(*param_1 + lVar24) | *(ulong *)((long)local_18[0] + lVar24);
      lVar24 = lVar24 + 8;
    } while (uVar6 != uVar25);
  }
  free(local_18[0]);
  return param_1;
}

