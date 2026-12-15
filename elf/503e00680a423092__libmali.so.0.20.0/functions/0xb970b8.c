// 功能：功能未能确认；可见对 calloc、memcpy 的调用。
// rea decompile_all
// name: FUN_00b970b8
// address: 0xb970b8
// body: available
// range: 0xb970b8-0xb9900f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b970b8(long param_1,long param_2)

{
  char *pcVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  ushort uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined4 *puVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined8 uVar16;
  void *pvVar17;
  ushort *puVar18;
  long lVar19;
  uint *puVar20;
  ulong *puVar21;
  short *psVar22;
  int *piVar23;
  uint uVar24;
  int iVar25;
  ulong uVar26;
  ulong uVar27;
  code *pcVar28;
  long lVar29;
  uint *puVar30;
  int *piVar31;
  int iVar32;
  long lVar33;
  undefined4 *puVar34;
  long lVar35;
  uint uVar36;
  uint uVar37;
  ulong uVar38;
  int iVar39;
  ulong *puVar40;
  int *piVar41;
  ulong uVar42;
  uint uVar43;
  long lVar44;
  long lVar45;
  uint uVar46;
  short *psVar47;
  short *psVar48;
  ulong uVar49;
  long lVar50;
  uint uVar51;
  void *pvVar52;
  undefined8 *puVar53;
  int *piVar54;
  void *__s;
  undefined4 *puVar55;
  long *plVar56;
  undefined8 *puVar57;
  ulong uVar58;
  ushort *puVar59;
  ulong *puVar60;
  int *piVar61;
  ulong *puVar62;
  char *pcVar63;
  int *piVar64;
  int *piVar65;
  short *psVar66;
  int *piVar67;
  uint local_90;
  uint local_80;
  long local_70;
  
  uVar16 = 0;
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x28);
  plVar56 = *(long **)(param_2 + 0x10);
  if (*(code **)(*plVar56 + 0x70) != (code *)&LAB_005bb30c) {
    uVar16 = (**(code **)(*plVar56 + 0x70))(plVar56);
  }
  *(undefined8 *)(param_1 + 0x80) = uVar16;
  uVar16 = 0;
  if (*(code **)(*plVar56 + 0x28) != (code *)&LAB_005bb2fc) {
    uVar16 = (**(code **)(*plVar56 + 0x28))(plVar56);
  }
  *(undefined8 *)(param_1 + 0x88) = uVar16;
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x38);
  FUN_00a81200(*(undefined8 *)(param_1 + 0x78),param_2);
  FUN_00aca1d0(param_1 + 0x90,param_2);
  *(undefined4 *)(param_1 + 0x3a8) = 0;
  uVar12 = *(uint *)(*(long *)(param_1 + 0x80) + 0x2c);
  if ((uVar12 < *(uint *)(param_1 + 0x3c8) >> 2) || (*(uint *)(param_1 + 0x3c8) < uVar12)) {
    free(*(void **)(param_1 + 0x3c0));
    pvVar52 = calloc((ulong)uVar12,1);
    if (pvVar52 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    *(void **)(param_1 + 0x3c0) = pvVar52;
    *(uint *)(param_1 + 0x3c8) = uVar12;
  }
  uVar42 = (ulong)*(uint *)(param_1 + 0x120);
  uVar12 = *(uint *)(*(long *)(param_1 + 0x78) + 0x20);
  uVar58 = (ulong)uVar12;
  if (uVar58 < uVar42) {
LAB_00b972c0:
    *(uint *)(param_1 + 0x120) = uVar12;
  }
  else if (uVar42 < uVar58) {
    if (*(uint *)(param_1 + 0x124) < uVar58) {
      FUN_00ffe354(param_1 + 0x118,param_1 + 0x128,uVar58,4);
      uVar42 = (ulong)*(uint *)(param_1 + 0x120);
    }
    lVar44 = *(long *)(param_1 + 0x118);
    uVar14 = *(undefined4 *)(param_1 + 0x128);
    puVar55 = (undefined4 *)(lVar44 + uVar58 * 4);
    puVar34 = (undefined4 *)(lVar44 + uVar42 * 4);
    if (puVar34 == puVar55) goto LAB_00b972c0;
    uVar38 = (ulong)((long)puVar55 - (long)(puVar34 + 1)) >> 2;
    uVar26 = -((ulong)puVar34 >> 2 & 3) & 3;
    uVar49 = uVar38 + 1;
    uVar27 = uVar49;
    if (uVar26 < uVar49) {
      uVar27 = uVar26;
    }
    if (uVar49 < 7) {
      uVar27 = uVar49;
LAB_00b971f4:
      *(undefined4 *)(lVar44 + uVar42 * 4) = uVar14;
      puVar10 = puVar34 + 1;
      if (uVar27 == 1) {
LAB_00b988d8:
        puVar34 = puVar10;
      }
      else {
        puVar34[1] = uVar14;
        puVar10 = puVar34 + 2;
        if (uVar27 == 2) goto LAB_00b988d8;
        puVar34[2] = uVar14;
        puVar10 = puVar34 + 3;
        if (uVar27 == 3) goto LAB_00b988d8;
        puVar34[3] = uVar14;
        puVar10 = puVar34 + 4;
        if (uVar27 == 4) goto LAB_00b988d8;
        puVar34[4] = uVar14;
        puVar10 = puVar34 + 5;
        if (uVar27 != 6) goto LAB_00b988d8;
        puVar34[5] = uVar14;
        puVar34 = puVar34 + 6;
      }
      if (uVar27 == uVar49) goto LAB_00b972c0;
    }
    else if (uVar27 != 0) goto LAB_00b971f4;
    uVar26 = ((uVar49 - uVar27) - 4 >> 2) + 1;
    if (2 < uVar38 - uVar27) {
      uVar38 = 0;
      puVar53 = (undefined8 *)(lVar44 + (uVar27 + uVar42) * 4);
      do {
        puVar53[1] = CONCAT44(uVar14,uVar14);
        *puVar53 = CONCAT44(uVar14,uVar14);
        uVar38 = uVar38 + 1;
        puVar53 = puVar53 + 2;
      } while (uVar38 < uVar26);
      puVar34 = puVar34 + uVar26 * 4;
      if (uVar49 - uVar27 == uVar26 * 4) goto LAB_00b972c0;
    }
    *puVar34 = uVar14;
    if ((puVar55 != puVar34 + 1) && (puVar34[1] = uVar14, puVar55 != puVar34 + 2)) {
      puVar34[2] = uVar14;
    }
    goto LAB_00b972c0;
  }
  if ((uVar12 < *(uint *)(param_1 + 0x208) >> 2) || (*(uint *)(param_1 + 0x208) < uVar12)) {
    free(*(void **)(param_1 + 0x200));
    pvVar52 = calloc(uVar58,1);
    if (pvVar52 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    *(void **)(param_1 + 0x200) = pvVar52;
    *(uint *)(param_1 + 0x208) = uVar12;
  }
  local_70 = *(long *)(param_2 + 0x148);
  if (local_70 != param_2 + 0x140) {
    do {
      *(long *)(param_1 + 0x110) = local_70;
      pvVar52 = *(void **)(param_1 + 0x228);
      uVar42 = (ulong)*(uint *)(*(long *)(param_1 + 0x80) + 0x10);
      if ((ulong)(*(long *)(param_1 + 0x238) - (long)pvVar52 >> 2) < uVar42) {
        if (uVar42 == 0) {
          __s = (void *)0x0;
          pvVar17 = (void *)0x0;
        }
        else {
          uVar42 = uVar42 * 4;
          __s = operator_new(uVar42);
          pvVar17 = (void *)((long)__s + uVar42);
          memset(__s,0,uVar42);
          pvVar52 = *(void **)(param_1 + 0x228);
        }
        *(void **)(param_1 + 0x228) = __s;
        *(void **)(param_1 + 0x230) = pvVar17;
        *(void **)(param_1 + 0x238) = pvVar17;
        if (pvVar52 != (void *)0x0) {
          operator_delete(pvVar52);
        }
      }
      else {
        pvVar17 = *(void **)(param_1 + 0x230);
        uVar58 = (long)pvVar17 - (long)pvVar52 >> 2;
        if (uVar58 < uVar42) {
          if (pvVar52 != pvVar17) {
            memset(pvVar52,0,((long)pvVar17 - ((long)pvVar52 + 4) & 0xfffffffffffffffcU) + 4);
            pvVar52 = *(void **)(param_1 + 0x230);
            uVar58 = (long)pvVar52 - *(long *)(param_1 + 0x228) >> 2;
          }
          if (uVar42 - uVar58 == 0) {
            lVar44 = 0;
          }
          else {
            memset(pvVar52,0,(uVar42 - uVar58) * 4);
            pvVar52 = *(void **)(param_1 + 0x230);
            lVar44 = uVar42 - ((long)pvVar52 - *(long *)(param_1 + 0x228) >> 2);
          }
          *(void **)(param_1 + 0x230) = (void *)((long)pvVar52 + lVar44 * 4);
        }
        else {
          pvVar17 = pvVar52;
          if (uVar42 != 0) {
            pvVar17 = (void *)((long)pvVar52 + uVar42 * 4);
            memset(pvVar52,0,uVar42 * 4);
          }
          *(void **)(param_1 + 0x230) = pvVar17;
        }
      }
      uVar16 = *(undefined8 *)(local_70 + 0x20);
      puVar18 = (ushort *)FUN_00a256f0(local_70);
      puVar59 = *(ushort **)(local_70 + 0xa0);
      for (; puVar59 != puVar18; puVar18 = puVar18 + 4) {
        plVar56 = *(long **)(param_1 + 0x78);
        uVar4 = *puVar18;
        pcVar28 = *(code **)(**(long **)(*plVar56 + 0x10) + 0x70);
        if (pcVar28 == (code *)&LAB_005bb30c) {
LAB_00b973a0:
                    /* WARNING: Does not return */
          pcVar28 = (code *)SoftwareBreakpoint(1000,0xb973ac);
          (*pcVar28)();
        }
        lVar44 = (*pcVar28)();
        if ((*(char *)(*(long *)(lVar44 + 0xd8) + (ulong)uVar4 * 8 + 4) != '\0') &&
           ((1L << (uVar4 & 0x3f) & *(ulong *)(plVar56[0x23] + (ulong)(uVar4 >> 6) * 8)) == 0)) {
          FUN_00b94bc0(param_1,uVar16,(uint)uVar4,2);
        }
      }
      lVar44 = param_1 + 0x240;
      *(undefined4 *)(param_1 + 0x248) = 0;
      *(undefined4 *)(param_1 + 0x298) = 0;
      for (puVar53 = *(undefined8 **)(local_70 + 0x20); puVar53 != (undefined8 *)(local_70 + 0x18);
          puVar53 = (undefined8 *)puVar53[1]) {
        psVar66 = (short *)puVar53[3];
        if (*psVar66 == 0xc) {
          pcVar63 = (char *)puVar53[5];
          if ((*pcVar63 == '\0') && (uVar12 = *(uint *)(pcVar63 + 4), (int)uVar12 < 0)) {
            uVar51 = uVar12 & 0x7fffffff;
            uVar24 = *(uint *)(param_1 + 0x138);
            bVar3 = *(byte *)(*(long *)(param_1 + 0x200) + (ulong)uVar51);
            uVar42 = (ulong)bVar3;
            if (bVar3 < uVar24) {
              do {
                lVar29 = *(long *)(param_1 + 0x130) + uVar42 * 0x18;
                if (uVar51 == (*(uint *)(lVar29 + 8) & 0x7fffffff)) {
                  if ((lVar29 != *(long *)(param_1 + 0x130) + (ulong)uVar24 * 0x18) &&
                     (*(short *)(lVar29 + 0xc) != 0)) {
                    FUN_00b93784(param_1 + 0x80,puVar53,pcVar63);
                    uVar51 = *(uint *)(param_1 + 0x220);
                    piVar54 = *(int **)(param_1 + 0x210);
                    goto joined_r0x00b97f9c;
                  }
                  break;
                }
                uVar36 = (int)uVar42 + 0x100;
                uVar42 = (ulong)uVar36;
              } while (uVar36 < uVar24);
            }
            if (*(int *)(*(long *)(param_1 + 0x118) + (ulong)uVar51 * 4) == -1) {
              FUN_00a78440(pcVar63,0);
              uVar51 = *(uint *)(param_1 + 0x220);
              piVar54 = *(int **)(param_1 + 0x210);
joined_r0x00b97f9c:
              if (uVar51 == 0) {
LAB_00b98724:
                uVar24 = uVar51 * 2 - 1;
                uVar24 = uVar24 | uVar24 >> 1;
                uVar24 = uVar24 | uVar24 >> 2;
                uVar24 = uVar24 | uVar24 >> 4;
                uVar24 = uVar24 | uVar24 >> 8;
                uVar24 = (uVar24 | uVar24 >> 0x10) + 1;
                if (uVar24 < 0x40) {
                  uVar24 = 0x40;
                }
                *(uint *)(param_1 + 0x220) = uVar24;
                puVar34 = operator_new((ulong)uVar24 * 0x28);
                *(undefined4 **)(param_1 + 0x210) = puVar34;
                uVar24 = *(uint *)(param_1 + 0x220);
                if (piVar54 == (int *)0x0) {
                  *(undefined4 *)(param_1 + 0x218) = 0;
                  *(undefined4 *)(param_1 + 0x21c) = 0;
                  puVar55 = puVar34 + (ulong)uVar24 * 10;
                  if (puVar34 != puVar55) {
                    do {
                      if (puVar34 != (undefined4 *)0x0) {
                        *puVar34 = 0xffffffff;
                      }
                      puVar34 = puVar34 + 10;
                    } while (puVar55 != puVar34);
                    goto LAB_00b98874;
                  }
                  iVar32 = 1;
                }
                else {
                  *(undefined4 *)(param_1 + 0x218) = 0;
                  puVar55 = puVar34 + (ulong)uVar24 * 10;
                  *(undefined4 *)(param_1 + 0x21c) = 0;
                  for (; puVar34 != puVar55; puVar34 = puVar34 + 10) {
                    if (puVar34 != (undefined4 *)0x0) {
                      *puVar34 = 0xffffffff;
                    }
                  }
                  piVar61 = piVar54 + 6;
                  if (piVar54 != piVar54 + (ulong)uVar51 * 10) {
                    piVar64 = piVar54;
                    do {
                      iVar32 = *piVar64;
                      if (1 < iVar32 + 2U) {
                        lVar29 = *(long *)(param_1 + 0x210);
                        if (*(int *)(param_1 + 0x220) == 0) goto LAB_00b98bb4;
                        uVar36 = *(int *)(param_1 + 0x220) - 1;
                        uVar24 = iVar32 * 0x25 & uVar36;
                        piVar41 = (int *)(lVar29 + (ulong)uVar24 * 0x28);
                        iVar25 = *(int *)(lVar29 + (ulong)uVar24 * 0x28);
                        if ((iVar32 == iVar25) || (iVar25 == -1)) {
LAB_00b9880c:
                          piVar65 = piVar41;
                        }
                        else {
                          iVar39 = 1;
                          piVar65 = (int *)0x0;
                          do {
                            if ((piVar65 == (int *)0x0) && (iVar25 == -2)) {
                              piVar65 = piVar41;
                            }
                            uVar24 = uVar24 + iVar39 & uVar36;
                            iVar39 = iVar39 + 1;
                            piVar41 = (int *)(lVar29 + (ulong)uVar24 * 0x28);
                            iVar25 = *(int *)(lVar29 + (ulong)uVar24 * 0x28);
                            if (iVar32 == iVar25) goto LAB_00b9880c;
                          } while (iVar25 != -1);
                          if (piVar65 == (int *)0x0) goto LAB_00b9880c;
                        }
                        piVar41 = piVar65 + 6;
                        piVar23 = piVar65 + 2;
                        *piVar65 = iVar32;
                        *(int **)(piVar65 + 2) = piVar41;
                        piVar65[4] = 0;
                        piVar65[5] = 2;
                        uVar24 = piVar64[4];
                        if ((uVar24 == 0) || (piVar23 == piVar64 + 2)) {
                          piVar67 = piVar61;
                        }
                        else {
                          piVar67 = *(int **)(piVar64 + 2);
                          if (piVar67 == piVar61) {
                            uVar42 = (ulong)uVar24;
                            piVar31 = piVar61;
                            if (2 < uVar42) {
                              FUN_00ffe354(piVar23,piVar41,uVar42,8);
                              piVar31 = *(int **)(piVar64 + 2);
                              piVar41 = *(int **)(piVar65 + 2);
                              uVar42 = (ulong)(uint)piVar64[4];
                            }
                            if (uVar42 != 0) {
                              memcpy(piVar41,piVar31,uVar42 << 3);
                            }
                            piVar65[4] = uVar24;
                            piVar64[4] = 0;
                          }
                          else {
                            *(int **)piVar23 = piVar67;
                            piVar65[4] = piVar64[4];
                            piVar65[5] = piVar64[5];
                            *(int **)(piVar64 + 2) = piVar61;
                            piVar64[5] = 0;
                            piVar64[4] = 0;
                            piVar67 = piVar61;
                          }
                        }
                        *(int *)(param_1 + 0x218) = *(int *)(param_1 + 0x218) + 1;
                        if (*(int **)(piVar64 + 2) != piVar67) {
                          free(*(int **)(piVar64 + 2));
                        }
                      }
                      piVar64 = piVar64 + 10;
                      piVar61 = piVar61 + 10;
                    } while (piVar54 + (ulong)uVar51 * 10 != piVar64);
                  }
                  operator_delete(piVar54);
LAB_00b98874:
                  puVar34 = *(undefined4 **)(param_1 + 0x210);
                  uVar24 = *(uint *)(param_1 + 0x220);
                  iVar32 = *(int *)(param_1 + 0x218) + 1;
                }
                if (uVar24 == 0) {
LAB_00b98c50:
                  *(int *)(param_1 + 0x218) = iVar32;
                    /* WARNING: Does not return */
                  pcVar28 = (code *)SoftwareBreakpoint(1000,0xb98c60);
                  (*pcVar28)();
                }
                uVar51 = uVar24 - 1 & uVar12 * 0x25;
                puVar20 = puVar34 + (ulong)uVar51 * 10;
                uVar36 = puVar34[(ulong)uVar51 * 10];
                if ((uVar12 != uVar36) && (uVar36 != 0xffffffff)) {
                  iVar25 = 1;
                  puVar30 = (uint *)0x0;
                  do {
                    if ((puVar30 == (uint *)0x0) && (uVar36 == 0xfffffffe)) {
                      puVar30 = puVar20;
                    }
                    uVar51 = uVar51 + iVar25 & uVar24 - 1;
                    iVar25 = iVar25 + 1;
                    puVar20 = puVar34 + (ulong)uVar51 * 10;
                    uVar36 = puVar34[(ulong)uVar51 * 10];
                    if (uVar12 == uVar36) goto LAB_00b988b0;
                  } while (uVar36 != 0xffffffff);
                  if (puVar30 != (uint *)0x0) goto LAB_00b9897c;
                }
LAB_00b988b0:
                puVar30 = puVar20;
LAB_00b9897c:
                *(int *)(param_1 + 0x218) = iVar32;
                if (*puVar30 != 0xffffffff) {
                  *(int *)(param_1 + 0x21c) = *(int *)(param_1 + 0x21c) + -1;
                }
                *puVar30 = uVar12;
                *(uint **)(puVar30 + 2) = puVar30 + 6;
                uVar12 = 0;
                puVar30[4] = 0;
                puVar30[5] = 2;
              }
              else {
                uVar2 = uVar51 - 1;
                uVar24 = uVar12 * 0x25 & uVar2;
                puVar20 = (uint *)(piVar54 + (ulong)uVar24 * 10);
                uVar36 = piVar54[(ulong)uVar24 * 10];
                if (uVar12 != uVar36) {
                  if (uVar36 == 0xffffffff) {
LAB_00b98948:
                    puVar30 = puVar20;
                  }
                  else {
                    iVar32 = 1;
                    puVar30 = (uint *)0x0;
                    do {
                      if ((puVar30 == (uint *)0x0) && (uVar36 == 0xfffffffe)) {
                        puVar30 = puVar20;
                      }
                      uVar24 = uVar24 + iVar32 & uVar2;
                      iVar32 = iVar32 + 1;
                      puVar20 = (uint *)(piVar54 + (ulong)uVar24 * 10);
                      uVar36 = piVar54[(ulong)uVar24 * 10];
                      if (uVar12 == uVar36) goto LAB_00b97fd0;
                    } while (uVar36 != 0xffffffff);
                    if (puVar30 == (uint *)0x0) goto LAB_00b98948;
                  }
                  iVar32 = *(int *)(param_1 + 0x218) + 1;
                  if (uVar51 * 3 <= (uint)(iVar32 * 4)) goto LAB_00b98724;
                  if ((uVar51 - *(int *)(param_1 + 0x21c)) - iVar32 <= uVar51 >> 3) {
                    uVar2 = uVar2 | uVar2 >> 1;
                    uVar2 = uVar2 | uVar2 >> 2;
                    uVar2 = uVar2 | uVar2 >> 4;
                    uVar2 = uVar2 | uVar2 >> 8;
                    uVar24 = (uVar2 | uVar2 >> 0x10) + 1;
                    if (uVar24 < 0x40) {
                      uVar24 = 0x40;
                    }
                    *(uint *)(param_1 + 0x220) = uVar24;
                    puVar34 = operator_new((ulong)uVar24 * 0x28);
                    *(undefined4 **)(param_1 + 0x210) = puVar34;
                    uVar24 = *(uint *)(param_1 + 0x220);
                    if (piVar54 == (int *)0x0) {
                      *(undefined4 *)(param_1 + 0x218) = 0;
                      *(undefined4 *)(param_1 + 0x21c) = 0;
                      puVar55 = puVar34 + (ulong)uVar24 * 10;
                      if (puVar34 != puVar55) {
                        do {
                          if (puVar34 != (undefined4 *)0x0) {
                            *puVar34 = 0xffffffff;
                          }
                          puVar34 = puVar34 + 10;
                        } while (puVar55 != puVar34);
                        goto LAB_00b98b24;
                      }
                      iVar32 = 1;
                    }
                    else {
                      *(undefined4 *)(param_1 + 0x218) = 0;
                      puVar55 = puVar34 + (ulong)uVar24 * 10;
                      *(undefined4 *)(param_1 + 0x21c) = 0;
                      for (; puVar34 != puVar55; puVar34 = puVar34 + 10) {
                        if (puVar34 != (undefined4 *)0x0) {
                          *puVar34 = 0xffffffff;
                        }
                      }
                      piVar61 = piVar54 + 6;
                      if (piVar54 != piVar54 + (ulong)uVar51 * 10) {
                        piVar64 = piVar54;
                        do {
                          iVar32 = *piVar64;
                          if (1 < iVar32 + 2U) {
                            lVar29 = *(long *)(param_1 + 0x210);
                            if (*(int *)(param_1 + 0x220) == 0) {
LAB_00b98bb4:
                              uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                              pcVar28 = (code *)SoftwareBreakpoint(1000,0xb98bc0);
                              (*pcVar28)();
                            }
                            uVar36 = *(int *)(param_1 + 0x220) - 1;
                            uVar24 = iVar32 * 0x25 & uVar36;
                            piVar41 = (int *)(lVar29 + (ulong)uVar24 * 0x28);
                            iVar25 = *(int *)(lVar29 + (ulong)uVar24 * 0x28);
                            if ((iVar32 == iVar25) || (iVar25 == -1)) {
LAB_00b98abc:
                              piVar65 = piVar41;
                            }
                            else {
                              iVar39 = 1;
                              piVar65 = (int *)0x0;
                              do {
                                if ((piVar65 == (int *)0x0) && (iVar25 == -2)) {
                                  piVar65 = piVar41;
                                }
                                uVar24 = uVar24 + iVar39 & uVar36;
                                iVar39 = iVar39 + 1;
                                piVar41 = (int *)(lVar29 + (ulong)uVar24 * 0x28);
                                iVar25 = *(int *)(lVar29 + (ulong)uVar24 * 0x28);
                                if (iVar32 == iVar25) goto LAB_00b98abc;
                              } while (iVar25 != -1);
                              if (piVar65 == (int *)0x0) goto LAB_00b98abc;
                            }
                            piVar41 = piVar65 + 6;
                            piVar23 = piVar65 + 2;
                            *piVar65 = iVar32;
                            *(int **)(piVar65 + 2) = piVar41;
                            piVar65[4] = 0;
                            piVar65[5] = 2;
                            uVar24 = piVar64[4];
                            if ((uVar24 == 0) || (piVar23 == piVar64 + 2)) {
                              piVar67 = piVar61;
                            }
                            else {
                              piVar67 = *(int **)(piVar64 + 2);
                              if (piVar67 == piVar61) {
                                uVar42 = (ulong)uVar24;
                                piVar31 = piVar61;
                                if (2 < uVar42) {
                                  FUN_00ffe354(piVar23,piVar41,uVar42,8);
                                  piVar31 = *(int **)(piVar64 + 2);
                                  piVar41 = *(int **)(piVar65 + 2);
                                  uVar42 = (ulong)(uint)piVar64[4];
                                }
                                if (uVar42 != 0) {
                                  memcpy(piVar41,piVar31,uVar42 << 3);
                                }
                                piVar65[4] = uVar24;
                                piVar64[4] = 0;
                              }
                              else {
                                *(int **)piVar23 = piVar67;
                                piVar65[4] = piVar64[4];
                                piVar65[5] = piVar64[5];
                                *(int **)(piVar64 + 2) = piVar61;
                                piVar64[5] = 0;
                                piVar64[4] = 0;
                                piVar67 = piVar61;
                              }
                            }
                            *(int *)(param_1 + 0x218) = *(int *)(param_1 + 0x218) + 1;
                            if (*(int **)(piVar64 + 2) != piVar67) {
                              free(*(int **)(piVar64 + 2));
                            }
                          }
                          piVar64 = piVar64 + 10;
                          piVar61 = piVar61 + 10;
                        } while (piVar54 + (ulong)uVar51 * 10 != piVar64);
                      }
                      operator_delete(piVar54);
LAB_00b98b24:
                      puVar34 = *(undefined4 **)(param_1 + 0x210);
                      uVar24 = *(uint *)(param_1 + 0x220);
                      iVar32 = *(int *)(param_1 + 0x218) + 1;
                    }
                    if (uVar24 == 0) goto LAB_00b98c50;
                    uVar51 = uVar24 - 1 & uVar12 * 0x25;
                    puVar20 = puVar34 + (ulong)uVar51 * 10;
                    uVar36 = puVar34[(ulong)uVar51 * 10];
                    if ((uVar12 != uVar36) && (uVar36 != 0xffffffff)) {
                      iVar25 = 1;
                      puVar30 = (uint *)0x0;
                      do {
                        if ((puVar30 == (uint *)0x0) && (uVar36 == 0xfffffffe)) {
                          puVar30 = puVar20;
                        }
                        uVar51 = uVar51 + iVar25 & uVar24 - 1;
                        iVar25 = iVar25 + 1;
                        puVar20 = puVar34 + (ulong)uVar51 * 10;
                        uVar36 = puVar34[(ulong)uVar51 * 10];
                        if (uVar12 == uVar36) goto LAB_00b98b5c;
                      } while (uVar36 != 0xffffffff);
                      if (puVar30 != (uint *)0x0) goto LAB_00b9897c;
                    }
LAB_00b98b5c:
                    puVar30 = puVar20;
                  }
                  goto LAB_00b9897c;
                }
LAB_00b97fd0:
                uVar12 = puVar20[4];
                puVar30 = puVar20;
                if (puVar20[5] <= uVar12) {
                  FUN_00ffe354(puVar20 + 2,puVar20 + 6,0);
                  uVar12 = puVar20[4];
                }
              }
              *(undefined8 **)(*(long *)(puVar30 + 2) + (ulong)uVar12 * 8) = puVar53;
              puVar30[4] = puVar30[4] + 1;
            }
            else {
              FUN_00a5ea1c(puVar53);
            }
          }
        }
        else {
          if (*psVar66 == 0xf) {
            puVar20 = (uint *)puVar53[5];
            uVar24 = *puVar20;
            uVar36 = puVar20[8];
            uVar51 = puVar20[1];
            uVar12 = puVar20[9];
            *(undefined4 *)(param_1 + 0x3a8) = 0;
            local_90 = uVar24 >> 8 & 0xfff;
            uVar24 = *(uint *)(puVar53 + 6);
            local_80 = uVar36 >> 8 & 0xfff;
            if (uVar24 == 0) goto LAB_00b9803c;
LAB_00b9746c:
            uVar36 = 0;
            bVar9 = false;
            bVar7 = false;
            bVar8 = false;
            uVar13 = 0;
            uVar2 = 0;
            do {
              lVar33 = puVar53[5];
              lVar19 = (ulong)uVar13 * 0x20;
              lVar29 = lVar33 + lVar19;
              if (*(char *)(lVar33 + lVar19) == '\f') {
                lVar29 = *(long *)(lVar29 + 0x10);
                lVar19 = *(long *)(param_1 + 0x78);
                uVar43 = *(int *)(lVar19 + 0x110) + 0x1fU >> 5;
                if (uVar43 < 2) {
                  uVar42 = 0;
                }
                else {
                  lVar33 = 0;
                  uVar15 = uVar43 - 2 >> 1;
                  do {
                    *(ulong *)(*(long *)(lVar19 + 0x100) + lVar33) =
                         (ulong)~*(uint *)(lVar29 + lVar33) |
                         *(ulong *)(*(long *)(lVar19 + 0x100) + lVar33) |
                         (ulong)~*(uint *)(lVar29 + lVar33 + 4) << 0x20;
                    lVar33 = lVar33 + 8;
                  } while (lVar33 != ((ulong)uVar15 + 1) * 8);
                  lVar29 = lVar29 + lVar33;
                  uVar42 = (ulong)(uVar15 + 1);
                  uVar43 = uVar43 & 1;
                }
                if (uVar43 != 0) {
                  uVar58 = 0;
                  lVar33 = lVar29 + 4;
                  while( true ) {
                    uVar49 = uVar58 & 0x3f;
                    uVar58 = (ulong)((int)uVar58 + 0x20);
                    *(ulong *)(*(long *)(lVar19 + 0x100) + uVar42 * 8) =
                         *(ulong *)(*(long *)(lVar19 + 0x100) + uVar42 * 8) |
                         (ulong)~*(uint *)(lVar33 + -4) << uVar49;
                    if (lVar33 == lVar29 + 4) break;
                    lVar33 = lVar33 + 4;
                  }
                }
                uVar43 = *(uint *)(lVar19 + 0x110);
                uVar15 = uVar43 + 0x3f >> 6;
                uVar42 = (ulong)uVar15;
                if (uVar42 < *(ulong *)(lVar19 + 0x108)) {
                  lVar29 = *(ulong *)(lVar19 + 0x108) - uVar42;
                  if (lVar29 != 0) {
                    memset((void *)(*(long *)(lVar19 + 0x100) + uVar42 * 8),0,lVar29 * 8);
                    uVar43 = *(uint *)(lVar19 + 0x110);
                  }
                }
                if ((uVar43 & 0x3f) != 0) {
                  uVar15 = uVar15 - 1;
                  *(ulong *)(*(long *)(lVar19 + 0x100) + (ulong)uVar15 * 8) =
                       *(ulong *)(*(long *)(lVar19 + 0x100) + (ulong)uVar15 * 8) &
                       (-1L << (uVar43 & 0x3f) ^ 0xffffffffffffffffU);
                }
              }
              else if (*(char *)(lVar33 + lVar19) == '\0') {
                uVar43 = *(uint *)(lVar29 + 4);
                if (uVar43 != 0) {
                  if ((int)uVar43 < 0) {
                    uVar36 = uVar13 + 1;
                    if ((*(byte *)(lVar29 + 3) & 1) == 0) {
                      if ((uVar2 == 0) && (uVar13 < (ushort)psVar66[1])) {
                        uVar2 = *(uint *)(*(long *)(psVar66 + 0x14) + (ulong)uVar13 * 8 + 4) & 1;
                      }
                    }
                    else {
                      if ((*(byte *)(lVar29 + 3) & 0x40) != 0) {
                        bVar7 = true;
                      }
                      if (((*(uint *)(lVar33 + lVar19) >> 8 & 0xfff) != 0) &&
                         (cVar11 = FUN_00a5a550(puVar53,uVar43,0), cVar11 != '\0')) {
                        bVar8 = true;
                      }
                    }
                  }
                  else {
                    plVar56 = *(long **)(param_1 + 0x78);
                    pcVar28 = *(code **)(**(long **)(*plVar56 + 0x10) + 0x70);
                    if (pcVar28 == (code *)&LAB_005bb30c) goto LAB_00b973a0;
                    lVar19 = (*pcVar28)();
                    if ((*(char *)(*(long *)(lVar19 + 0xd8) + (ulong)uVar43 * 8 + 4) != '\0') &&
                       ((1L << (uVar43 & 0x3f) &
                        *(ulong *)(plVar56[0x23] + (ulong)(uVar43 >> 6) * 8)) == 0)) {
                      bVar3 = *(byte *)(lVar29 + 3);
                      if ((bVar3 & 1) == 0) {
                        if ((bVar3 >> 4 & 1) == 0) {
                          uVar43 = *(uint *)(lVar29 + 4);
                          lVar19 = *(long *)(param_1 + 0x80);
                          uVar4 = (ushort)uVar43;
                          if (lVar19 == 0) {
                    /* WARNING: Does not return */
                            pcVar28 = (code *)SoftwareBreakpoint(1000,0xb98300);
                            (*pcVar28)();
                          }
                          uVar15 = *(uint *)(*(long *)(lVar19 + 8) + (ulong)uVar4 * 0x18 + 0x10);
                          lVar33 = (ulong)(uVar15 >> 4) * 2;
                          puVar18 = (ushort *)(*(long *)(lVar19 + 0x38) + lVar33 + 2);
                          uVar15 = (uint)*(ushort *)(*(long *)(lVar19 + 0x38) + lVar33) +
                                   (uVar43 & 0xffff) * (uVar15 & 0xf);
                          if (puVar18 == (ushort *)0x0) {
                            lVar33 = *(long *)(param_1 + 0x228);
                            lVar35 = (ulong)uVar43 * 4;
                            puVar34 = (undefined4 *)(lVar33 + lVar35);
                            iVar32 = *(int *)(lVar33 + (ulong)uVar43 * 4);
                            if (iVar32 != 1) {
                              if (iVar32 == 0) goto LAB_00b984bc;
joined_r0x00b984b0:
                              if (iVar32 != 2) goto LAB_00b984b4;
                              *puVar34 = 1;
                            }
                          }
                          else {
                            uVar46 = *(uint *)(param_1 + 0x3a8);
                            do {
                              uVar58 = (ulong)(ushort)uVar15;
                              lVar19 = *(long *)(param_1 + 0x3c0);
                              bVar3 = *(byte *)(lVar19 + uVar58);
                              uVar42 = (ulong)bVar3;
                              if (bVar3 < uVar46) {
                                lVar35 = *(long *)(param_1 + 0x3a0);
                                lVar33 = (ulong)(uint)bVar3 * 2;
                                uVar6 = *(ushort *)(lVar35 + lVar33);
                                while ((uVar15 & 0xffff) != (uint)uVar6) {
                                  uVar37 = (int)uVar42 + 0x100;
                                  uVar42 = (ulong)uVar37;
                                  if (uVar46 <= uVar37) goto LAB_00b981a8;
                                  lVar33 = uVar42 * 2;
                                  uVar6 = *(ushort *)(lVar35 + lVar33);
                                }
                                if (lVar35 + lVar33 == lVar35 + (ulong)uVar46 * 2) {
                                  *(char *)(lVar19 + uVar58) = (char)uVar46;
                                  uVar46 = *(uint *)(param_1 + 0x3a8);
                                  if (*(uint *)(param_1 + 0x3ac) <= uVar46) goto LAB_00b98260;
                                  goto LAB_00b981bc;
                                }
                              }
                              else {
LAB_00b981a8:
                                *(char *)(lVar19 + uVar58) = (char)uVar46;
                                uVar46 = *(uint *)(param_1 + 0x3a8);
                                if (*(uint *)(param_1 + 0x3ac) <= uVar46) {
LAB_00b98260:
                                  FUN_00ffe354(param_1 + 0x3a0,param_1 + 0x3b0,0,2);
                                  uVar46 = *(uint *)(param_1 + 0x3a8);
                                }
LAB_00b981bc:
                                *(ushort *)(*(long *)(param_1 + 0x3a0) + (ulong)uVar46 * 2) =
                                     (ushort)uVar15;
                                uVar46 = *(int *)(param_1 + 0x3a8) + 1;
                                *(uint *)(param_1 + 0x3a8) = uVar46;
                              }
                              uVar15 = (uint)*puVar18 + (uVar15 & 0xffff);
                            } while ((*puVar18 != 0) &&
                                    (puVar18 = puVar18 + 1, puVar18 != (ushort *)0x0));
                            lVar33 = *(long *)(param_1 + 0x228);
                            iVar32 = *(int *)(lVar33 + (ulong)uVar43 * 4);
                            lVar35 = (ulong)uVar43 * 4;
                            puVar34 = (undefined4 *)(lVar33 + lVar35);
                            if (iVar32 != 1) {
                              if (iVar32 != 0) goto joined_r0x00b984b0;
LAB_00b984b4:
                              lVar19 = *(long *)(param_1 + 0x80);
                              if (lVar19 == 0) {
                    /* WARNING: Does not return */
                                pcVar28 = (code *)SoftwareBreakpoint(1000,0xb986b8);
                                (*pcVar28)();
                              }
LAB_00b984bc:
                              lVar45 = (lVar35 - (ulong)uVar43) * 8;
                              uVar42 = 0;
                              uVar46 = 0;
                              lVar50 = *(long *)(lVar19 + 8);
                              uVar49 = *(ulong *)(lVar19 + 0x38);
                              uVar15 = *(uint *)(lVar50 + lVar45 + 0x10);
                              lVar35 = (ulong)(uVar15 >> 4) * 2;
                              psVar48 = (short *)(uVar49 + lVar35);
                              uVar58 = (ulong)(ushort)(*(short *)(uVar49 + lVar35) +
                                                      uVar4 * ((ushort)uVar15 & 0xf));
LAB_00b98500:
                              psVar47 = psVar48 + 1;
                              if (psVar47 == (short *)0x0) goto LAB_00b98708;
                              uVar46 = (uint)*(ushort *)(*(long *)(lVar19 + 0x30) + uVar58 * 4 + 2);
                              uVar15 = (uint)*(ushort *)(*(long *)(lVar19 + 0x30) + uVar58 * 4);
                              psVar48 = psVar47;
                              if (uVar15 == 0) goto LAB_00b986ec;
                              do {
                                uVar42 = (ulong)uVar15;
                                psVar22 = (short *)(uVar49 + (ulong)*(uint *)(lVar50 + uVar42 * 0x18
                                                                             + 8) * 2);
                                while( true ) {
                                  uVar15 = uVar46;
                                  if (psVar22 == (short *)0x0) goto LAB_00b98638;
                                  if (uVar43 != (uint)uVar42) break;
                                  sVar5 = *psVar22;
                                  uVar42 = (ulong)(ushort)(sVar5 + uVar4);
                                  psVar22 = psVar22 + 1;
                                  if (sVar5 == 0) {
                                    psVar22 = (short *)0x0;
                                  }
                                }
LAB_00b9855c:
                                if (psVar47 == (short *)0x0) {
LAB_00b985f8:
                                  *(undefined4 *)(lVar33 + (ulong)uVar4 * 4) = 1;
                                  *(byte *)(lVar29 + 3) = *(byte *)(lVar29 + 3) | 4;
                                  goto LAB_00b97524;
                                }
                                uVar37 = *(uint *)(lVar33 + uVar42 * 4);
                                psVar48 = (short *)(lVar33 + uVar42 * 4);
                                if (uVar37 == 0) {
LAB_00b985d4:
                                  uVar6 = (short)uVar42 + *psVar22;
                                  if (*psVar22 != 0) goto LAB_00b98614;
                                  do {
                                    if (uVar46 == 0) {
                                      uVar58 = (ulong)(ushort)(*psVar47 + (short)uVar58);
                                      if ((*psVar47 == 0) ||
                                         (psVar47 = psVar47 + 1, psVar47 == (short *)0x0))
                                      goto LAB_00b985f8;
                                      uVar42 = (ulong)*(ushort *)
                                                       (*(long *)(lVar19 + 0x30) + uVar58 * 4);
                                      uVar46 = (uint)*(ushort *)
                                                      (*(long *)(lVar19 + 0x30) + uVar58 * 4 + 2);
                                      psVar22 = (short *)(*(long *)(lVar19 + 0x38) +
                                                         (ulong)*(uint *)(*(long *)(lVar19 + 8) +
                                                                          uVar42 * 0x18 + 8) * 2);
                                    }
                                    else {
                                      uVar42 = (ulong)uVar46;
                                      uVar27 = (ulong)uVar46;
                                      uVar46 = 0;
                                      psVar22 = (short *)(*(long *)(lVar19 + 0x38) +
                                                         (ulong)*(uint *)(*(long *)(lVar19 + 8) +
                                                                          uVar27 * 0x18 + 8) * 2);
                                    }
                                    do {
                                      if (uVar43 != (uint)uVar42) goto LAB_00b9855c;
                                      uVar6 = (short)uVar42 + *psVar22;
                                      if (*psVar22 == 0) break;
LAB_00b98614:
                                      uVar42 = (ulong)uVar6;
                                      psVar22 = psVar22 + 1;
                                    } while (psVar22 != (short *)0x0);
                                  } while( true );
                                }
                                uVar15 = uVar46;
                                if (uVar37 < 3) {
                                  uVar49 = *(ulong *)(*(long *)(param_1 + 0x80) + 0x38);
                                  lVar33 = (ulong)*(uint *)(*(long *)(*(long *)(param_1 + 0x80) + 8)
                                                            + lVar45 + 8) * 2;
                                  puVar18 = (ushort *)(uVar49 + lVar33 + 2);
                                  uVar37 = (uint)*(ushort *)(uVar49 + lVar33);
                                  uVar15 = (uVar43 & 0xffff) + uVar37;
                                  if (uVar37 == 0) {
                                    puVar18 = (ushort *)0x0;
                                  }
                                  do {
                                    if (puVar18 == (ushort *)0x0) break;
                                    if ((uint)uVar42 == (uVar15 & 0xffff)) {
                                      psVar48[0] = 1;
                                      psVar48[1] = 0;
                                      FUN_00a5faec(*(undefined8 *)(lVar29 + 8),uVar42,
                                                   *(undefined8 *)(param_1 + 0x80),1);
                                      goto LAB_00b97524;
                                    }
                                    uVar6 = *puVar18;
                                    uVar49 = (ulong)uVar6;
                                    uVar15 = (uint)uVar6 + (uVar15 & 0xffff);
                                    puVar18 = puVar18 + 1;
                                  } while (uVar6 != 0);
                                  psVar48[0] = 0;
                                  psVar48[1] = 0;
                                  lVar33 = *(long *)(param_1 + 0x228);
                                  goto LAB_00b985d4;
                                }
LAB_00b98638:
                                if (uVar15 == 0) {
                                  uVar46 = uVar15;
LAB_00b986ec:
                                  uVar58 = (ulong)(ushort)(*psVar48 + (short)uVar58);
                                  if (*psVar48 != 0) goto LAB_00b98500;
                                  psVar47 = (short *)0x0;
LAB_00b98708:
                                  psVar22 = (short *)0x0;
                                  goto LAB_00b9855c;
                                }
                                uVar46 = 0;
                              } while( true );
                            }
                          }
                          *(byte *)(lVar29 + 3) = *(byte *)(lVar29 + 3) | 4;
                        }
                      }
                      else if ((bVar3 >> 6 & 1) == 0) {
                        bVar9 = true;
                      }
                      else {
                        uVar14 = 1;
                        if (((bVar3 >> 1 & 1) == 0) &&
                           (uVar14 = 2,
                           (*(byte *)(lVar29 + 3) & *(byte *)(lVar29 + 3) >> 2 & 1) != 0)) {
                          uVar14 = 1;
                        }
                        bVar7 = true;
                        FUN_00b94bc0(param_1,puVar53,(short)uVar43,uVar14);
                      }
                    }
                  }
                }
              }
LAB_00b97524:
              uVar13 = uVar13 + 1;
            } while (uVar24 != uVar13);
            if ((((*(short *)puVar53[3] == 1) || (bVar8)) || (bVar7)) ||
               ((uVar2 != 0 && ((bVar9 || (1 < *(byte *)(psVar66 + 2))))))) {
              bVar7 = true;
              uVar51 = 0;
              FUN_00b9663c(param_1,puVar53,lVar44);
              if (uVar36 != 0) goto LAB_00b97580;
LAB_00b98448:
              *(undefined4 *)(param_1 + 0x3a8) = 0;
              uVar51 = 0;
            }
            else {
              bVar7 = false;
              if (uVar36 != 0) {
LAB_00b97580:
                uVar42 = 0;
                do {
                  while( true ) {
                    lVar29 = puVar53[5] + uVar42 * 0x20;
                    if (((*(char *)(puVar53[5] + uVar42 * 0x20) == '\0') &&
                        (uVar24 = *(uint *)(lVar29 + 4), (int)uVar24 < 0)) &&
                       ((*(byte *)(lVar29 + 3) & 1) == 0)) break;
LAB_00b9759c:
                    uVar24 = (int)uVar42 + 1;
                    uVar42 = (ulong)uVar24;
                    if (uVar24 == uVar36) goto LAB_00b9766c;
                  }
                  plVar56 = (long *)FUN_00b95400(param_1,puVar53,uVar42,uVar24,uVar51);
                  if (uVar24 == uVar12) {
                    uVar12 = (uint)*(ushort *)((long)plVar56 + 0xc);
                  }
                  else if (uVar12 != *(ushort *)((long)plVar56 + 0xc)) {
                    uVar12 = 0;
                  }
                  cVar11 = FUN_00b93784(param_1 + 0x80,puVar53,lVar29);
                  if (cVar11 == '\0') goto LAB_00b9759c;
                  if (*plVar56 == 0) {
LAB_00b97640:
                    uVar4 = *(ushort *)((long)plVar56 + 0xc);
                  }
                  else {
                    lVar33 = *(long *)(*plVar56 + 0x28);
                    lVar19 = (ulong)*(ushort *)((long)plVar56 + 0xe) * 0x20;
                    lVar29 = lVar33 + lVar19;
                    if (((*(byte *)(lVar29 + 3) & 1) != 0) ||
                       ((*(char *)(lVar33 + lVar19) == '\0' && ((*(byte *)(lVar29 + 2) & 0xf0) != 0)
                        ))) goto LAB_00b97640;
                    uVar4 = *(ushort *)((long)plVar56 + 0xc);
                    if (*(uint *)(lVar29 + 4) == (uint)uVar4) {
                      *(byte *)(lVar29 + 3) = *(byte *)(lVar29 + 3) | 4;
                      goto LAB_00b97640;
                    }
                  }
                  uVar24 = (int)uVar42 + 1;
                  uVar42 = (ulong)uVar24;
                  *(undefined4 *)(*(long *)(param_1 + 0x228) + (ulong)uVar4 * 4) = 1;
                  *(undefined2 *)((long)plVar56 + 0xc) = 0;
                } while (uVar24 != uVar36);
              }
LAB_00b9766c:
              *(undefined4 *)(param_1 + 0x3a8) = 0;
              if (!bVar7) goto LAB_00b977b8;
            }
            uVar24 = *(uint *)(puVar53 + 6);
            pcVar63 = (char *)puVar53[5];
            pcVar1 = pcVar63 + (ulong)uVar24 * 0x20;
            if (pcVar63 != pcVar1) {
              do {
                if (((*pcVar63 == '\0') && (uVar24 = *(uint *)(pcVar63 + 4), 0 < (int)uVar24)) &&
                   (((pcVar63[3] & 1U) != 0 || ((pcVar63[2] & 0xf0U) != 0)))) {
                  lVar29 = *(long *)(param_1 + 0x80);
                  if (lVar29 == 0) {
                    /* WARNING: Does not return */
                    pcVar28 = (code *)SoftwareBreakpoint(1000,0xb98008);
                    (*pcVar28)();
                  }
                  uVar36 = *(uint *)(*(long *)(lVar29 + 8) + (ulong)(ushort)uVar24 * 0x18 + 0x10);
                  lVar19 = (ulong)(uVar36 >> 4) * 2;
                  puVar18 = (ushort *)(*(long *)(lVar29 + 0x38) + lVar19 + 2);
                  uVar24 = (uint)*(ushort *)(*(long *)(lVar29 + 0x38) + lVar19) +
                           (uVar24 & 0xffff) * (uVar36 & 0xf);
                  if (puVar18 != (ushort *)0x0) {
                    uVar36 = *(uint *)(param_1 + 0x3a8);
                    do {
                      uVar58 = (ulong)(ushort)uVar24;
                      lVar29 = *(long *)(param_1 + 0x3c0);
                      bVar3 = *(byte *)(lVar29 + uVar58);
                      uVar42 = (ulong)bVar3;
                      if (bVar3 < uVar36) {
                        lVar33 = *(long *)(param_1 + 0x3a0);
                        lVar19 = (ulong)(uint)bVar3 * 2;
                        uVar4 = *(ushort *)(lVar33 + lVar19);
                        while ((uVar24 & 0xffff) != (uint)uVar4) {
                          uVar2 = (int)uVar42 + 0x100;
                          uVar42 = (ulong)uVar2;
                          if (uVar36 <= uVar2) goto LAB_00b97768;
                          lVar19 = uVar42 * 2;
                          uVar4 = *(ushort *)(lVar33 + lVar19);
                        }
                        if (lVar33 + lVar19 == lVar33 + (ulong)uVar36 * 2) {
                          *(char *)(lVar29 + uVar58) = (char)uVar36;
                          uVar36 = *(uint *)(param_1 + 0x3a8);
                          if (*(uint *)(param_1 + 0x3ac) <= uVar36) goto LAB_00b97dc4;
                          goto LAB_00b9777c;
                        }
                      }
                      else {
LAB_00b97768:
                        *(char *)(lVar29 + uVar58) = (char)uVar36;
                        uVar36 = *(uint *)(param_1 + 0x3a8);
                        if (*(uint *)(param_1 + 0x3ac) <= uVar36) {
LAB_00b97dc4:
                          FUN_00ffe354(param_1 + 0x3a0,param_1 + 0x3b0,0,2);
                          uVar36 = *(uint *)(param_1 + 0x3a8);
                        }
LAB_00b9777c:
                        *(ushort *)(*(long *)(param_1 + 0x3a0) + (ulong)uVar36 * 2) = (ushort)uVar24
                        ;
                        uVar36 = *(int *)(param_1 + 0x3a8) + 1;
                        *(uint *)(param_1 + 0x3a8) = uVar36;
                      }
                      uVar24 = (uint)*puVar18 + (uVar24 & 0xffff);
                    } while ((*puVar18 != 0) && (puVar18 = puVar18 + 1, puVar18 != (ushort *)0x0));
                  }
                }
                pcVar63 = pcVar63 + 0x20;
              } while (pcVar1 != pcVar63);
              goto LAB_00b977b8;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x3a8) = 0;
            uVar51 = 0;
            local_90 = 0;
            uVar24 = *(uint *)(puVar53 + 6);
            local_80 = 0;
            uVar12 = 0;
            if (uVar24 != 0) goto LAB_00b9746c;
LAB_00b9803c:
            if (*(short *)puVar53[3] == 1) {
              FUN_00b9663c(param_1,puVar53,lVar44);
              goto LAB_00b98448;
            }
            *(undefined4 *)(param_1 + 0x3a8) = 0;
LAB_00b977b8:
            uVar24 = *(uint *)(puVar53 + 6);
          }
          if (((*(ushort *)((long)puVar53 + 0x36) & 0xc) == 0) ||
             ((*(ushort *)((long)puVar53 + 0x36) & 4) != 0)) {
            if ((*(ulong *)(puVar53[3] + 8) >> 5 & 1) != 0) goto LAB_00b97d94;
          }
          else {
            cVar11 = FUN_00a59d64(puVar53,0x20,1);
            if (cVar11 != '\0') {
LAB_00b97d94:
              FUN_00b95bac(param_1,puVar53);
            }
          }
          if (uVar24 != 0) {
            lVar29 = 0;
            uVar36 = 0;
            do {
              lVar19 = puVar53[5] + lVar29;
              if (*(char *)(puVar53[5] + lVar29) == '\0') {
                if ((*(byte *)(lVar19 + 3) & 1) != 0) {
                  uVar2 = *(uint *)(lVar19 + 4);
                  if ((uVar2 != 0) && ((*(byte *)(lVar19 + 3) >> 6 & 1) == 0)) {
                    if ((int)uVar2 < 1) {
                      uVar13 = FUN_00b95824(param_1,puVar53,uVar36,uVar2,uVar12);
                      cVar11 = FUN_00b93784(param_1 + 0x80,puVar53,puVar53[5] + lVar29,uVar13);
                      if (cVar11 == '\0') {
                        if (uVar51 == uVar2) {
                          uVar51 = uVar13 & 0xffff;
                        }
                        else {
                          if (uVar51 != (uVar13 & 0xffff)) {
                            uVar51 = 0;
                          }
                        }
                      }
                      else {
                        uVar13 = *(uint *)(param_1 + 0x248);
                        if (*(uint *)(param_1 + 0x24c) <= uVar13) {
                          FUN_00ffe354(lVar44,param_1 + 0x250,0,4);
                          uVar13 = *(uint *)(param_1 + 0x248);
                        }
                        uVar51 = 0;
                        *(uint *)(*(long *)(param_1 + 0x240) + (ulong)uVar13 * 4) = uVar2;
                        *(int *)(param_1 + 0x248) = *(int *)(param_1 + 0x248) + 1;
                      }
                    }
                    else {
                      plVar56 = *(long **)(param_1 + 0x78);
                      pcVar28 = *(code **)(**(long **)(*plVar56 + 0x10) + 0x70);
                      if (pcVar28 == (code *)&LAB_005bb30c) goto LAB_00b973a0;
                      lVar33 = (*pcVar28)();
                      if ((*(char *)(*(long *)(lVar33 + 0xd8) + (ulong)uVar2 * 8 + 4) != '\0') &&
                         ((1L << (uVar2 & 0x3f) &
                          *(ulong *)(plVar56[0x23] + (ulong)(uVar2 >> 6) * 8)) == 0)) {
                        uVar14 = 2;
                        if ((*(byte *)(lVar19 + 3) & *(byte *)(lVar19 + 3) >> 2 & 1) != 0) {
                          uVar14 = 1;
                        }
                        FUN_00b94bc0(param_1,puVar53,uVar2,uVar14);
                      }
                    }
                  }
                }
              }
              uVar36 = uVar36 + 1;
              lVar29 = lVar29 + 0x20;
            } while (uVar36 != uVar24);
          }
          puVar20 = *(uint **)(param_1 + 0x240);
          puVar30 = puVar20 + *(uint *)(param_1 + 0x248);
          for (; puVar20 != puVar30; puVar20 = puVar20 + 1) {
            uVar36 = *(uint *)(param_1 + 0x138);
            bVar3 = *(byte *)(*(long *)(param_1 + 0x200) + (ulong)(*puVar20 & 0x7fffffff));
            uVar24 = (uint)bVar3;
            if (bVar3 < uVar36) {
              do {
                plVar56 = (long *)(*(long *)(param_1 + 0x130) + (ulong)uVar24 * 0x18);
                if ((*puVar20 & 0x7fffffff) == (*(uint *)(plVar56 + 1) & 0x7fffffff)) {
                  if (plVar56 != (long *)(*(long *)(param_1 + 0x130) + (ulong)uVar36 * 0x18)) {
                    uVar4 = *(ushort *)((long)plVar56 + 0xc);
                    uVar42 = (ulong)uVar4;
                    if (uVar4 != 0) {
                      if (*plVar56 != 0) {
                        lVar33 = *(long *)(*plVar56 + 0x28);
                        lVar19 = (ulong)*(ushort *)((long)plVar56 + 0xe) * 0x20;
                        lVar29 = lVar33 + lVar19;
                        if (((*(byte *)(lVar29 + 3) & 1) == 0) &&
                           (((*(char *)(lVar33 + lVar19) != '\0' ||
                             ((*(byte *)(lVar29 + 2) & 0xf0) == 0)) &&
                            (*(uint *)(lVar29 + 4) == (uint)uVar4)))) {
                          *(byte *)(lVar29 + 3) = *(byte *)(lVar29 + 3) | 4;
                          uVar42 = (ulong)*(ushort *)((long)plVar56 + 0xc);
                        }
                      }
                      *(undefined4 *)(*(long *)(param_1 + 0x228) + uVar42 * 4) = 1;
                      *(undefined2 *)((long)plVar56 + 0xc) = 0;
                    }
                  }
                  break;
                }
                uVar24 = uVar24 + 0x100;
              } while (uVar24 < uVar36);
            }
          }
          *(undefined4 *)(param_1 + 0x248) = 0;
          if ((uVar51 != 0 && uVar12 == uVar51) && (local_90 == local_80)) {
            uVar12 = *(uint *)(param_1 + 0x298);
            if (*(uint *)(param_1 + 0x29c) <= uVar12) {
              FUN_00ffe354(param_1 + 0x290,param_1 + 0x2a0,0,8);
              uVar12 = *(uint *)(param_1 + 0x298);
            }
            *(undefined8 **)(*(long *)(param_1 + 0x290) + (ulong)uVar12 * 8) = puVar53;
            *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + 1;
          }
        }
        if (((uint)*puVar53 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)puVar53 + 0x36) >> 3 & 1) != 0) {
            puVar53 = (undefined8 *)puVar53[1];
          }
        }
      }
      uVar16 = FUN_00a243c4(local_70);
      FUN_00b95bac(param_1,uVar16);
      puVar57 = *(undefined8 **)(param_1 + 0x290);
      uVar12 = *(uint *)(param_1 + 0x298);
      puVar53 = puVar57 + uVar12;
      if (puVar57 != puVar53) {
        do {
          puVar60 = (ulong *)*puVar57;
          if (puVar60 == (ulong *)0x0) {
                    /* WARNING: Does not return */
            pcVar28 = (code *)SoftwareBreakpoint(1000,0xb97e74);
            (*pcVar28)();
          }
          puVar21 = puVar60;
          if ((((uint)*puVar60 >> 2 & 1) == 0) &&
             ((*(ushort *)((long)puVar60 + 0x36) >> 3 & 1) != 0)) {
            do {
              puVar21 = (ulong *)puVar21[1];
            } while ((*(ushort *)((long)puVar21 + 0x36) >> 3 & 1) != 0);
          }
          puVar21 = (ulong *)puVar21[1];
          while (puVar60 != puVar21) {
            puVar62 = (ulong *)puVar60[1];
            FUN_00a24118(local_70 + 0x10,puVar60);
            puVar40 = (ulong *)puVar60[1];
            uVar42 = *puVar60;
            *puVar40 = *puVar40 & 7 | uVar42 & 0xfffffffffffffff8;
            *(ulong **)((uVar42 & 0xfffffffffffffff8) + 8) = puVar40;
            puVar60[1] = 0;
            *puVar60 = *puVar60 & 7;
            FUN_00a24174(local_70 + 0x10,puVar60);
            puVar60 = puVar62;
          }
          puVar57 = puVar57 + 1;
        } while (puVar53 != puVar57);
        uVar12 = *(uint *)(param_1 + 0x298);
      }
      if (uVar12 != 0) {
        do {
          cVar11 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(0x13bba58,0x10);
          if (bVar7) {
            cVar11 = ExclusiveMonitorsStatus();
            DAT_013bba58 = DAT_013bba58 + uVar12;
          }
        } while (cVar11 != '\0');
        if (DAT_013bba5c == '\0') {
          FUN_01002ae4(&PTR_s_regalloc_013bba40);
        }
      }
      local_70 = *(long *)(local_70 + 8);
    } while (param_2 + 0x140 != local_70);
  }
  FUN_00a80c60(*(undefined8 *)(param_1 + 0x78));
  iVar32 = *(int *)(param_1 + 0x218);
  *(undefined4 *)(param_1 + 0x120) = 0;
  if ((iVar32 == 0) && (*(int *)(param_1 + 0x21c) == 0)) {
    return 1;
  }
  uVar12 = *(uint *)(param_1 + 0x220);
  if ((uVar12 <= (uint)(iVar32 * 4)) || (uVar12 < 0x41)) {
    piVar54 = *(int **)(param_1 + 0x210);
    piVar61 = piVar54 + (ulong)uVar12 * 10;
    for (; piVar54 != piVar61; piVar54 = piVar54 + 10) {
      if (*piVar54 != -1) {
        if ((*piVar54 != -2) && (*(int **)(piVar54 + 2) != piVar54 + 6)) {
          free(*(int **)(piVar54 + 2));
        }
        *piVar54 = -1;
      }
    }
LAB_00b98f98:
    *(undefined4 *)(param_1 + 0x218) = 0;
    *(undefined4 *)(param_1 + 0x21c) = 0;
    return 1;
  }
  piVar54 = *(int **)(param_1 + 0x210);
  piVar61 = piVar54 + (ulong)uVar12 * 10;
  if (piVar54 == piVar61) {
    if (iVar32 == 0) goto LAB_00b98f0c;
    if (iVar32 == 1) {
      uVar51 = 0x40;
      goto LAB_00b98e68;
    }
LAB_00b97b68:
    uVar51 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar32 + -1) & 0x1f);
    if ((int)uVar51 < 0x41) {
      uVar51 = 0x40;
    }
  }
  else {
    do {
      if ((1 < *piVar54 + 2U) && (*(int **)(piVar54 + 2) != piVar54 + 6)) {
        free(*(int **)(piVar54 + 2));
      }
      piVar54 = piVar54 + 10;
    } while (piVar61 != piVar54);
    uVar12 = *(uint *)(param_1 + 0x220);
    if (iVar32 == 0) {
      if (uVar12 == 0) goto LAB_00b98f98;
LAB_00b98f0c:
      operator_delete(*(void **)(param_1 + 0x210));
      *(undefined4 *)(param_1 + 0x220) = 0;
      *(undefined8 *)(param_1 + 0x210) = 0;
      *(undefined4 *)(param_1 + 0x218) = 0;
      *(undefined4 *)(param_1 + 0x21c) = 0;
      return 1;
    }
    uVar51 = 0x40;
    if (iVar32 != 1) goto LAB_00b97b68;
  }
  if (uVar12 == uVar51) {
    puVar34 = *(undefined4 **)(param_1 + 0x210);
    *(undefined4 *)(param_1 + 0x218) = 0;
    *(undefined4 *)(param_1 + 0x21c) = 0;
    puVar55 = puVar34 + (ulong)uVar12 * 10;
    for (; puVar34 != puVar55; puVar34 = puVar34 + 10) {
      if (puVar34 != (undefined4 *)0x0) {
        *puVar34 = 0xffffffff;
      }
    }
    return 1;
  }
LAB_00b98e68:
  operator_delete(*(void **)(param_1 + 0x210));
  uVar12 = (uVar51 << 2) / 3 + 1;
  uVar12 = uVar12 | uVar12 >> 1;
  uVar12 = uVar12 | uVar12 >> 2;
  uVar12 = uVar12 | uVar12 >> 4;
  uVar12 = uVar12 | uVar12 >> 8;
  lVar44 = (ulong)(uVar12 | uVar12 >> 0x10) + 1;
  *(int *)(param_1 + 0x220) = (int)lVar44;
  puVar34 = operator_new(lVar44 * 0x28);
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 **)(param_1 + 0x210) = puVar34;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  puVar55 = puVar34 + (ulong)*(uint *)(param_1 + 0x220) * 10;
  if (puVar34 == puVar55) {
    return 1;
  }
  do {
    if (puVar34 != (undefined4 *)0x0) {
      *puVar34 = 0xffffffff;
    }
    puVar34 = puVar34 + 10;
  } while (puVar55 != puVar34);
  return 1;
}

