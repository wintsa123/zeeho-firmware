// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: eglChooseConfig
// address: 0x30c9a0
// body: available
// range: 0x30c9a0-0x30d37b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 eglChooseConfig(long param_1,undefined8 param_2,long param_3,uint param_4,uint *param_5)

{
  undefined4 *puVar1;
  undefined **ppuVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  long lVar19;
  void *__dest;
  undefined4 *puVar20;
  undefined4 *puVar21;
  int *piVar22;
  ulong uVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  code *pcVar27;
  undefined1 *puVar28;
  long *plVar29;
  long lVar30;
  uint uVar31;
  undefined8 uVar32;
  undefined4 *puVar33;
  long *plVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  long *local_f0;
  undefined1 *local_e8;
  undefined1 *local_90;
  long *local_80;
  undefined *local_60 [12];
  
  lVar19 = FUN_00316b80();
  if (lVar19 == 0) {
LAB_0030c9ec:
    FUN_003a4640(0);
    FUN_003a4640(0);
    return 0;
  }
  iVar16 = FUN_0030e300(param_1);
  if (iVar16 != 0x3000) {
    *(int *)(lVar19 + 0x18) = iVar16;
    goto LAB_0030c9ec;
  }
  if (param_5 == (uint *)0x0) {
    FUN_0030e3c0(param_1);
    *(undefined4 *)(lVar19 + 0x18) = 0x300c;
    FUN_003a4640(0);
    FUN_003a4640(0);
    return 0;
  }
  *(undefined4 *)(lVar19 + 0x18) = 0x3000;
  lVar26 = *(long *)(param_1 + 0xa0) + 0x804e8;
  __dest = (void *)FUN_003a45c0(lVar26,((long)(*(int *)(param_1 + 0x1b8) * 2) + 0x3d) * 4);
  if (__dest == (void *)0x0) {
    plVar34 = (long *)0x0;
    *(undefined4 *)(lVar19 + 0x18) = 0x3003;
    uVar32 = 0;
  }
  else {
    puVar33 = (undefined4 *)((long)__dest + 0xf0);
    memcpy(__dest,&DAT_01142d40,0xf0);
    puVar21 = puVar33;
    if (0 < *(int *)(param_1 + 0x1b8)) {
      lVar25 = 0;
      iVar16 = 0;
      puVar20 = puVar33;
      do {
        puVar21 = puVar20 + 2;
        iVar16 = iVar16 + 1;
        lVar30 = *(long *)(param_1 + 0x1c0) + lVar25;
        puVar1 = (undefined4 *)(*(long *)(param_1 + 0x1c0) + lVar25);
        lVar25 = lVar25 + 0x18;
        *puVar20 = *puVar1;
        puVar20[1] = *(undefined4 *)(lVar30 + 4);
        puVar20 = puVar21;
      } while (iVar16 < *(int *)(param_1 + 0x1b8));
    }
    *puVar21 = 0x3038;
    iVar16 = FUN_00310940(param_2,__dest);
    *(int *)(lVar19 + 0x18) = iVar16;
    if (iVar16 == 0x3000) {
      plVar34 = (long *)FUN_003a45c0(lVar26,(ulong)*(uint *)(param_1 + 0xb0) << 3);
      if (plVar34 == (long *)0x0) {
        uVar32 = 0;
        *(undefined4 *)(lVar19 + 0x18) = 0x3003;
      }
      else {
        uVar3 = *(uint *)(param_1 + 0xb0);
        lVar26 = *(long *)(param_1 + 0xa8);
        if (uVar3 == 0) {
          if (*(int *)((long)__dest + 4) == -1) goto LAB_0030ce84;
        }
        else {
          uVar18 = (uVar3 - 4 >> 2) + 1;
          uVar24 = uVar18 * 4;
          if (uVar3 - 1 < 3) {
            uVar24 = 0;
LAB_0030cbdc:
            uVar18 = uVar24 + 1;
            plVar34[uVar24] = lVar26 + (ulong)uVar24 * 0x98;
            if (uVar18 < uVar3) {
              uVar24 = uVar24 + 2;
              plVar34[uVar18] = lVar26 + (ulong)uVar18 * 0x98;
              if (uVar24 < uVar3) {
                plVar34[uVar24] = lVar26 + (ulong)uVar24 * 0x98;
              }
            }
          }
          else {
            uVar37 = 0x300000002;
            uVar23 = 0x100000000;
            uVar31 = 0;
            plVar29 = plVar34;
            do {
              uVar31 = uVar31 + 1;
              uVar35 = uVar23 & 0xffffffff;
              uVar4 = uVar23 >> 0x20;
              uVar36 = uVar37 & 0xffffffff;
              uVar5 = uVar37 >> 0x20;
              uVar23 = CONCAT44((int)(uVar23 >> 0x20) + 4,(int)uVar23 + 4);
              uVar37 = CONCAT44((int)(uVar37 >> 0x20) + 4,(int)uVar37 + 4);
              plVar29[1] = lVar26 + uVar4 * 0x98;
              *plVar29 = lVar26 + uVar35 * 0x98;
              plVar29[3] = lVar26 + uVar5 * 0x98;
              plVar29[2] = lVar26 + uVar36 * 0x98;
              plVar29 = plVar29 + 4;
            } while (uVar31 < uVar18);
            if (uVar3 != uVar24) goto LAB_0030cbdc;
          }
          iVar16 = *(int *)((long)__dest + 4);
          if (iVar16 == -1) {
LAB_0030ce84:
            FUN_0020a3e4(plVar34,uVar3,0x3339,*(undefined4 *)((long)__dest + 0xc));
            FUN_0020a100(plVar34,uVar3,0x3020,*(undefined4 *)((long)__dest + 0x14));
            FUN_0020a100(plVar34,uVar3,0x3024,*(undefined4 *)((long)__dest + 0x1c));
            FUN_0020a100(plVar34,uVar3,0x3023,*(undefined4 *)((long)__dest + 0x24));
            FUN_0020a100(plVar34,uVar3,0x3022,*(undefined4 *)((long)__dest + 0x2c));
            FUN_0020a100(plVar34,uVar3,0x303d,*(undefined4 *)((long)__dest + 0x34));
            FUN_0020a100(plVar34,uVar3,0x3021,*(undefined4 *)((long)__dest + 0x3c));
            FUN_0020a100(plVar34,uVar3,0x303e,*(undefined4 *)((long)__dest + 0x44));
            if ((*(int *)((long)__dest + 0x4c) + 1U < 3) &&
               (FUN_0020a3e4(plVar34,uVar3,0x3039), *(int *)((long)__dest + 0x54) + 1U < 3)) {
              FUN_0020a3e4(plVar34,uVar3,0x303a);
              if ((*(int *)((long)__dest + 0x5c) - 0x308eU < 2) ||
                 (*(int *)((long)__dest + 0x5c) == -1)) {
                FUN_0020a3e4(plVar34,uVar3,0x303f);
                iVar16 = *(int *)((long)__dest + 100);
                if ((iVar16 == -1 || iVar16 == 0x3038) || (iVar16 - 0x3050U < 2)) {
                  FUN_0020a3e4(plVar34,uVar3,0x3027);
                  if (((*(uint *)((long)__dest + 0x6c) & 0xffffffb0) == 0) ||
                     (*(uint *)((long)__dest + 0x6c) == 0xffffffff)) {
                    FUN_0020a088(plVar34,uVar3,&LAB_00309dc0,0x3042);
                    FUN_0020a100(plVar34,uVar3,0x3025,*(undefined4 *)((long)__dest + 0x74));
                    if (*(int *)((long)__dest + 0x7c) != -1) {
                      FUN_0020a3e4(plVar34,uVar3,0x3029);
                      if ((*(int *)((long)__dest + 0x84) != 0x3038) &&
                         (*(int *)((long)__dest + 0x84) != -1)) {
                        if (*(long *)(*(long *)(param_1 + 0x58) + 0x58) == 0) {
                          for (uVar23 = 0; uVar23 != uVar3; uVar23 = uVar23 + 1) {
                            plVar34[uVar23] = 0;
                          }
                        }
                        else {
                          for (uVar23 = 0; uVar23 != uVar3; uVar23 = uVar23 + 1) {
                            if ((plVar34[uVar23] != 0) &&
                               (iVar16 = FUN_003121a0(param_1,plVar34[uVar23],
                                                      (long)*(int *)((long)__dest + 0x84)),
                               iVar16 != 0x3000)) {
                              plVar34[uVar23] = 0;
                            }
                          }
                        }
                      }
                      FUN_0020a3e4(plVar34,uVar3,0x303c,*(undefined4 *)((long)__dest + 0x8c));
                      FUN_0020a3e4(plVar34,uVar3,0x303b,*(undefined4 *)((long)__dest + 0x94));
                      if (*(int *)((long)__dest + 0x9c) + 1U < 3) {
                        FUN_0020a3e4(plVar34,uVar3,0x302d);
                        FUN_0020a3e4(plVar34,uVar3,0x302f,*(undefined4 *)((long)__dest + 0xa4));
                        if (((*(uint *)((long)__dest + 0xac) & 0xffffffb0) == 0) ||
                           (*(uint *)((long)__dest + 0xac) == 0xffffffff)) {
                          FUN_0020a088(plVar34,uVar3,&LAB_00309dc0,0x3040);
                          FUN_0020a100(plVar34,uVar3,0x3032,*(undefined4 *)((long)__dest + 0xb4));
                          FUN_0020a100(plVar34,uVar3,0x3031,*(undefined4 *)((long)__dest + 0xbc));
                          FUN_0020a100(plVar34,uVar3,0x3026,*(undefined4 *)((long)__dest + 0xc4));
                          if (((*(uint *)((long)__dest + 0xcc) & 0xffffe998) == 0) ||
                             (*(uint *)((long)__dest + 0xcc) == 0xffffffff)) {
                            FUN_0020a088(plVar34,uVar3,&LAB_00309dc0,0x3033);
                            iVar16 = *(int *)((long)__dest + 0xd4);
                            if ((iVar16 == 0x3052 || iVar16 == 0x3038) || (iVar16 == -1)) {
                              FUN_0020a3e4(plVar34,uVar3,0x3034);
                              FUN_0020a3e4(plVar34,uVar3,0x3037,*(undefined4 *)((long)__dest + 0xdc)
                                          );
                              FUN_0020a3e4(plVar34,uVar3,0x3036,*(undefined4 *)((long)__dest + 0xe4)
                                          );
                              FUN_0020a3e4(plVar34,uVar3,0x3035,*(undefined4 *)((long)__dest + 0xec)
                                          );
                              local_e8 = &LAB_00309b20;
                              local_90 = &LAB_00309880;
                              for (lVar26 = 0; lVar25 = lVar26 * 0x18,
                                  (int)lVar26 < *(int *)(param_1 + 0x1b8); lVar26 = lVar26 + 1) {
                                lVar30 = *(long *)(param_1 + 0x1c0);
                                pcVar27 = *(code **)(lVar30 + lVar25 + 0x10);
                                if ((pcVar27 != (code *)0x0) &&
                                   (iVar16 = (*pcVar27)(*(undefined4 *)(lVar30 + lVar25),puVar33[1])
                                   , iVar16 == 0)) goto LAB_0030cf34;
                                iVar16 = *(int *)(lVar30 + lVar25 + 8);
                                if (iVar16 == 1) {
                                  puVar28 = local_e8;
                                }
                                else if (iVar16 == 0) {
                                  puVar28 = local_90;
                                }
                                else {
                                  puVar28 = &LAB_00309dc0;
                                  if (iVar16 != 2) {
                                    puVar28 = (undefined1 *)0x0;
                                  }
                                }
                                puVar21 = puVar33 + 1;
                                puVar33 = puVar33 + 2;
                                FUN_0020a088(plVar34,uVar3,puVar28,*(undefined4 *)(lVar30 + lVar25),
                                             *puVar21);
                              }
                              if (uVar3 == 0) goto LAB_0030ccb4;
                              goto LAB_0030cc78;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_0030cf34:
            *(undefined4 *)(lVar19 + 0x18) = 0x3004;
            uVar32 = 0;
            FUN_003a4640(__dest);
            FUN_003a4640(plVar34);
            goto LAB_0030caec;
          }
          lVar26 = 0;
          do {
            if (plVar34[lVar26] != 0) {
              piVar22 = (int *)FUN_0030ba60(plVar34[lVar26],0x3028);
              if (piVar22 == (int *)0x0) {
                iVar17 = 0;
              }
              else {
                iVar17 = *piVar22;
              }
              if (iVar16 != iVar17) {
                plVar34[lVar26] = 0;
              }
            }
            lVar26 = lVar26 + 1;
          } while ((uint)lVar26 < uVar3);
          if (*(int *)((long)__dest + 4) == -1) goto LAB_0030ce84;
LAB_0030cc78:
          uVar23 = 0;
          uVar18 = 0;
          if (uVar3 == 0) goto LAB_0030cca8;
          do {
            lVar26 = plVar34[uVar23];
            while (uVar18 = (uint)uVar23, lVar26 != 0) {
              uVar18 = uVar18 + 1;
              uVar23 = (ulong)uVar18;
              if (uVar3 <= uVar18) goto LAB_0030cca8;
              lVar26 = plVar34[uVar23];
            }
            plVar29 = plVar34 + uVar23;
            do {
              uVar24 = (int)uVar23 + 1;
              uVar23 = (ulong)uVar24;
              if (uVar3 <= uVar24) goto LAB_0030cca8;
            } while (plVar34[uVar23] == 0);
            *plVar29 = plVar34[uVar23];
            plVar34[uVar23] = 0;
LAB_0030cca8:
            uVar23 = (ulong)(uVar18 + 1);
          } while (uVar18 + 1 < uVar3);
        }
LAB_0030ccb4:
        *(undefined4 *)(lVar19 + 0x18) = 0x3000;
        uVar3 = *(uint *)(param_1 + 0xb0);
        if ((uVar3 == 0) || (*plVar34 == 0)) {
          uVar3 = 0;
          if (param_3 == 0) goto LAB_0030cfa0;
        }
        else {
          uVar18 = 0;
          plVar29 = plVar34;
          do {
            plVar29 = plVar29 + 1;
            uVar18 = uVar18 + 1;
            if (uVar18 == uVar3) {
              if (param_3 == 0) goto LAB_0030cfa0;
              goto LAB_0030ccfc;
            }
          } while (*plVar29 != 0);
          uVar3 = uVar18;
          if (param_3 == 0) {
LAB_0030cfa0:
            uVar32 = 1;
            *param_5 = uVar3;
            goto LAB_0030cadc;
          }
          if (uVar18 != 0) {
LAB_0030ccfc:
            uVar18 = 0;
            local_80 = plVar34;
            while( true ) {
              puVar15 = PTR_LAB_013b7cb8;
              puVar14 = PTR_LAB_013b7cb0;
              puVar13 = PTR_LAB_013b7ca8;
              puVar12 = PTR_LAB_013b7ca0;
              puVar11 = PTR_LAB_013b7c98;
              puVar10 = PTR_LAB_013b7c90;
              puVar9 = PTR_FUN_013b7c88;
              puVar8 = PTR_LAB_013b7c80;
              puVar7 = PTR_FUN_013b7c78;
              puVar6 = PTR_FUN_013b7c70;
              uVar24 = uVar18 + 1;
              uVar31 = uVar24;
              if (uVar24 == uVar3) break;
              do {
                local_f0 = plVar34 + uVar18;
                local_60[0] = puVar6;
                local_60[1] = puVar7;
                local_60[2] = puVar8;
                local_60[3] = puVar9;
                local_60[4] = puVar10;
                local_60[5] = puVar11;
                local_60[6] = puVar12;
                local_60[7] = puVar13;
                lVar25 = plVar34[uVar31];
                lVar19 = 0;
                lVar26 = plVar34[uVar18];
                local_60[8] = puVar14;
                local_60[9] = puVar15;
                local_60[10] = PTR_LAB_013b7cc0;
                local_60[0xb] = PTR_LAB_013b7cc8;
                do {
                  ppuVar2 = local_60 + lVar19;
                  puVar21 = &DAT_01142e30 + lVar19;
                  lVar19 = lVar19 + 1;
                  iVar16 = (*(code *)*ppuVar2)(lVar25,lVar26,*puVar21,__dest);
                  if (iVar16 != 0) {
                    if (iVar16 < 0) {
                      local_f0 = plVar34 + uVar31;
                      uVar18 = uVar31;
                    }
                    break;
                  }
                } while (lVar19 != 0xc);
                uVar31 = uVar31 + 1;
              } while (uVar31 < uVar3);
              lVar19 = *local_80;
              *local_80 = *local_f0;
              *local_f0 = lVar19;
              uVar18 = uVar24;
              local_80 = local_80 + 1;
            }
          }
        }
        if ((int)param_4 < (int)uVar3) {
          uVar3 = param_4;
        }
        *param_5 = uVar3;
        if (uVar3 != 0) {
          uVar23 = 0;
          do {
            *(long *)(param_3 + uVar23 * 8) = plVar34[uVar23];
            uVar3 = (int)uVar23 + 1;
            uVar23 = (ulong)uVar3;
          } while (uVar3 < *param_5);
        }
        uVar32 = 1;
      }
    }
    else {
      plVar34 = (long *)0x0;
      uVar32 = 0;
    }
  }
LAB_0030cadc:
  FUN_003a4640(__dest);
  FUN_003a4640(plVar34);
LAB_0030caec:
  FUN_0030e3c0(param_1);
  return uVar32;
}

