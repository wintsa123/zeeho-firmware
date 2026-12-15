// 功能：功能未能确认；可见对 operator_new__、realloc 的调用。
// rea decompile_all
// name: FUN_009d18f4
// address: 0x9d18f4
// body: available
// range: 0x9d18f4-0x9d2903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_009d18f4(long param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long lVar14;
  uint *puVar15;
  long lVar16;
  uint *puVar17;
  void *pvVar18;
  ulong uVar19;
  undefined8 *puVar20;
  long lVar21;
  long *plVar22;
  long lVar23;
  code *pcVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  uint *puVar30;
  uint local_c;
  uint local_8;
  uint local_4;
  
  plVar22 = *(long **)(param_2 + 0x28);
  *(long **)(param_1 + 0x70) = plVar22;
  if ((char)plVar22[2] == '\0') {
    return 0;
  }
  pcVar24 = *(code **)(**(long **)(*plVar22 + 0x10) + 0x70);
  if (pcVar24 == (code *)&LAB_005bb30c) {
    uVar12 = 0;
  }
  else {
    uVar12 = (*pcVar24)();
    plVar22 = *(long **)(param_1 + 0x70);
  }
  *(undefined8 *)(param_1 + 0x78) = uVar12;
  uVar7 = *(uint *)(plVar22 + 4);
  uVar27 = (ulong)uVar7;
  puVar13 = operator_new__(uVar27 << 3);
  if (uVar27 != 0) {
    uVar26 = (uVar27 - 2 >> 1) + 1;
    if (uVar7 == 1) {
      puVar20 = puVar13;
    }
    else {
      uVar25 = 0;
      puVar20 = puVar13;
      do {
        puVar20[1] = 0;
        *puVar20 = 0;
        uVar25 = uVar25 + 1;
        puVar20 = puVar20 + 2;
      } while (uVar25 < uVar26);
      puVar20 = puVar13 + uVar26 * 2;
      if (uVar27 == uVar26 * 2) goto LAB_009d19cc;
    }
    *(undefined4 *)puVar20 = 0;
    *(undefined4 *)((long)puVar20 + 4) = 0;
  }
LAB_009d19cc:
  uVar26 = *(ulong *)(param_1 + 0xe0);
  *(undefined8 **)(param_1 + 0x80) = puVar13;
  if (uVar26 * 0x40 < uVar27) {
    uVar25 = (ulong)(uVar7 + 0x3f >> 6);
    if (uVar25 < uVar26 * 2) {
      uVar25 = uVar26 * 2;
    }
    pvVar18 = realloc(*(void **)(param_1 + 0xd8),uVar25 << 3);
    if (pvVar18 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    *(void **)(param_1 + 0xd8) = pvVar18;
    *(ulong *)(param_1 + 0xe0) = uVar25;
    uVar6 = *(uint *)(param_1 + 0xe8);
    uVar9 = uVar6 + 0x3f >> 6;
    uVar19 = (ulong)uVar9;
    if (uVar19 < uVar25) {
      if (uVar25 - uVar19 != 0) {
        memset((void *)((long)pvVar18 + uVar19 * 8),0,(uVar25 - uVar19) * 8);
        uVar6 = *(uint *)(param_1 + 0xe8);
        pvVar18 = *(void **)(param_1 + 0xd8);
      }
    }
    if ((uVar6 & 0x3f) != 0) {
      uVar9 = uVar9 - 1;
      *(ulong *)((long)pvVar18 + (ulong)uVar9 * 8) =
           *(ulong *)((long)pvVar18 + (ulong)uVar9 * 8) &
           (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar18 = *(void **)(param_1 + 0xd8);
    }
    lVar14 = *(long *)(param_1 + 0xe0) - (uVar26 & 0xffffffff);
    if (lVar14 != 0) {
      memset((void *)((long)pvVar18 + (uVar26 & 0xffffffff) * 8),0,lVar14 * 8);
    }
  }
  uVar6 = *(uint *)(param_1 + 0xe8);
  if (uVar6 < uVar7) {
    uVar9 = uVar6 + 0x3f >> 6;
    uVar26 = (ulong)uVar9;
    if (uVar26 < *(ulong *)(param_1 + 0xe0)) {
      lVar14 = *(ulong *)(param_1 + 0xe0) - uVar26;
      if (lVar14 != 0) {
        memset((void *)(*(long *)(param_1 + 0xd8) + uVar26 * 8),0,lVar14 * 8);
        uVar6 = *(uint *)(param_1 + 0xe8);
      }
    }
    if ((uVar6 & 0x3f) != 0) {
      uVar9 = uVar9 - 1;
      *(ulong *)(*(long *)(param_1 + 0xd8) + (ulong)uVar9 * 8) =
           *(ulong *)(*(long *)(param_1 + 0xd8) + (ulong)uVar9 * 8) &
           (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
      uVar6 = *(uint *)(param_1 + 0xe8);
    }
  }
  *(uint *)(param_1 + 0xe8) = uVar7;
  if (uVar7 < uVar6) {
    uVar9 = uVar7 + 0x3f >> 6;
    uVar26 = (ulong)uVar9;
    uVar6 = uVar7;
    if (uVar26 < *(ulong *)(param_1 + 0xe0)) {
      lVar14 = *(ulong *)(param_1 + 0xe0) - uVar26;
      if (lVar14 != 0) {
        memset((void *)(*(long *)(param_1 + 0xd8) + uVar26 * 8),0,lVar14 * 8);
        uVar6 = *(uint *)(param_1 + 0xe8);
      }
    }
    if ((uVar6 & 0x3f) == 0) goto LAB_009d19f8;
    uVar9 = uVar9 - 1;
    *(ulong *)(*(long *)(param_1 + 0xd8) + (ulong)uVar9 * 8) =
         *(ulong *)(*(long *)(param_1 + 0xd8) + (ulong)uVar9 * 8) &
         (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
    uVar26 = *(ulong *)(param_1 + 0xf8);
  }
  else {
LAB_009d19f8:
    uVar26 = *(ulong *)(param_1 + 0xf8);
  }
  if (uVar26 * 0x40 < uVar27) {
    uVar27 = (ulong)(uVar7 + 0x3f >> 6);
    if (uVar27 < uVar26 * 2) {
      uVar27 = uVar26 * 2;
    }
    pvVar18 = realloc(*(void **)(param_1 + 0xf0),uVar27 << 3);
    if (pvVar18 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    *(void **)(param_1 + 0xf0) = pvVar18;
    *(ulong *)(param_1 + 0xf8) = uVar27;
    uVar6 = *(uint *)(param_1 + 0x100);
    uVar9 = uVar6 + 0x3f >> 6;
    uVar25 = (ulong)uVar9;
    if (uVar25 < uVar27) {
      if (uVar27 - uVar25 != 0) {
        memset((void *)((long)pvVar18 + uVar25 * 8),0,(uVar27 - uVar25) * 8);
        uVar6 = *(uint *)(param_1 + 0x100);
        pvVar18 = *(void **)(param_1 + 0xf0);
      }
    }
    if ((uVar6 & 0x3f) != 0) {
      uVar9 = uVar9 - 1;
      *(ulong *)((long)pvVar18 + (ulong)uVar9 * 8) =
           *(ulong *)((long)pvVar18 + (ulong)uVar9 * 8) &
           (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar18 = *(void **)(param_1 + 0xf0);
    }
    lVar14 = *(long *)(param_1 + 0xf8) - (uVar26 & 0xffffffff);
    if (lVar14 != 0) {
      memset((void *)((long)pvVar18 + (uVar26 & 0xffffffff) * 8),0,lVar14 * 8);
    }
  }
  uVar6 = *(uint *)(param_1 + 0x100);
  if (uVar6 < uVar7) {
    uVar9 = uVar6 + 0x3f >> 6;
    uVar27 = (ulong)uVar9;
    if (uVar27 < *(ulong *)(param_1 + 0xf8)) {
      lVar14 = *(ulong *)(param_1 + 0xf8) - uVar27;
      if (lVar14 != 0) {
        memset((void *)(*(long *)(param_1 + 0xf0) + uVar27 * 8),0,lVar14 * 8);
        uVar6 = *(uint *)(param_1 + 0x100);
      }
    }
    if ((uVar6 & 0x3f) != 0) {
      uVar9 = uVar9 - 1;
      *(ulong *)(*(long *)(param_1 + 0xf0) + (ulong)uVar9 * 8) =
           *(ulong *)(*(long *)(param_1 + 0xf0) + (ulong)uVar9 * 8) &
           (-1L << (uVar6 & 0x3f) ^ 0xffffffffffffffffU);
      uVar6 = *(uint *)(param_1 + 0x100);
      *(uint *)(param_1 + 0x100) = uVar7;
      goto joined_r0x009d25f0;
    }
  }
  *(uint *)(param_1 + 0x100) = uVar7;
joined_r0x009d25f0:
  if (uVar7 < uVar6) {
    uVar6 = uVar7 + 0x3f >> 6;
    uVar27 = (ulong)uVar6;
    if (uVar27 < *(ulong *)(param_1 + 0xf8)) {
      lVar14 = *(ulong *)(param_1 + 0xf8) - uVar27;
      if (lVar14 != 0) {
        memset((void *)(*(long *)(param_1 + 0xf0) + uVar27 * 8),0,lVar14 * 8);
        uVar7 = *(uint *)(param_1 + 0x100);
      }
    }
    if ((uVar7 & 0x3f) != 0) {
      uVar6 = uVar6 - 1;
      *(ulong *)(*(long *)(param_1 + 0xf0) + (ulong)uVar6 * 8) =
           *(ulong *)(*(long *)(param_1 + 0xf0) + (ulong)uVar6 * 8) &
           (-1L << (uVar7 & 0x3f) ^ 0xffffffffffffffffU);
    }
  }
  do {
    lVar14 = *(long *)(param_1 + 0x70);
    iVar11 = *(int *)(lVar14 + 0x20);
    if (iVar11 != 0) {
      lVar28 = 0;
      uVar7 = 0;
      do {
        uVar6 = uVar7 & 0x7fffffff;
        lVar16 = (ulong)uVar6 * 0x10;
        puVar15 = (uint *)(*(long *)(param_1 + 0x80) + lVar28);
        lVar29 = *(long *)(*(long *)(lVar14 + 0x18) + lVar16 + 8);
        if (lVar29 == 0) {
LAB_009d1c44:
          puVar15[1] = 0xffffffff;
          puVar30 = *(uint **)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) + lVar16 + 8);
          if (puVar30 == (uint *)0x0) goto LAB_009d1c60;
LAB_009d1ac0:
          if ((*puVar30 & 0x81000000) != 0) {
            puVar30 = *(uint **)(puVar30 + 6);
            if (puVar30 == (uint *)0x0) goto LAB_009d1c60;
            bVar2 = *(byte *)((long)puVar30 + 3);
            while (((bVar2 & 0x81) != 0 &&
                   (puVar30 = *(uint **)(puVar30 + 6), puVar30 != (uint *)0x0))) {
              bVar2 = *(byte *)((long)puVar30 + 3);
            }
          }
        }
        else {
          if ((*(byte *)(lVar29 + 3) & 1) == 0) {
            lVar21 = *(long *)(lVar29 + 0x18);
            if (lVar21 != 0) {
              uVar9 = 0xffffffff;
              if ((*(byte *)(lVar21 + 3) & 1) != 0) goto LAB_009d1c34;
              goto LAB_009d1aa8;
            }
            goto LAB_009d1c44;
          }
          lVar21 = lVar29;
LAB_009d1c34:
          if ((*(long *)(lVar21 + 0x18) != 0) &&
             ((*(byte *)(*(long *)(lVar21 + 0x18) + 3) & 1) != 0)) goto LAB_009d1c44;
          if (((*(byte *)(lVar29 + 3) & 1) == 0) &&
             ((lVar29 = *(long *)(lVar29 + 0x18), lVar29 == 0 || ((*(byte *)(lVar29 + 3) & 1) == 0))
             )) goto LAB_009d1c7c;
          lVar21 = *(long *)(lVar29 + 8);
          switch(**(short **)(lVar21 + 0x18)) {
          case 0:
          case 7:
          case 8:
          case 0xe:
          case 0xf:
            uVar27 = (ulong)(uVar6 >> 6);
            uVar26 = 1L << (uVar7 & 0x3f);
            *(ulong *)(*(long *)(param_1 + 0xf0) + uVar27 * 8) =
                 *(ulong *)(*(long *)(param_1 + 0xf0) + uVar27 * 8) | uVar26;
            uVar25 = *(ulong *)(*(long *)(param_1 + 0xd8) + uVar27 * 8);
            local_c = uVar6;
            if ((uVar25 & uVar26) == 0) {
              *(ulong *)(*(long *)(param_1 + 0xd8) + uVar27 * 8) = uVar25 | uVar26;
              puVar30 = *(uint **)(param_1 + 0xb8);
              if (puVar30 == (uint *)(*(long *)(param_1 + 200) + -4)) {
                std::deque<unsigned_int,std::allocator<unsigned_int>>::
                _M_push_back_aux<unsigned_int_const&>
                          ((deque<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 0x88),
                           &local_c);
              }
              else {
                lVar14 = 0;
                if (puVar30 != (uint *)0x0) {
                  *puVar30 = uVar6;
                  lVar14 = *(long *)(param_1 + 0xb8);
                }
                *(long *)(param_1 + 0xb8) = lVar14 + 4;
              }
            }
            if ((*(byte *)(lVar29 + 3) & *(byte *)(lVar29 + 3) >> 2 & 1) == 0) {
              lVar14 = *(long *)(lVar21 + 0x28);
              uVar26 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) + lVar16);
              uVar27 = FUN_00a5a2a0(lVar21);
              puVar30 = (uint *)(lVar14 + (uVar27 & 0xffffffff) * 0x20);
              puVar17 = (uint *)(*(long *)(lVar21 + 0x28) + (ulong)*(uint *)(lVar21 + 0x30) * 0x20);
              if (puVar30 != puVar17) {
                uVar9 = 0;
                do {
                  if ((((char)*puVar30 == '\0') && ((*puVar30 & 0x30000000) == 0)) &&
                     (((*puVar30 & 0x1000000) == 0 || ((*puVar30 >> 8 & 0xfff) != 0)))) {
                    uVar6 = puVar30[1];
                    if (uVar6 != 0) {
                      if (((int)uVar6 < 1) &&
                         (cVar5 = FUN_009d11ac(*(undefined8 *)(param_1 + 0x70),lVar21,
                                               uVar26 & 0xfffffffffffffff8,puVar30), cVar5 == '\0'))
                      {
                        lVar14 = *(long *)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) +
                                           ((ulong)uVar6 & 0x7fffffff) * 0x10 + 8);
                        if (lVar14 != 0) {
                          if ((*(byte *)(lVar14 + 3) & 1) == 0) {
                            lVar23 = *(long *)(lVar14 + 0x18);
                            if ((lVar23 == 0) || ((*(byte *)(lVar23 + 3) & 1) == 0))
                            goto LAB_009d1e38;
                          }
                          else {
                            lVar23 = lVar14;
                          }
                          if ((*(long *)(lVar23 + 0x18) == 0) ||
                             ((*(byte *)(*(long *)(lVar23 + 0x18) + 3) & 1) == 0)) {
                            if (((*(byte *)(lVar14 + 3) & 1) != 0) ||
                               ((lVar14 = *(long *)(lVar14 + 0x18), lVar14 != 0 &&
                                ((*(byte *)(lVar14 + 3) & 1) != 0)))) {
                              sVar3 = **(short **)(*(long *)(lVar14 + 8) + 0x18);
                              switch(sVar3) {
                              case 0:
                              case 7:
                              case 8:
                              case 0xe:
                              case 0xf:
                                break;
                              default:
                                if (sVar3 != 9) goto LAB_009d1e38;
                              }
                              goto switchD_009d2584_caseD_0;
                            }
                            goto LAB_009d1c7c;
                          }
                        }
LAB_009d1e38:
                        uVar1 = *puVar30;
                        uVar10 = FUN_00a811e8(*(long *)(param_1 + 0x70),uVar6);
                        if ((uVar1 >> 8 & 0xfff) != 0) {
                          uVar10 = (**(code **)(**(long **)(param_1 + 0x78) + 0x90))
                                             (*(long **)(param_1 + 0x78),uVar1 >> 8 & 0xfff,uVar10);
                        }
                      }
                      else {
                        uVar10 = 0xffffffff;
                      }
                      uVar6 = FUN_009d0f44(param_1 + 0x70,param_1 + 0x78,lVar29,
                                           (ulong)((long)puVar30 - *(long *)(lVar21 + 0x28)) >> 5,
                                           uVar10);
                      uVar9 = uVar9 | uVar6;
                    }
                  }
switchD_009d2584_caseD_0:
                  puVar30 = puVar30 + 8;
                } while (puVar17 != puVar30);
                break;
              }
            }
LAB_009d1cf4:
            uVar9 = 0;
            break;
          default:
            if ((**(short **)(lVar21 + 0x18) == 9) ||
               ((*(byte *)(lVar29 + 3) & *(byte *)(lVar29 + 3) >> 2 & 1) != 0)) goto LAB_009d1cf4;
            uVar9 = FUN_00a811e8(lVar14,uVar7 | 0x80000000);
          }
LAB_009d1aa8:
          puVar15[1] = uVar9;
          puVar30 = *(uint **)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) + lVar16 + 8);
          if (puVar30 != (uint *)0x0) goto LAB_009d1ac0;
LAB_009d1c60:
          puVar30 = (uint *)0x0;
        }
        uVar6 = 0;
        while (puVar30 != (uint *)0x0) {
          if (((*puVar30 & 0x30000000) == 0) &&
             (((*puVar30 & 0x1000000) == 0 || ((*puVar30 >> 8 & 0xfff) != 0)))) {
            lVar14 = *(long *)(puVar30 + 2);
            if (**(short **)(lVar14 + 0x18) != 6) {
              uVar9 = *puVar30;
              switch(**(short **)(lVar14 + 0x18)) {
              case 0:
              case 7:
              case 8:
              case 0xe:
              case 0xf:
                lVar16 = *(long *)(lVar14 + 0x28);
                FUN_00a5a2a0(lVar14);
                uVar1 = *(uint *)(lVar16 + 4);
                if ((int)uVar1 < 0) {
                  switch(**(undefined2 **)(lVar14 + 0x18)) {
                  case 0:
                  case 7:
                  case 8:
                  case 0xe:
                  case 0xf:
                    cVar5 = FUN_009d11ac(*(long *)(param_1 + 0x70),lVar14,
                                         *(ulong *)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) +
                                                   ((ulong)uVar1 & 0x7fffffff) * 0x10) &
                                         0xfffffffffffffff8,puVar30);
                    if (cVar5 != '\0') goto switchD_009d1b54_caseD_1;
                  }
                  goto switchD_009d1c10_caseD_1;
                }
              }
switchD_009d1b54_caseD_1:
              if ((uVar9 >> 8 & 0xfff) == 0) {
                uVar6 = FUN_00a811e8(*(undefined8 *)(param_1 + 0x70),uVar7 | 0x80000000);
                *puVar15 = uVar6;
                goto joined_r0x009d1e8c;
              }
              uVar6 = uVar6 | *(uint *)(*(long *)(*(long *)(param_1 + 0x78) + 0xe8) +
                                       (ulong)(uVar9 >> 8 & 0xfff) * 4);
            }
          }
switchD_009d1c10_caseD_1:
          puVar30 = *(uint **)(puVar30 + 6);
          while( true ) {
            if (puVar30 == (uint *)0x0) goto LAB_009d1bb8;
            if ((*puVar30 & 0x81000000) == 0) break;
            puVar30 = *(uint **)(puVar30 + 6);
          }
        }
LAB_009d1bb8:
        *puVar15 = uVar6;
joined_r0x009d1e8c:
        if (uVar7 + 1 == iVar11) break;
        uVar7 = uVar7 + 1;
        lVar28 = lVar28 + 8;
        lVar14 = *(long *)(param_1 + 0x70);
      } while( true );
    }
    puVar15 = *(uint **)(param_1 + 0x98);
    if (puVar15 != *(uint **)(param_1 + 0xb8)) {
      do {
        uVar7 = *puVar15;
        if (puVar15 == (uint *)(*(long *)(param_1 + 0xa8) + -4)) {
          operator_delete(*(void **)(param_1 + 0xa0));
          lVar14 = *(long *)(param_1 + 0xb0);
          *(long *)(param_1 + 0xb0) = lVar14 + 8;
          lVar14 = *(long *)(lVar14 + 8);
          *(long *)(param_1 + 0xa0) = lVar14;
          *(long *)(param_1 + 0xa8) = lVar14 + 0x200;
          *(long *)(param_1 + 0x98) = lVar14;
        }
        else {
          *(uint **)(param_1 + 0x98) = puVar15 + 1;
        }
        lVar14 = ((ulong)uVar7 & 0x7fffffff) * 0x10;
        lVar28 = (ulong)uVar7 * 8;
        *(ulong *)(*(long *)(param_1 + 0xd8) + (ulong)(uVar7 >> 6) * 8) =
             *(ulong *)(*(long *)(param_1 + 0xd8) + (ulong)(uVar7 >> 6) * 8) &
             (1L << (uVar7 & 0x3f) ^ 0xffffffffffffffffU);
        lVar29 = *(long *)(param_1 + 0x80);
        lVar16 = *(long *)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) + lVar14 + 8);
        if ((lVar16 == 0) ||
           (((*(byte *)(lVar16 + 3) & 1) == 0 &&
            ((lVar16 = *(long *)(lVar16 + 0x18), lVar16 == 0 || ((*(byte *)(lVar16 + 3) & 1) == 0)))
            ))) {
LAB_009d1c7c:
                    /* WARNING: Does not return */
          pcVar24 = (code *)SoftwareBreakpoint(1000,0x9d1c88);
          (*pcVar24)();
        }
        lVar16 = *(long *)(lVar16 + 8);
        uVar10 = *(undefined4 *)(lVar29 + lVar28);
        lVar21 = *(long *)(lVar16 + 0x28);
        uVar27 = FUN_00a5a2a0(lVar16);
        puVar30 = (uint *)(*(long *)(lVar16 + 0x28) + (ulong)*(uint *)(lVar16 + 0x30) * 0x20);
        for (puVar15 = (uint *)(lVar21 + (uVar27 & 0xffffffff) * 0x20); puVar15 != puVar30;
            puVar15 = puVar15 + 8) {
          while( true ) {
            if (((char)*puVar15 != '\0') || (-1 < (int)puVar15[1])) goto LAB_009d1f68;
            uVar7 = FUN_009d1060(param_1 + 0x70,param_1 + 0x78,lVar16,uVar10,puVar15);
            if (((*puVar15 & 0x30000000) != 0) ||
               (((*puVar15 & 0x1000000) != 0 && ((*puVar15 >> 8 & 0xfff) == 0)))) goto LAB_009d1f68;
            uVar6 = puVar15[1];
            if (-1 < (int)uVar6) goto LAB_009d1f68;
            if ((*puVar15 >> 8 & 0xfff) != 0) {
              uVar7 = (**(code **)(**(long **)(param_1 + 0x78) + 0x88))(*(long **)(param_1 + 0x78));
            }
            uVar8 = FUN_00a811e8(*(undefined8 *)(param_1 + 0x70),uVar6);
            uVar9 = uVar6 & 0x7fffffff;
            uVar1 = *(uint *)(*(long *)(param_1 + 0x80) + (ulong)uVar9 * 8);
            if ((uVar7 & uVar8 & (uVar1 ^ 0xffffffff)) == 0) goto LAB_009d1f68;
            *(uint *)(*(long *)(param_1 + 0x80) + (ulong)uVar9 * 8) = uVar7 & uVar8 | uVar1;
            uVar27 = (ulong)(uVar9 >> 6);
            uVar26 = 1L << (uVar6 & 0x3f);
            if ((uVar26 & *(ulong *)(*(long *)(param_1 + 0xf0) + uVar27 * 8)) == 0)
            goto LAB_009d1f68;
            uVar25 = *(ulong *)(*(long *)(param_1 + 0xd8) + uVar27 * 8);
            local_8 = uVar9;
            if ((uVar25 & uVar26) != 0) goto LAB_009d1f68;
            *(ulong *)(*(long *)(param_1 + 0xd8) + uVar27 * 8) = uVar25 | uVar26;
            puVar17 = *(uint **)(param_1 + 0xb8);
            if (puVar17 == (uint *)(*(long *)(param_1 + 200) + -4)) break;
            lVar21 = 0;
            if (puVar17 != (uint *)0x0) {
              *puVar17 = uVar9;
              lVar21 = *(long *)(param_1 + 0xb8);
            }
            puVar15 = puVar15 + 8;
            *(long *)(param_1 + 0xb8) = lVar21 + 4;
            if (puVar30 == puVar15) goto LAB_009d2090;
          }
          std::deque<unsigned_int,std::allocator<unsigned_int>>::
          _M_push_back_aux<unsigned_int_const&>
                    ((deque<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 0x88),&local_8);
LAB_009d1f68:
        }
LAB_009d2090:
        puVar15 = *(uint **)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) + lVar14 + 8);
        if ((puVar15 != (uint *)0x0) && ((*puVar15 & 0x81000000) != 0)) {
          puVar15 = *(uint **)(puVar15 + 6);
          if (puVar15 == (uint *)0x0) {
            puVar15 = (uint *)0x0;
          }
          else {
            bVar2 = *(byte *)((long)puVar15 + 3);
            while (((bVar2 & 0x81) != 0 &&
                   (puVar15 = *(uint **)(puVar15 + 6), puVar15 != (uint *)0x0))) {
              bVar2 = *(byte *)((long)puVar15 + 3);
            }
          }
        }
        while (puVar15 != (uint *)0x0) {
          uVar10 = *(undefined4 *)(lVar29 + lVar28 + 4);
          if (((*puVar15 & 0x30000000) == 0) &&
             (((*puVar15 & 0x1000000) == 0 || ((*puVar15 >> 8 & 0xfff) != 0)))) {
            lVar14 = *(long *)(puVar15 + 2);
            if (((char)(*(short **)(lVar14 + 0x18))[2] == '\x01') &&
               (**(short **)(lVar14 + 0x18) != 0x15)) {
              lVar16 = *(long *)(lVar14 + 0x28);
              FUN_00a5a2a0(lVar14);
              uVar7 = *(uint *)(lVar16 + 4);
              if ((int)uVar7 < 0) {
                uVar27 = (ulong)((uVar7 & 0x7fffffff) >> 6);
                uVar26 = 1L << (uVar7 & 0x3f);
                if ((uVar26 & *(ulong *)(*(long *)(param_1 + 0xf0) + uVar27 * 8)) != 0) {
                  lVar14 = *(long *)(lVar14 + 0x28);
                  uVar6 = *puVar15 >> 8 & 0xfff;
                  if (uVar6 != 0) {
                    pcVar24 = *(code **)(**(long **)(param_1 + 0x78) + 0x90);
                    uVar10 = (*pcVar24)(*(long **)(param_1 + 0x78),uVar6,uVar10,pcVar24,uVar10);
                  }
                  uVar7 = uVar7 & 0x7fffffff;
                  uVar9 = FUN_009d0f44(param_1 + 0x70,param_1 + 0x78,lVar16,
                                       (long)puVar15 - lVar14 >> 5 & 0xffffffff,uVar10);
                  lVar14 = *(long *)(param_1 + 0x80) + (ulong)uVar7 * 8;
                  uVar6 = *(uint *)(lVar14 + 4);
                  if ((uVar9 & (uVar6 ^ 0xffffffff)) != 0) {
                    *(uint *)(lVar14 + 4) = uVar6 | uVar9;
                    uVar25 = *(ulong *)(*(long *)(param_1 + 0xd8) + uVar27 * 8);
                    local_4 = uVar7;
                    if ((uVar25 & uVar26) == 0) {
                      *(ulong *)(*(long *)(param_1 + 0xd8) + uVar27 * 8) = uVar25 | uVar26;
                      puVar30 = *(uint **)(param_1 + 0xb8);
                      if (puVar30 == (uint *)(*(long *)(param_1 + 200) + -4)) {
                        std::deque<unsigned_int,std::allocator<unsigned_int>>::
                        _M_push_back_aux<unsigned_int_const&>
                                  ((deque<unsigned_int,std::allocator<unsigned_int>> *)
                                   (param_1 + 0x88),&local_4);
                      }
                      else {
                        lVar14 = 0;
                        if (puVar30 != (uint *)0x0) {
                          *puVar30 = uVar7;
                          lVar14 = *(long *)(param_1 + 0xb8);
                        }
                        *(long *)(param_1 + 0xb8) = lVar14 + 4;
                      }
                    }
                  }
                }
              }
            }
          }
          puVar15 = *(uint **)(puVar15 + 6);
          while( true ) {
            if (puVar15 == (uint *)0x0) goto LAB_009d2140;
            if ((*puVar15 & 0x81000000) == 0) break;
            puVar15 = *(uint **)(puVar15 + 6);
          }
        }
LAB_009d2140:
        puVar15 = *(uint **)(param_1 + 0x98);
      } while (puVar15 != *(uint **)(param_1 + 0xb8));
    }
    lVar14 = *(long *)(param_2 + 0x148);
    if (lVar14 == param_2 + 0x140) break;
    bVar4 = false;
    do {
      for (puVar13 = *(undefined8 **)(lVar14 + 0x20); puVar13 != (undefined8 *)(lVar14 + 0x18);
          puVar13 = (undefined8 *)puVar13[1]) {
        puVar15 = (uint *)puVar13[5];
        puVar30 = puVar15 + (ulong)*(uint *)(puVar13 + 6) * 8;
joined_r0x009d21a4:
        if (puVar15 != puVar30) {
LAB_009d21b8:
          if (((char)*puVar15 != '\0') || (-1 < (int)puVar15[1])) goto switchD_009d248c_caseD_1;
          bVar2 = *(byte *)((long)puVar15 + 3);
          lVar28 = ((ulong)puVar15[1] & 0x7fffffff) * 8;
          lVar16 = *(long *)(param_1 + 0x80);
          if ((bVar2 & 1) == 0) {
            if ((bVar2 & 0x30) != 0) goto switchD_009d248c_caseD_1;
LAB_009d2200:
            if ((*(uint *)(*(long *)(*(long *)(param_1 + 0x78) + 0xe8) +
                          ((ulong)(*puVar15 >> 8) & 0xfff) * 4) & *(uint *)(lVar16 + lVar28 + 4) &
                *(uint *)(lVar16 + lVar28)) != 0) {
              lVar28 = *(long *)(puVar15 + 2);
              switch(**(undefined2 **)(lVar28 + 0x18)) {
              case 0:
              case 7:
              case 8:
              case 0xe:
              case 0xf:
                goto switchD_009d248c_caseD_0;
              default:
                goto switchD_009d248c_caseD_1;
              }
            }
          }
          else {
            if (((bVar2 & bVar2 >> 2 & 1) == 0) && (*(int *)(lVar16 + lVar28) == 0)) {
              *(byte *)((long)puVar15 + 3) = bVar2 | 4;
              if ((bVar2 & 0x30) != 0) goto switchD_009d248c_caseD_1;
              if ((bVar2 & 1) == 0) goto LAB_009d2200;
            }
            else if ((bVar2 & 0x30) != 0) goto switchD_009d248c_caseD_1;
            if (((*puVar15 >> 8 & 0xfff) == 0) ||
               ((*(uint *)(*(long *)(*(long *)(param_1 + 0x78) + 0xe8) +
                          (ulong)(*puVar15 >> 8 & 0xfff) * 4) & *(uint *)(lVar16 + lVar28 + 4) &
                *(uint *)(lVar16 + lVar28)) != 0)) goto switchD_009d248c_caseD_1;
          }
          goto LAB_009d2228;
        }
LAB_009d2240:
        if (((uint)*puVar13 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)puVar13 + 0x36) >> 3 & 1) != 0) {
            puVar13 = (undefined8 *)puVar13[1];
          }
        }
      }
      lVar14 = *(long *)(lVar14 + 8);
    } while (param_2 + 0x140 != lVar14);
  } while (bVar4);
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  if (*(void **)(param_1 + 0x80) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x80));
  }
  return 1;
switchD_009d248c_caseD_0:
  uVar7 = *(uint *)(*(long *)(lVar28 + 0x28) + 4);
  if (((-1 < (int)uVar7) ||
      (uVar6 = uVar7 & 0x7fffffff,
      (1L << (uVar7 & 0x3f) & *(ulong *)(*(long *)(param_1 + 0xf0) + (ulong)(uVar6 >> 6) * 8)) == 0)
      ) || (iVar11 = FUN_009d1060(param_1 + 0x70,param_1 + 0x78,lVar28,
                                  *(undefined4 *)(*(long *)(param_1 + 0x80) + (ulong)uVar6 * 8),
                                  puVar15), iVar11 != 0)) goto switchD_009d248c_caseD_1;
  if (-1 < (int)puVar15[1]) {
LAB_009d2228:
    puVar17 = puVar15 + 8;
    *(byte *)((long)puVar15 + 3) = *(byte *)((long)puVar15 + 3) | 0x10;
    puVar15 = puVar17;
    if (puVar30 == puVar17) goto LAB_009d2240;
    goto LAB_009d21b8;
  }
  cVar5 = FUN_009d11ac(*(long *)(param_1 + 0x70),lVar28,
                       *(ulong *)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) + (ulong)uVar6 * 0x10)
                       & 0xfffffffffffffff8,puVar15);
  if (cVar5 != '\0') {
    bVar4 = true;
  }
  *(byte *)((long)puVar15 + 3) = *(byte *)((long)puVar15 + 3) | 0x10;
switchD_009d248c_caseD_1:
  puVar15 = puVar15 + 8;
  goto joined_r0x009d21a4;
}

