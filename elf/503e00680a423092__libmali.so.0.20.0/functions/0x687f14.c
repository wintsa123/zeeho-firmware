// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00687f14
// address: 0x687f14
// body: available
// range: 0x687f14-0x6885ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00687f14(long *param_1)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  long *plVar6;
  char cVar7;
  long lVar8;
  long *plVar9;
  uint *puVar10;
  uint *puVar11;
  void *__s;
  undefined8 uVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  uint *puVar19;
  long *plVar20;
  long lVar21;
  long lVar22;
  uint *puVar23;
  long *plVar24;
  uint *puVar25;
  void *local_128;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  uint *local_110;
  uint *local_108;
  uint *local_100;
  long local_f8;
  long local_f0;
  undefined4 local_e8;
  void *local_e0 [2];
  code *local_d0;
  undefined1 *local_c8;
  undefined **local_c0;
  long *local_b8;
  code *local_b0;
  undefined4 local_a8;
  undefined1 auStack_a0 [16];
  code *local_90;
  undefined8 local_88;
  undefined **local_80 [2];
  code *local_70;
  undefined1 auStack_60 [16];
  code *local_50;
  undefined8 local_40;
  long *local_38;
  code *local_30;
  undefined1 *local_28;
  undefined1 auStack_20 [16];
  code *local_10;
  undefined8 local_8;
  
  local_40 = (undefined **)(*param_1 + 0x38);
  local_38 = (long *)*local_40;
  FUN_00681c18();
  local_40 = (undefined **)(*param_1 + 0x88);
  lVar16 = *local_38;
  local_38 = (long *)*local_40;
  FUN_00681c18(&local_40);
  lVar21 = *local_38;
  do {
    lVar8 = *param_1;
    local_118 = 0;
    plVar9 = *(long **)(lVar8 + 0x20);
    local_128 = (void *)0x0;
    plVar24 = *(long **)(lVar8 + 0x28);
    local_120 = 0;
    local_11c = 0;
    local_110 = (uint *)0x0;
    local_108 = (uint *)0x0;
    local_100 = (uint *)0x0;
    plVar20 = plVar24;
    plVar6 = plVar24;
    puVar25 = local_110;
    puVar19 = local_108;
    if (plVar9 != plVar24) {
      lVar14 = *plVar9;
      while (plVar6 = plVar9, lVar14 == 0) {
        plVar9 = plVar9 + 1;
        plVar6 = plVar24;
        if (plVar9 == plVar24) break;
        lVar14 = *plVar9;
      }
    }
joined_r0x00688014:
    plVar9 = plVar6;
    local_110 = puVar25;
    local_108 = puVar19;
    if (plVar24 != plVar9) {
      lVar14 = *plVar9;
      if (*(char *)(lVar14 + 0x50) != '\0') {
        lVar17 = *(long *)(lVar14 + 0x18);
        lVar18 = *(long *)(lVar14 + 0x10);
        if ((lVar17 != lVar21) && (lVar18 != lVar16)) {
          lVar22 = *(long *)(*param_1 + 8);
          cVar7 = FUN_006773c4(*(undefined8 *)(lVar22 + (ulong)*(uint *)(lVar18 + 0x10) * 8));
          if ((cVar7 == '\0') &&
             ((cVar7 = FUN_006773c4(*(undefined8 *)(lVar22 + (ulong)*(uint *)(lVar17 + 0x10) * 8)),
              cVar7 == '\0' && ((uint)(*(int *)(lVar17 + 0x78) + *(int *)(lVar18 + 0x78)) < 0x11))))
          {
            local_30 = (code *)0x0;
            local_40 = operator_new(1);
            local_f8 = lVar18 + 0x18;
            local_28 = &LAB_00677548;
            local_30 = FUN_00677a0c;
            local_e8 = 0;
            local_d0 = (code *)0x0;
            local_f0 = lVar18;
            local_e0[0] = operator_new(1);
            local_c8 = local_28;
            local_d0 = local_30;
            if (local_30 != (code *)0x0) {
              (*local_30)(&local_40,&local_40,3);
            }
            FUN_0067ede0(&local_c0,&local_f8);
            FUN_0067ed34(local_80,&local_f8);
            if (local_b0 == local_70) {
LAB_0068840c:
              bVar5 = true;
            }
            else {
              lVar22 = *(long *)local_b0;
              while (lVar14 == lVar22) {
                FUN_0067ead0(&local_c0);
                local_40 = &PTR_LAB_01363f90;
                local_38 = local_b8;
                local_30 = local_b0;
                local_28 = (undefined1 *)CONCAT44(local_28._4_4_,local_a8);
                local_10 = (code *)0x0;
                if (local_90 != (code *)0x0) {
                  (*local_90)(auStack_20,auStack_a0,2);
                  local_40 = &PTR_LAB_01363f90;
                  local_8 = local_88;
                  local_10 = local_90;
                  if (local_90 != (code *)0x0) {
                    (*local_90)(auStack_20,auStack_20,3);
                  }
                }
                if (local_b0 == local_70) goto LAB_0068840c;
                lVar22 = *(long *)local_b0;
              }
              bVar5 = false;
            }
            local_80[0] = &PTR_LAB_01363f90;
            if (local_50 != (code *)0x0) {
              (*local_50)(auStack_60,auStack_60,3);
            }
            local_c0 = &PTR_LAB_01363f90;
            if (local_90 != (code *)0x0) {
              (*local_90)(auStack_a0,auStack_a0,3);
            }
            if (local_d0 != (code *)0x0) {
              (*local_d0)(local_e0,local_e0,3);
            }
            if (!bVar5) {
              plVar20 = *(long **)(lVar8 + 0x28);
            }
            else {
              uVar12 = FUN_006801cc(param_1,*(undefined8 *)(lVar14 + 0x10),
                                    *(undefined8 *)(lVar14 + 0x18));
              uVar13 = (uint)((ulong)uVar12 >> 0x20);
              if (uVar13 < (uint)uVar12) {
                uVar13 = (uint)uVar12;
              }
              if (uVar13 < 7) {
                local_40 = (undefined **)
                           CONCAT44(*(undefined4 *)(lVar17 + 0x10),*(undefined4 *)(lVar18 + 0x10));
                lVar14 = FUN_00686330(&local_128,&local_40);
                *(uint *)(lVar14 + 8) = uVar13;
                if (local_108 == local_100) {
                  std::
                  vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                  ::_M_emplace_back_aux<std::pair<unsigned_int,unsigned_int>const&>
                            ((vector<std::pair<unsigned_int,unsigned_int>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                              *)&local_110,(pair *)&local_40);
                }
                else {
                  if (local_108 != (uint *)0x0) {
                    *(undefined ***)local_108 = local_40;
                  }
                  local_108 = local_108 + 2;
                }
              }
              plVar20 = *(long **)(lVar8 + 0x28);
            }
          }
        }
      }
      plVar1 = plVar9 + 1;
      plVar6 = plVar20;
      puVar25 = local_110;
      puVar19 = local_108;
      if (plVar1 != plVar20) {
        lVar14 = plVar9[1];
        while (plVar6 = plVar1, lVar14 == 0) {
          plVar1 = plVar1 + 1;
          plVar6 = plVar1;
          if (plVar1 == plVar20) break;
          lVar14 = *plVar1;
        }
      }
      goto joined_r0x00688014;
    }
    lVar8 = (long)puVar19 - (long)puVar25 >> 3;
    if (0 < lVar8) {
LAB_0068808c:
      puVar23 = operator_new(lVar8 * 8,(nothrow_t *)&std::nothrow);
      if (puVar23 == (uint *)0x0) break;
      puVar11 = puVar23 + lVar8 * 2;
      if (puVar11 != puVar23) {
        puVar10 = puVar23 + 2;
        *(undefined8 *)puVar23 = *(undefined8 *)puVar25;
        if (puVar11 == puVar10) {
          puVar11 = puVar23;
        }
        else {
          do {
            if (puVar10 != (uint *)0x0) {
              *(undefined8 *)puVar10 = *(undefined8 *)(puVar10 + -2);
            }
            puVar10 = puVar10 + 2;
          } while (puVar11 != puVar10);
          puVar11 = (uint *)((long)puVar23 +
                            ((long)puVar11 - (long)(puVar23 + 4) & 0xfffffffffffffff8U) + 8);
        }
        *puVar25 = *puVar11;
        puVar25[1] = puVar11[1];
      }
      FUN_00687e4c(puVar25,puVar19,puVar23,lVar8,&local_128);
      goto LAB_00688114;
    }
LAB_00688510:
    puVar23 = (uint *)0x0;
    FUN_0068733c(puVar25,puVar19,&local_128);
LAB_00688114:
    operator_delete(puVar23,(nothrow_t *)&std::nothrow);
    uVar13 = (int)(*(long *)(*param_1 + 0x10) - *(long *)(*param_1 + 8) >> 3) + 0x3fU >> 6;
    __s = malloc((ulong)uVar13 << 3);
    if (__s == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      if (uVar13 == 0) goto LAB_00688154;
LAB_006884c4:
      memset(__s,0,(ulong)uVar13 << 3);
      if (local_108 != local_110) goto LAB_00688164;
LAB_006884e4:
      puVar25 = local_108;
      free(__s);
      if (puVar25 == (uint *)0x0) {
        operator_delete(local_128);
        return;
      }
      bVar5 = false;
LAB_00688238:
      operator_delete(puVar25);
    }
    else {
      if (uVar13 != 0) goto LAB_006884c4;
LAB_00688154:
      if (local_108 == local_110) goto LAB_006884e4;
LAB_00688164:
      puVar23 = local_108;
      bVar5 = false;
      puVar19 = local_110;
      do {
        uVar13 = *puVar19;
        uVar3 = puVar19[1];
        lVar8 = *(long *)(*param_1 + 8);
        uVar15 = *(long *)(*param_1 + 0x10) - lVar8 >> 3;
        if ((((uVar13 < uVar15) && (*(long *)(lVar8 + (ulong)uVar13 * 8) != 0)) && (uVar3 < uVar15))
           && (*(long *)(lVar8 + (ulong)uVar3 * 8) != 0)) {
          uVar4 = uVar13 >> 6;
          uVar13 = uVar13 & 0x3f;
          if ((*(ulong *)((long)__s + (ulong)uVar4 * 8) >> uVar13 & 1) == 0) {
            uVar2 = uVar3 & 0x3f;
            uVar15 = *(ulong *)((long)__s + (ulong)(uVar3 >> 6) * 8);
            if ((uVar15 >> uVar2 & 1) == 0) {
              FUN_00682ab4();
              uVar15 = uVar15 | 1L << uVar2;
              *(ulong *)((long)__s + (ulong)(uVar3 >> 6) * 8) = uVar15;
              if ((uVar15 >> uVar2 & 1) == 0) {
                uVar15 = *(ulong *)((long)__s + (ulong)uVar4 * 8) &
                         (1L << uVar13 ^ 0xffffffffffffffffU);
              }
              else {
                uVar15 = 1L << uVar13 | *(ulong *)((long)__s + (ulong)uVar4 * 8);
              }
              *(ulong *)((long)__s + (ulong)uVar4 * 8) = uVar15;
              bVar5 = true;
            }
          }
        }
        puVar25 = local_110;
        puVar19 = puVar19 + 2;
      } while (puVar23 != puVar19);
      free(__s);
      if (puVar25 != (uint *)0x0) goto LAB_00688238;
    }
    operator_delete(local_128);
    if (!bVar5) {
      return;
    }
  } while( true );
  lVar8 = lVar8 >> 1;
  if (lVar8 == 0) goto LAB_00688510;
  goto LAB_0068808c;
}

