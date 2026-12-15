// 功能：功能未能确认；可见对 std::string::string、_M_get_insert_hint_unique_pos 的调用。
// rea decompile_all
// name: _INIT_170
// address: 0x24d204
// body: available
// range: 0x24d204-0x24e223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0024d934) */
/* WARNING: Removing unreachable block (ram,0x0024e0c4) */
/* WARNING: Removing unreachable block (ram,0x0024d944) */
/* WARNING: Removing unreachable block (ram,0x0024d954) */
/* WARNING: Removing unreachable block (ram,0x0024e0d4) */
/* WARNING: Removing unreachable block (ram,0x0024e0e4) */
/* WARNING: Removing unreachable block (ram,0x0024e0f4) */
/* WARNING: Removing unreachable block (ram,0x0024e0b4) */

void _INIT_170(void)

{
  _Rb_tree_node_base *p_Var1;
  undefined4 *puVar2;
  size_t sVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  void *__s2;
  code *pcVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  long *plVar11;
  ulong uVar12;
  _Rb_tree_node_base *p_Var13;
  string *this;
  int *piVar14;
  undefined4 *puVar15;
  allocator *paVar16;
  _Rb_tree_node_base *p_Var17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  uint uVar22;
  int iVar23;
  long lVar24;
  _Rb_tree_node_base *p_Var25;
  uint uVar26;
  int *piVar27;
  ulong uVar28;
  ulong uVar29;
  undefined1 auVar30 [16];
  long local_38;
  void *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined1 local_10;
  undefined1 *local_8;
  
  plVar11 = (long *)FUN_00fe9d14();
  p_Var1 = (_Rb_tree_node_base *)(plVar11 + 4);
  std::string::string((string *)&local_30,"partially-inline-libcalls-transform",0x23,
                      (allocator *)&local_28);
  std::string::string((string *)&local_38,"Controls transformations in partially-inline-libcalls",
                      0x35,(allocator *)&local_28);
  __s2 = local_30;
  if ((_Rb_tree_node_base *)plVar11[5] == (_Rb_tree_node_base *)0x0) {
    p_Var25 = p_Var1;
LAB_0024d460:
    p_Var13 = operator_new(0x30);
    std::string::string((string *)(p_Var13 + 0x20),(string *)&local_30);
    *(undefined4 *)(p_Var13 + 0x28) = 0;
    auVar30 = std::
              _Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
              ::_M_get_insert_hint_unique_pos
                        ((_Rb_tree<std::string,std::pair<std::string_const,unsigned_int>,std::_Select1st<std::pair<std::string_const,unsigned_int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,unsigned_int>>>
                          *)(plVar11 + 3),p_Var25,(string *)(p_Var13 + 0x20));
    p_Var17 = auVar30._8_8_;
    p_Var25 = auVar30._0_8_;
    if (p_Var17 == (_Rb_tree_node_base *)0x0) {
      paVar16 = (allocator *)(*(long *)(p_Var13 + 0x20) + -0x18);
      if (paVar16 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar27 = (int *)(*(long *)(p_Var13 + 0x20) + -8);
        do {
          iVar10 = *piVar27;
          cVar5 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar27,0x10);
          if (bVar8) {
            *piVar27 = iVar10 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar10 < 1) {
          std::string::_Rep::_M_destroy(paVar16);
        }
      }
      operator_delete(p_Var13);
    }
    else {
      if ((p_Var25 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var17)) {
        uVar28 = *(ulong *)((long)*(void **)(p_Var17 + 0x20) + -0x18);
        uVar29 = *(ulong *)((long)*(void **)(p_Var13 + 0x20) + -0x18);
        sVar3 = uVar28;
        if (uVar29 < uVar28) {
          sVar3 = uVar29;
        }
        iVar10 = memcmp(*(void **)(p_Var13 + 0x20),*(void **)(p_Var17 + 0x20),sVar3);
        if (iVar10 == 0) {
          lVar24 = uVar29 - uVar28;
          bVar8 = false;
          if ((0x7fffffff < lVar24) || (bVar8 = true, lVar24 < -0x80000000)) goto LAB_0024d500;
          iVar10 = (int)lVar24;
        }
        bVar8 = SUB41((uint)iVar10 >> 0x1f,0);
      }
      else {
        bVar8 = true;
      }
LAB_0024d500:
      std::_Rb_tree_insert_and_rebalance(bVar8,p_Var13,p_Var17,p_Var1);
      plVar11[8] = plVar11[8] + 1;
      p_Var25 = p_Var13;
    }
  }
  else {
    uVar29 = *(ulong *)((long)local_30 + -0x18);
    p_Var13 = (_Rb_tree_node_base *)plVar11[5];
    p_Var25 = p_Var1;
    do {
      while( true ) {
        p_Var17 = p_Var13;
        uVar28 = *(ulong *)((long)*(void **)(p_Var17 + 0x20) + -0x18);
        sVar3 = uVar28;
        if (uVar29 < uVar28) {
          sVar3 = uVar29;
        }
        uVar9 = memcmp(*(void **)(p_Var17 + 0x20),__s2,sVar3);
        uVar12 = (ulong)uVar9;
        if (uVar9 != 0) break;
        uVar12 = uVar28 - uVar29;
        if ((long)uVar12 < 0x80000000) {
          if (-0x80000001 < (long)uVar12) break;
          goto LAB_0024d444;
        }
LAB_0024d2c0:
        p_Var13 = *(_Rb_tree_node_base **)(p_Var17 + 0x10);
        p_Var25 = p_Var17;
        if (*(_Rb_tree_node_base **)(p_Var17 + 0x10) == (_Rb_tree_node_base *)0x0)
        goto LAB_0024d2cc;
      }
      if (-1 < (int)uVar12) goto LAB_0024d2c0;
LAB_0024d444:
      p_Var13 = *(_Rb_tree_node_base **)(p_Var17 + 0x18);
    } while (*(_Rb_tree_node_base **)(p_Var17 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_0024d2cc:
    if (p_Var1 == p_Var25) goto LAB_0024d460;
    uVar28 = *(ulong *)((long)*(void **)(p_Var25 + 0x20) + -0x18);
    sVar3 = uVar28;
    if (uVar29 < uVar28) {
      sVar3 = uVar29;
    }
    uVar9 = memcmp(__s2,*(void **)(p_Var25 + 0x20),sVar3);
    uVar12 = (ulong)uVar9;
    if (uVar9 == 0) {
      uVar12 = uVar29 - uVar28;
      if ((long)uVar12 < 0x80000000) {
        if ((long)uVar12 < -0x80000000) goto LAB_0024d460;
        goto LAB_0024d45c;
      }
    }
    else {
LAB_0024d45c:
      if ((int)uVar12 < 0) goto LAB_0024d460;
    }
  }
  iVar10 = *(int *)(p_Var25 + 0x28);
  if (iVar10 == 0) {
    *(int *)(p_Var25 + 0x28) = (int)(plVar11[10] - plVar11[9] >> 3) + 1;
    this = (string *)plVar11[10];
    if (this == (string *)plVar11[0xb]) {
      std::vector<std::string,std::allocator<std::string>>::_M_emplace_back_aux<std::string_const&>
                ((vector<std::string,std::allocator<std::string>> *)(plVar11 + 9),
                 (string *)&local_30);
      iVar10 = *(int *)(p_Var25 + 0x28);
    }
    else {
      if (this != (string *)0x0) {
        std::string::string(this,(string *)&local_30);
      }
      plVar11[10] = plVar11[10] + 8;
      iVar10 = *(int *)(p_Var25 + 0x28);
    }
  }
  uVar9 = *(uint *)(plVar11 + 2);
  iVar23 = 0;
  piVar27 = (int *)*plVar11;
  if (uVar9 != 0) {
    uVar6 = uVar9 - 1;
    iVar23 = 1;
    uVar26 = iVar10 * 0x25;
    piVar14 = (int *)0x0;
    uVar22 = uVar26;
LAB_0024d338:
    uVar22 = uVar22 & uVar6;
    piVar18 = piVar27 + (ulong)uVar22 * 0xc;
    iVar19 = piVar27[(ulong)uVar22 * 0xc];
    if (iVar10 == iVar19) goto LAB_0024d354;
    if (iVar19 != -1) goto LAB_0024e090;
    iVar19 = (int)plVar11[1];
    iVar23 = uVar9 * 2;
    if (piVar14 == (int *)0x0) {
      piVar14 = piVar18;
    }
    if (uVar9 * 3 <= (uint)((iVar19 + 1) * 4)) goto LAB_0024d7d8;
    if (uVar9 >> 3 < (uVar9 - *(int *)((long)plVar11 + 0xc)) - (iVar19 + 1)) goto LAB_0024d680;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar22 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar22 < 0x40) {
      uVar22 = 0x40;
    }
    *(uint *)(plVar11 + 2) = uVar22;
    puVar15 = operator_new((ulong)uVar22 * 0x30);
    *plVar11 = (long)puVar15;
    if (piVar27 != (int *)0x0) {
      *(undefined4 *)(plVar11 + 1) = 0;
      *(undefined4 *)((long)plVar11 + 0xc) = 0;
      puVar2 = puVar15 + (ulong)*(uint *)(plVar11 + 2) * 0xc;
      for (; puVar2 != puVar15; puVar15 = puVar15 + 0xc) {
        if (puVar15 != (undefined4 *)0x0) {
          *puVar15 = 0xffffffff;
        }
      }
      piVar14 = piVar27;
LAB_0024dc84:
      do {
        if (piVar27 + (ulong)uVar9 * 0xc == piVar14) goto LAB_0024dd78;
        iVar23 = *piVar14;
        if (1 < iVar23 + 2U) {
          if ((int)plVar11[2] == 0) goto LAB_0024da74;
          uVar22 = iVar23 * 0x25;
          iVar19 = 1;
          piVar18 = (int *)0x0;
          while( true ) {
            uVar22 = uVar22 & (int)plVar11[2] - 1U;
            lVar24 = (ulong)uVar22 * 0x30;
            piVar21 = (int *)(*plVar11 + lVar24);
            iVar4 = *(int *)(*plVar11 + lVar24);
            piVar20 = piVar21;
            if (iVar23 == iVar4) break;
            if (iVar4 == -1) {
              piVar20 = piVar18;
              if (piVar18 == (int *)0x0) {
                piVar20 = piVar21;
              }
              break;
            }
            if ((iVar4 != -2) || (piVar18 != (int *)0x0)) {
              piVar21 = piVar18;
            }
            uVar22 = iVar19 + uVar22;
            iVar19 = iVar19 + 1;
            piVar18 = piVar21;
          }
          *piVar20 = iVar23;
          *(undefined8 *)(piVar20 + 2) = *(undefined8 *)(piVar14 + 2);
          *(undefined8 *)(piVar20 + 4) = *(undefined8 *)(piVar14 + 4);
          *(undefined8 *)(piVar20 + 6) = *(undefined8 *)(piVar14 + 6);
          *(char *)(piVar20 + 8) = (char)piVar14[8];
          *(undefined8 *)(piVar20 + 10) = *(undefined8 *)(piVar14 + 10);
          *(undefined1 **)(piVar14 + 10) = &DAT_0140e830;
          *(int *)(plVar11 + 1) = (int)plVar11[1] + 1;
          paVar16 = (allocator *)(*(long *)(piVar14 + 10) + -0x18);
          if (paVar16 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar18 = (int *)(*(long *)(piVar14 + 10) + -8);
            do {
              iVar23 = *piVar18;
              cVar5 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar18,0x10);
              if (bVar8) {
                *piVar18 = iVar23 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar23 < 1) {
              piVar14 = piVar14 + 0xc;
              std::string::_Rep::_M_destroy(paVar16);
              goto LAB_0024dc84;
            }
          }
        }
        piVar14 = piVar14 + 0xc;
      } while( true );
    }
    *(undefined4 *)(plVar11 + 1) = 0;
    *(undefined4 *)((long)plVar11 + 0xc) = 0;
    puVar2 = puVar15 + (ulong)*(uint *)(plVar11 + 2) * 0xc;
    for (; puVar2 != puVar15; puVar15 = puVar15 + 0xc) {
      if (puVar15 != (undefined4 *)0x0) {
        *puVar15 = 0xffffffff;
      }
    }
LAB_0024dd80:
    if ((int)plVar11[2] == 0) goto LAB_0024daec;
    iVar23 = 1;
    piVar14 = (int *)0x0;
    while( true ) {
      uVar26 = uVar26 & (int)plVar11[2] - 1U;
      lVar24 = (ulong)uVar26 * 0x30;
      piVar27 = (int *)(*plVar11 + lVar24);
      iVar19 = *(int *)(*plVar11 + lVar24);
      if (iVar10 == iVar19) goto LAB_0024dc48;
      if (iVar19 == -1) break;
      if ((iVar19 != -2) || (piVar14 != (int *)0x0)) {
        piVar27 = piVar14;
      }
      uVar26 = iVar23 + uVar26;
      iVar23 = iVar23 + 1;
      piVar14 = piVar27;
    }
    piVar18 = piVar27;
    if (piVar14 == (int *)0x0) goto LAB_0024dc64;
    iVar19 = (int)plVar11[1];
    goto LAB_0024d680;
  }
LAB_0024d7d8:
  uVar22 = iVar23 - 1U | iVar23 - 1U >> 1;
  uVar22 = uVar22 | uVar22 >> 2;
  uVar22 = uVar22 | uVar22 >> 4;
  uVar22 = uVar22 | uVar22 >> 8;
  uVar22 = (uVar22 | uVar22 >> 0x10) + 1;
  if (uVar22 < 0x40) {
    uVar22 = 0x40;
  }
  *(uint *)(plVar11 + 2) = uVar22;
  puVar15 = operator_new((ulong)uVar22 * 0x30);
  *plVar11 = (long)puVar15;
  if (piVar27 != (int *)0x0) {
    *(undefined4 *)(plVar11 + 1) = 0;
    *(undefined4 *)((long)plVar11 + 0xc) = 0;
    puVar2 = puVar15 + (ulong)*(uint *)(plVar11 + 2) * 0xc;
    for (; puVar2 != puVar15; puVar15 = puVar15 + 0xc) {
      if (puVar15 != (undefined4 *)0x0) {
        *puVar15 = 0xffffffff;
      }
    }
    piVar14 = piVar27;
LAB_0024db18:
    do {
      if (piVar27 + (ulong)uVar9 * 0xc == piVar14) goto LAB_0024dc04;
      iVar23 = *piVar14;
      if (1 < iVar23 + 2U) {
        if ((int)plVar11[2] == 0) goto LAB_0024da74;
        uVar22 = iVar23 * 0x25;
        iVar19 = 1;
        piVar18 = (int *)0x0;
        while( true ) {
          uVar22 = uVar22 & (int)plVar11[2] - 1U;
          lVar24 = (ulong)uVar22 * 0x30;
          piVar21 = (int *)(*plVar11 + lVar24);
          iVar4 = *(int *)(*plVar11 + lVar24);
          piVar20 = piVar21;
          if (iVar23 == iVar4) break;
          if (iVar4 == -1) {
            piVar20 = piVar18;
            if (piVar18 == (int *)0x0) {
              piVar20 = piVar21;
            }
            break;
          }
          if ((iVar4 != -2) || (piVar18 != (int *)0x0)) {
            piVar21 = piVar18;
          }
          uVar22 = iVar19 + uVar22;
          iVar19 = iVar19 + 1;
          piVar18 = piVar21;
        }
        *piVar20 = iVar23;
        *(undefined8 *)(piVar20 + 2) = *(undefined8 *)(piVar14 + 2);
        *(undefined8 *)(piVar20 + 4) = *(undefined8 *)(piVar14 + 4);
        *(undefined8 *)(piVar20 + 6) = *(undefined8 *)(piVar14 + 6);
        *(char *)(piVar20 + 8) = (char)piVar14[8];
        *(undefined8 *)(piVar20 + 10) = *(undefined8 *)(piVar14 + 10);
        *(undefined1 **)(piVar14 + 10) = &DAT_0140e830;
        *(int *)(plVar11 + 1) = (int)plVar11[1] + 1;
        paVar16 = (allocator *)(*(long *)(piVar14 + 10) + -0x18);
        if (paVar16 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar18 = (int *)(*(long *)(piVar14 + 10) + -8);
          do {
            iVar23 = *piVar18;
            cVar5 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar18,0x10);
            if (bVar8) {
              *piVar18 = iVar23 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar23 < 1) {
            piVar14 = piVar14 + 0xc;
            std::string::_Rep::_M_destroy(paVar16);
            goto LAB_0024db18;
          }
        }
      }
      piVar14 = piVar14 + 0xc;
    } while( true );
  }
  *(undefined4 *)(plVar11 + 1) = 0;
  *(undefined4 *)((long)plVar11 + 0xc) = 0;
  puVar2 = puVar15 + (ulong)*(uint *)(plVar11 + 2) * 0xc;
  for (; puVar2 != puVar15; puVar15 = puVar15 + 0xc) {
    if (puVar15 != (undefined4 *)0x0) {
      *puVar15 = 0xffffffff;
    }
  }
  goto LAB_0024dc0c;
LAB_0024e090:
  if ((iVar19 != -2) || (piVar14 != (int *)0x0)) {
    piVar18 = piVar14;
  }
  uVar22 = iVar23 + uVar22;
  iVar23 = iVar23 + 1;
  piVar14 = piVar18;
  goto LAB_0024d338;
LAB_0024dd78:
  operator_delete(piVar27);
  goto LAB_0024dd80;
LAB_0024dc64:
  piVar14 = piVar18;
  iVar19 = (int)plVar11[1];
  goto LAB_0024d680;
LAB_0024e06c:
  if ((iVar19 != -2) || (piVar14 != (int *)0x0)) {
    piVar18 = piVar14;
  }
  uVar22 = iVar23 + uVar22;
  iVar23 = iVar23 + 1;
  piVar14 = piVar18;
  goto LAB_0024d3d8;
LAB_0024ded4:
  operator_delete(piVar27);
  goto LAB_0024dedc;
LAB_0024da80:
  operator_delete(piVar27);
  goto LAB_0024da88;
LAB_0024dae0:
  iVar19 = (int)plVar11[1];
  goto LAB_0024d70c;
LAB_0024dc04:
  operator_delete(piVar27);
LAB_0024dc0c:
  if ((int)plVar11[2] != 0) {
    iVar23 = 1;
    uVar9 = iVar10 * 0x25;
    piVar14 = (int *)0x0;
    while( true ) {
      uVar9 = uVar9 & (int)plVar11[2] - 1U;
      lVar24 = (ulong)uVar9 * 0x30;
      piVar18 = (int *)(*plVar11 + lVar24);
      iVar19 = *(int *)(*plVar11 + lVar24);
      piVar27 = piVar18;
      if (iVar10 == iVar19) break;
      if (iVar19 == -1) {
        piVar27 = piVar14;
        if (piVar14 == (int *)0x0) goto LAB_0024dc64;
        break;
      }
      if ((iVar19 != -2) || (piVar14 != (int *)0x0)) {
        piVar18 = piVar14;
      }
      uVar9 = iVar23 + uVar9;
      iVar23 = iVar23 + 1;
      piVar14 = piVar18;
    }
LAB_0024dc48:
    piVar14 = piVar27;
    iVar19 = (int)plVar11[1];
LAB_0024d680:
    *(int *)(plVar11 + 1) = iVar19 + 1;
    if (*piVar14 != -1) {
      *(int *)((long)plVar11 + 0xc) = *(int *)((long)plVar11 + 0xc) + -1;
    }
    *piVar14 = iVar10;
    piVar14[2] = 0;
    piVar14[3] = 0;
    piVar14[4] = 0;
    piVar14[5] = 0;
    *(undefined1 *)(piVar14 + 8) = 0;
    piVar14[6] = -1;
    piVar14[7] = -1;
    *(undefined1 **)(piVar14 + 10) = &DAT_0140e830;
    piVar18 = piVar14;
LAB_0024d354:
    local_20 = 0;
    local_18 = 0xffffffffffffffff;
    local_10 = 0;
    local_8 = &DAT_0140e830;
    local_28 = 0;
    piVar18[2] = 0;
    piVar18[3] = 0;
    piVar18[4] = 0;
    piVar18[5] = 0;
    piVar18[6] = -1;
    piVar18[7] = -1;
    *(undefined1 *)(piVar18 + 8) = 0;
    std::string::swap((string *)(piVar18 + 10),(string *)&local_8);
    if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar27 = (int *)(local_8 + -8);
      do {
        iVar23 = *piVar27;
        cVar5 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar27,0x10);
        if (bVar8) {
          *piVar27 = iVar23 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar23 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
      }
    }
    uVar9 = *(uint *)(plVar11 + 2);
    iVar23 = 0;
    piVar27 = (int *)*plVar11;
    if (uVar9 != 0) {
      uVar6 = uVar9 - 1;
      iVar23 = 1;
      uVar26 = iVar10 * 0x25;
      piVar14 = (int *)0x0;
      uVar22 = uVar26;
LAB_0024d3d8:
      uVar22 = uVar22 & uVar6;
      piVar18 = piVar27 + (ulong)uVar22 * 0xc;
      iVar19 = piVar27[(ulong)uVar22 * 0xc];
      if (iVar10 == iVar19) goto LAB_0024d3ec;
      if (iVar19 != -1) goto LAB_0024e06c;
      iVar19 = (int)plVar11[1];
      iVar23 = uVar9 * 2;
      if (piVar14 == (int *)0x0) {
        piVar14 = piVar18;
      }
      if (uVar9 * 3 <= (uint)((iVar19 + 1) * 4)) goto LAB_0024d760;
      piVar18 = piVar14;
      if (uVar9 >> 3 < (uVar9 - *(int *)((long)plVar11 + 0xc)) - (iVar19 + 1)) goto LAB_0024d70c;
      uVar6 = uVar6 | uVar6 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      uVar22 = (uVar6 | uVar6 >> 0x10) + 1;
      if (uVar22 < 0x40) {
        uVar22 = 0x40;
      }
      *(uint *)(plVar11 + 2) = uVar22;
      puVar15 = operator_new((ulong)uVar22 * 0x30);
      *plVar11 = (long)puVar15;
      if (piVar27 != (int *)0x0) {
        *(undefined4 *)(plVar11 + 1) = 0;
        *(undefined4 *)((long)plVar11 + 0xc) = 0;
        puVar2 = puVar15 + (ulong)*(uint *)(plVar11 + 2) * 0xc;
        for (; puVar2 != puVar15; puVar15 = puVar15 + 0xc) {
          if (puVar15 != (undefined4 *)0x0) {
            *puVar15 = 0xffffffff;
          }
        }
        piVar14 = piVar27;
LAB_0024dde0:
        do {
          if (piVar27 + (ulong)uVar9 * 0xc == piVar14) goto LAB_0024ded4;
          iVar23 = *piVar14;
          if (1 < iVar23 + 2U) {
            if ((int)plVar11[2] == 0) goto LAB_0024da74;
            uVar22 = iVar23 * 0x25;
            iVar19 = 1;
            piVar18 = (int *)0x0;
            while( true ) {
              uVar22 = uVar22 & (int)plVar11[2] - 1U;
              lVar24 = (ulong)uVar22 * 0x30;
              piVar21 = (int *)(*plVar11 + lVar24);
              iVar4 = *(int *)(*plVar11 + lVar24);
              piVar20 = piVar21;
              if (iVar23 == iVar4) break;
              if (iVar4 == -1) {
                piVar20 = piVar18;
                if (piVar18 == (int *)0x0) {
                  piVar20 = piVar21;
                }
                break;
              }
              if ((iVar4 != -2) || (piVar18 != (int *)0x0)) {
                piVar21 = piVar18;
              }
              uVar22 = iVar19 + uVar22;
              iVar19 = iVar19 + 1;
              piVar18 = piVar21;
            }
            *piVar20 = iVar23;
            *(undefined8 *)(piVar20 + 2) = *(undefined8 *)(piVar14 + 2);
            *(undefined8 *)(piVar20 + 4) = *(undefined8 *)(piVar14 + 4);
            *(undefined8 *)(piVar20 + 6) = *(undefined8 *)(piVar14 + 6);
            *(char *)(piVar20 + 8) = (char)piVar14[8];
            *(undefined8 *)(piVar20 + 10) = *(undefined8 *)(piVar14 + 10);
            *(undefined1 **)(piVar14 + 10) = &DAT_0140e830;
            *(int *)(plVar11 + 1) = (int)plVar11[1] + 1;
            paVar16 = (allocator *)(*(long *)(piVar14 + 10) + -0x18);
            if (paVar16 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar18 = (int *)(*(long *)(piVar14 + 10) + -8);
              do {
                iVar23 = *piVar18;
                cVar5 = '\x01';
                bVar8 = (bool)ExclusiveMonitorPass(piVar18,0x10);
                if (bVar8) {
                  *piVar18 = iVar23 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar23 < 1) {
                piVar14 = piVar14 + 0xc;
                std::string::_Rep::_M_destroy(paVar16);
                goto LAB_0024dde0;
              }
            }
          }
          piVar14 = piVar14 + 0xc;
        } while( true );
      }
      *(undefined4 *)(plVar11 + 1) = 0;
      *(undefined4 *)((long)plVar11 + 0xc) = 0;
      puVar2 = puVar15 + (ulong)*(uint *)(plVar11 + 2) * 0xc;
      for (; puVar2 != puVar15; puVar15 = puVar15 + 0xc) {
        if (puVar15 != (undefined4 *)0x0) {
          *puVar15 = 0xffffffff;
        }
      }
LAB_0024dedc:
      if ((int)plVar11[2] == 0) goto LAB_0024daec;
      iVar23 = 1;
      piVar27 = (int *)0x0;
      while( true ) {
        uVar26 = uVar26 & (int)plVar11[2] - 1U;
        lVar24 = (ulong)uVar26 * 0x30;
        piVar18 = (int *)(*plVar11 + lVar24);
        iVar19 = *(int *)(*plVar11 + lVar24);
        piVar14 = piVar18;
        if (iVar10 == iVar19) goto LAB_0024dac4;
        if (iVar19 == -1) break;
        if ((iVar19 != -2) || (piVar27 != (int *)0x0)) {
          piVar18 = piVar27;
        }
        uVar26 = iVar23 + uVar26;
        iVar23 = iVar23 + 1;
        piVar27 = piVar18;
      }
      if (piVar27 == (int *)0x0) goto LAB_0024dae0;
      iVar19 = (int)plVar11[1];
      piVar18 = piVar27;
      goto LAB_0024d70c;
    }
LAB_0024d760:
    uVar22 = iVar23 - 1U | iVar23 - 1U >> 1;
    uVar22 = uVar22 | uVar22 >> 2;
    uVar22 = uVar22 | uVar22 >> 4;
    uVar22 = uVar22 | uVar22 >> 8;
    uVar22 = (uVar22 | uVar22 >> 0x10) + 1;
    if (uVar22 < 0x40) {
      uVar22 = 0x40;
    }
    *(uint *)(plVar11 + 2) = uVar22;
    puVar15 = operator_new((ulong)uVar22 * 0x30);
    *plVar11 = (long)puVar15;
    if (piVar27 != (int *)0x0) {
      *(undefined4 *)(plVar11 + 1) = 0;
      *(undefined4 *)((long)plVar11 + 0xc) = 0;
      puVar2 = puVar15 + (ulong)*(uint *)(plVar11 + 2) * 0xc;
      for (; puVar2 != puVar15; puVar15 = puVar15 + 0xc) {
        if (puVar15 != (undefined4 *)0x0) {
          *puVar15 = 0xffffffff;
        }
      }
      piVar14 = piVar27;
LAB_0024d988:
      do {
        if (piVar27 + (ulong)uVar9 * 0xc == piVar14) goto LAB_0024da80;
        iVar23 = *piVar14;
        if (1 < iVar23 + 2U) {
          if ((int)plVar11[2] == 0) {
LAB_0024da74:
            uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1000,0x24da80);
            (*pcVar7)();
          }
          uVar22 = iVar23 * 0x25;
          iVar19 = 1;
          piVar18 = (int *)0x0;
          while( true ) {
            uVar22 = uVar22 & (int)plVar11[2] - 1U;
            lVar24 = (ulong)uVar22 * 0x30;
            piVar21 = (int *)(*plVar11 + lVar24);
            iVar4 = *(int *)(*plVar11 + lVar24);
            piVar20 = piVar21;
            if (iVar23 == iVar4) break;
            if (iVar4 == -1) {
              piVar20 = piVar18;
              if (piVar18 == (int *)0x0) {
                piVar20 = piVar21;
              }
              break;
            }
            if ((iVar4 != -2) || (piVar18 != (int *)0x0)) {
              piVar21 = piVar18;
            }
            uVar22 = iVar19 + uVar22;
            iVar19 = iVar19 + 1;
            piVar18 = piVar21;
          }
          *piVar20 = iVar23;
          *(undefined8 *)(piVar20 + 2) = *(undefined8 *)(piVar14 + 2);
          *(undefined8 *)(piVar20 + 4) = *(undefined8 *)(piVar14 + 4);
          *(undefined8 *)(piVar20 + 6) = *(undefined8 *)(piVar14 + 6);
          *(char *)(piVar20 + 8) = (char)piVar14[8];
          *(undefined8 *)(piVar20 + 10) = *(undefined8 *)(piVar14 + 10);
          *(undefined1 **)(piVar14 + 10) = &DAT_0140e830;
          *(int *)(plVar11 + 1) = (int)plVar11[1] + 1;
          paVar16 = (allocator *)(*(long *)(piVar14 + 10) + -0x18);
          if (paVar16 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar18 = (int *)(*(long *)(piVar14 + 10) + -8);
            do {
              iVar23 = *piVar18;
              cVar5 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar18,0x10);
              if (bVar8) {
                *piVar18 = iVar23 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar23 < 1) {
              piVar14 = piVar14 + 0xc;
              std::string::_Rep::_M_destroy(paVar16);
              goto LAB_0024d988;
            }
          }
        }
        piVar14 = piVar14 + 0xc;
      } while( true );
    }
    *(undefined4 *)(plVar11 + 1) = 0;
    *(undefined4 *)((long)plVar11 + 0xc) = 0;
    puVar2 = puVar15 + (ulong)*(uint *)(plVar11 + 2) * 0xc;
    for (; puVar2 != puVar15; puVar15 = puVar15 + 0xc) {
      if (puVar15 != (undefined4 *)0x0) {
        *puVar15 = 0xffffffff;
      }
    }
LAB_0024da88:
    if ((int)plVar11[2] != 0) {
      iVar23 = 1;
      uVar9 = iVar10 * 0x25;
      piVar27 = (int *)0x0;
      while( true ) {
        uVar9 = uVar9 & (int)plVar11[2] - 1U;
        lVar24 = (ulong)uVar9 * 0x30;
        piVar18 = (int *)(*plVar11 + lVar24);
        iVar19 = *(int *)(*plVar11 + lVar24);
        piVar14 = piVar18;
        if (iVar10 == iVar19) break;
        if (iVar19 == -1) {
          piVar14 = piVar27;
          if (piVar27 == (int *)0x0) goto LAB_0024dae0;
          break;
        }
        if ((iVar19 != -2) || (piVar27 != (int *)0x0)) {
          piVar18 = piVar27;
        }
        uVar9 = iVar23 + uVar9;
        iVar23 = iVar23 + 1;
        piVar27 = piVar18;
      }
LAB_0024dac4:
      piVar18 = piVar14;
      iVar19 = (int)plVar11[1];
LAB_0024d70c:
      *(int *)(plVar11 + 1) = iVar19 + 1;
      if (*piVar18 != -1) {
        *(int *)((long)plVar11 + 0xc) = *(int *)((long)plVar11 + 0xc) + -1;
      }
      *piVar18 = iVar10;
      piVar18[2] = 0;
      piVar18[3] = 0;
      piVar18[4] = 0;
      piVar18[5] = 0;
      *(undefined1 *)(piVar18 + 8) = 0;
      piVar18[6] = -1;
      piVar18[7] = -1;
      *(undefined1 **)(piVar18 + 10) = &DAT_0140e830;
LAB_0024d3ec:
      std::string::assign((string *)(piVar18 + 10),(string *)&local_38);
      if ((allocator *)(local_38 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar27 = (int *)(local_38 + -8);
        do {
          iVar23 = *piVar27;
          cVar5 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar27,0x10);
          if (bVar8) {
            *piVar27 = iVar23 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar23 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_38 + -0x18));
        }
      }
      if ((allocator *)((long)local_30 + -0x18) !=
          (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar27 = (int *)((long)local_30 + -8);
        do {
          iVar23 = *piVar27;
          cVar5 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar27,0x10);
          if (bVar8) {
            *piVar27 = iVar23 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar23 < 1) {
          std::string::_Rep::_M_destroy((allocator *)((long)local_30 + -0x18));
        }
      }
      DAT_013f2ed0 = iVar10;
      return;
    }
  }
LAB_0024daec:
  *(int *)(plVar11 + 1) = (int)plVar11[1] + 1;
                    /* WARNING: Does not return */
  pcVar7 = (code *)SoftwareBreakpoint(1000,0x24db04);
  (*pcVar7)();
}

