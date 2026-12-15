// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00a68ce0
// address: 0xa68ce0
// body: available
// range: 0xa68ce0-0xa69377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00a68ce0(long *param_1,long param_2,long param_3,char param_4,char param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  ulong uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint extraout_w1;
  uint *puVar14;
  ulong uVar15;
  uint *puVar16;
  uint *puVar17;
  long lVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  int iVar23;
  long lVar24;
  int *piVar25;
  uint local_10;
  int local_c;
  int *local_8;
  
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  if ((**(short **)(param_3 + 0x18) != 9) &&
     (uVar7 = (uint)(ushort)(*(short **)(param_3 + 0x18))[1], uVar7 != 0)) {
    lVar24 = 0;
    do {
      lVar18 = *(long *)(param_3 + 0x28) + lVar24;
      if (((*(char *)(*(long *)(param_3 + 0x28) + lVar24) != '\0') ||
          ((*(byte *)(lVar18 + 3) >> 1 & 1) != 0)) ||
         (local_10 = *(uint *)(lVar18 + 4), -1 < (int)local_10)) goto LAB_00a68d8c;
      uVar15 = (ulong)local_10;
      if (param_4 == '\0') {
LAB_00a68dc4:
        uVar8 = 0;
      }
      else if (*(long *)(param_2 + 0x2f0) == 0) {
        uVar8 = *(uint *)(param_2 + 0x240);
        puVar17 = *(uint **)(param_2 + 0x238);
        puVar14 = puVar17 + uVar8;
        if (puVar17 != puVar14) {
          uVar15 = (ulong)*puVar17;
          if (local_10 != *puVar17) {
            puVar16 = puVar17;
            do {
              puVar16 = puVar16 + 1;
              if (puVar14 == puVar16) goto LAB_00a68f74;
              uVar15 = (ulong)*puVar16;
            } while (local_10 != *puVar16);
          }
          goto LAB_00a68dc4;
        }
LAB_00a68f74:
        if (uVar8 < 0x20) {
          if (*(uint *)(param_2 + 0x244) <= uVar8) {
            FUN_00ffe354(param_2 + 0x238,param_2 + 0x248,0,4);
            puVar14 = (uint *)(*(long *)(param_2 + 0x238) + (ulong)*(uint *)(param_2 + 0x240) * 4);
          }
          uVar8 = 1;
          *puVar14 = local_10;
          uVar15 = (ulong)local_10;
          *(int *)(param_2 + 0x240) = *(int *)(param_2 + 0x240) + 1;
        }
        else {
          while( true ) {
            std::
            _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            ::_M_insert_unique<unsigned_int_const&>
                      ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                        *)(param_2 + 0x2c8),puVar17 + ((ulong)uVar8 - 1));
            uVar8 = *(int *)(param_2 + 0x240) - 1;
            *(uint *)(param_2 + 0x240) = uVar8;
            if (uVar8 == 0) break;
            puVar17 = *(uint **)(param_2 + 0x238);
          }
          uVar8 = 1;
          std::
          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          ::_M_insert_unique<unsigned_int_const&>
                    ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      *)(param_2 + 0x2c8),&local_10);
          uVar15 = (ulong)local_10;
        }
      }
      else {
        std::
        _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        ::_M_insert_unique<unsigned_int_const&>
                  ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)(param_2 + 0x2c8),&local_10);
        uVar8 = extraout_w1 & 0xff;
        uVar15 = (ulong)local_10;
      }
      uVar15 = *(ulong *)(*(long *)(*(long *)(param_2 + 0x90) + 0x18) + (uVar15 & 0x7fffffff) * 0x10
                         ) & 0xfffffffffffffff8;
      piVar10 = (int *)(**(code **)(**(long **)(param_2 + 0x80) + 0xc0))
                                 (*(long **)(param_2 + 0x80),uVar15);
      iVar3 = *piVar10;
      if ((*(byte *)(lVar18 + 3) & 1) == 0) {
        if (((*(byte *)(lVar18 + 3) >> 2 & 1) == 0) &&
           (cVar6 = FUN_00a81010(*(undefined8 *)(param_2 + 0x90),*(undefined4 *)(lVar18 + 4)),
           cVar6 == '\0')) {
          if ((uVar8 != 0) && (param_5 != '\0')) goto joined_r0x00a68f24;
        }
        else if (uVar8 == 0) {
          iVar3 = -iVar3;
          goto joined_r0x00a68f24;
        }
      }
      else {
joined_r0x00a68f24:
        if (iVar3 != 0) {
          piVar10 = (int *)(**(code **)(**(long **)(param_2 + 0x80) + 0xe8))
                                     (*(long **)(param_2 + 0x80),uVar15);
          iVar9 = *piVar10;
          if (iVar9 != -1) {
            uVar15 = (ulong)*(uint *)(param_1 + 2);
            piVar25 = (int *)*param_1;
            if (*(uint *)(param_1 + 2) == 0) goto LAB_00a68eb4;
            do {
              uVar13 = (uint)uVar15;
              uVar8 = uVar13 - 1;
              uVar11 = (ulong)(iVar9 * 0x25 & uVar8);
              if (iVar9 != piVar25[uVar11 * 2]) {
                if (piVar25[uVar11 * 2] == -1) goto LAB_00a69010;
                iVar20 = 1;
                while( true ) {
                  uVar1 = (int)uVar11 + iVar20;
                  iVar20 = iVar20 + 1;
                  uVar11 = (ulong)(uVar1 & uVar8);
                  if (iVar9 == piVar25[uVar11 * 2]) break;
                  if (piVar25[uVar11 * 2] == -1) goto LAB_00a69010;
                }
              }
              if (piVar25 + uVar11 * 2 == piVar25 + uVar15 * 2) {
LAB_00a69010:
                local_c = *piVar10;
                uVar11 = (ulong)(local_c * 0x25 & uVar8);
                piVar21 = piVar25 + uVar11 * 2;
                iVar9 = piVar25[uVar11 * 2];
                if (local_c == iVar9) goto LAB_00a68f0c;
                if (iVar9 != -1) {
                  iVar20 = 1;
                  piVar19 = (int *)0x0;
                  do {
                    if ((piVar19 == (int *)0x0) && (iVar9 == -2)) {
                      piVar19 = piVar21;
                    }
                    uVar1 = (int)uVar11 + iVar20;
                    iVar20 = iVar20 + 1;
                    uVar11 = (ulong)(uVar1 & uVar8);
                    piVar21 = piVar25 + uVar11 * 2;
                    iVar9 = piVar25[uVar11 * 2];
                    if (local_c == iVar9) goto LAB_00a68f0c;
                  } while (iVar9 != -1);
                  if (piVar19 != (int *)0x0) {
                    piVar21 = piVar19;
                  }
                }
                iVar9 = (int)param_1[1] + 1;
                if (uVar13 * 3 <= (uint)(iVar9 * 4)) goto LAB_00a68ebc;
                if (uVar13 >> 3 < (uVar13 - *(int *)((long)param_1 + 0xc)) - iVar9)
                goto LAB_00a68ee8;
                goto LAB_00a68ec0;
              }
              local_c = *piVar10;
              uVar11 = (ulong)(local_c * 0x25 & uVar8);
              piVar21 = piVar25 + uVar11 * 2;
              iVar9 = piVar25[uVar11 * 2];
              piVar19 = piVar21;
              if (local_c == iVar9) {
LAB_00a68e90:
                iVar9 = piVar19[1];
              }
              else {
                if (iVar9 != -1) {
                  iVar20 = 1;
                  piVar21 = (int *)0x0;
                  do {
                    if ((piVar21 == (int *)0x0) && (iVar9 == -2)) {
                      piVar21 = piVar19;
                    }
                    uVar1 = (int)uVar11 + iVar20;
                    iVar20 = iVar20 + 1;
                    uVar11 = (ulong)(uVar1 & uVar8);
                    piVar19 = piVar25 + uVar11 * 2;
                    iVar9 = piVar25[uVar11 * 2];
                    if (local_c == iVar9) goto LAB_00a68e90;
                  } while (iVar9 != -1);
                  if (piVar21 == (int *)0x0) {
                    piVar21 = piVar19;
                  }
                }
                iVar9 = (int)param_1[1] + 1;
                if ((uint)(iVar9 * 4) < uVar13 * 3) {
                  piVar19 = piVar21;
                  if ((uVar13 - *(int *)((long)param_1 + 0xc)) - iVar9 <= uVar13 >> 3) {
                    uVar8 = uVar8 | uVar8 >> 1;
                    uVar8 = uVar8 | uVar8 >> 2;
                    uVar8 = uVar8 | uVar8 >> 4;
                    uVar8 = uVar8 | uVar8 >> 8;
                    uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
                    if (uVar8 < 0x40) {
                      uVar8 = 0x40;
                    }
                    *(uint *)(param_1 + 2) = uVar8;
                    puVar12 = operator_new((ulong)uVar8 << 3);
                    *(undefined4 *)(param_1 + 1) = 0;
                    *param_1 = (long)puVar12;
                    *(undefined4 *)((long)param_1 + 0xc) = 0;
                    puVar2 = puVar12 + (ulong)*(uint *)(param_1 + 2) * 2;
                    bVar5 = puVar12 == puVar2;
                    if (piVar25 == (int *)0x0) {
                      if (!bVar5) {
                        do {
                          if (puVar12 != (undefined4 *)0x0) {
                            *puVar12 = 0xffffffff;
                          }
                          puVar12 = puVar12 + 2;
                        } while (puVar2 != puVar12);
                      }
                    }
                    else {
                      while (piVar21 = piVar25, !bVar5) {
                        if (puVar12 != (undefined4 *)0x0) {
                          *puVar12 = 0xffffffff;
                        }
                        puVar12 = puVar12 + 2;
                        bVar5 = puVar2 == puVar12;
                      }
                      for (; piVar21 != piVar25 + uVar15 * 2; piVar21 = piVar21 + 2) {
                        iVar9 = *piVar21;
                        if (1 < iVar9 + 2U) {
                          lVar18 = *param_1;
                          if ((int)param_1[2] == 0) {
                            uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                            pcVar4 = (code *)SoftwareBreakpoint(1000,0xa691f0);
                            (*pcVar4)();
                          }
                          uVar8 = (int)param_1[2] - 1;
                          uVar11 = (ulong)(iVar9 * 0x25 & uVar8);
                          piVar19 = (int *)(lVar18 + uVar11 * 8);
                          iVar20 = *(int *)(lVar18 + uVar11 * 8);
                          if ((iVar9 != iVar20) && (iVar20 != -1)) {
                            iVar23 = 1;
                            piVar22 = (int *)0x0;
                            do {
                              if ((piVar22 == (int *)0x0) && (iVar20 == -2)) {
                                piVar22 = piVar19;
                              }
                              uVar13 = (int)uVar11 + iVar23;
                              iVar23 = iVar23 + 1;
                              uVar11 = (ulong)(uVar13 & uVar8);
                              piVar19 = (int *)(lVar18 + uVar11 * 8);
                              iVar20 = *(int *)(lVar18 + uVar11 * 8);
                              if (iVar9 == iVar20) goto LAB_00a691a4;
                            } while (iVar20 != -1);
                            if (piVar22 != (int *)0x0) {
                              piVar19 = piVar22;
                            }
                          }
LAB_00a691a4:
                          *piVar19 = iVar9;
                          piVar19[1] = piVar21[1];
                          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                        }
                      }
                      operator_delete(piVar25);
                    }
                    goto LAB_00a690e0;
                  }
                }
                else {
                  FUN_00a68b4c(param_1,uVar13 * 2);
LAB_00a690e0:
                  FUN_00a68320(param_1,&local_c,&local_8);
                  iVar9 = (int)param_1[1] + 1;
                  piVar19 = local_8;
                }
                *(int *)(param_1 + 1) = iVar9;
                if (*piVar19 != -1) {
                  *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
                }
                *piVar19 = local_c;
                iVar9 = 0;
                piVar19[1] = 0;
              }
              piVar19[1] = iVar3 + iVar9;
              while( true ) {
                piVar10 = piVar10 + 1;
                iVar9 = *piVar10;
                if (iVar9 == -1) goto LAB_00a68d8c;
                uVar15 = (ulong)*(uint *)(param_1 + 2);
                piVar25 = (int *)*param_1;
                if (*(uint *)(param_1 + 2) != 0) break;
LAB_00a68eb4:
                local_c = *piVar10;
LAB_00a68ebc:
                uVar15 = (ulong)(uint)((int)uVar15 * 2);
LAB_00a68ec0:
                FUN_00a68b4c(param_1,uVar15);
                FUN_00a68320(param_1,&local_c,&local_8);
                iVar9 = (int)param_1[1] + 1;
                piVar21 = local_8;
LAB_00a68ee8:
                *(int *)(param_1 + 1) = iVar9;
                if (*piVar21 != -1) {
                  *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
                }
                *piVar21 = local_c;
                piVar21[1] = 0;
LAB_00a68f0c:
                piVar21[1] = iVar3;
              }
            } while( true );
          }
        }
      }
LAB_00a68d8c:
      lVar24 = lVar24 + 0x20;
    } while (lVar24 != ((ulong)(uVar7 - 1) + 1) * 0x20);
  }
  return param_1;
}

