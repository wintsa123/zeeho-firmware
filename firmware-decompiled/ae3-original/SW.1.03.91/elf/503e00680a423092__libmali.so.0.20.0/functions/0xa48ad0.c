// 功能：功能未能确认；可见对 memmove、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00a48ad0
// address: 0xa48ad0
// body: available
// range: 0xa48ad0-0xa4b347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a49db4) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00a48ad0(long param_1,long param_2)

{
  char *pcVar1;
  short *psVar2;
  undefined1 **ppuVar3;
  int *piVar4;
  byte bVar5;
  bool bVar6;
  uint uVar7;
  ushort uVar8;
  ushort uVar9;
  code *pcVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  undefined1 **ppuVar14;
  uint *puVar15;
  undefined4 *puVar16;
  void *pvVar17;
  undefined8 *puVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  uint *puVar23;
  ulong uVar24;
  long *plVar25;
  long lVar26;
  size_t __n;
  ushort *puVar27;
  undefined1 **ppuVar28;
  uint uVar29;
  long lVar30;
  ushort *puVar31;
  long lVar32;
  ulong uVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  uint *puVar37;
  char *pcVar38;
  ulong uVar39;
  undefined8 *puVar40;
  ulong uVar41;
  int iVar42;
  int *piVar43;
  uint uVar44;
  short *psVar45;
  long *plVar46;
  undefined1 *puVar47;
  int *piVar48;
  undefined4 *puVar49;
  ulong *__dest;
  undefined1 *puVar50;
  long lVar51;
  ulong *puVar52;
  short *local_e0;
  undefined1 **local_38;
  undefined8 local_30;
  undefined1 *local_28;
  int local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [8];
  undefined1 local_10;
  undefined1 local_8;
  
  ppuVar14 = *(undefined1 ***)(param_2 + 0x20);
joined_r0x00a48b38:
  ppuVar3 = ppuVar14;
  if ((undefined1 **)(param_2 + 0x18) != ppuVar3) {
    ppuVar14 = ppuVar3;
    if (((ppuVar3 == (undefined1 **)0x0) || (((uint)*ppuVar3 >> 2 & 1) == 0)) &&
       ((*(ushort *)((long)ppuVar3 + 0x36) >> 3 & 1) != 0)) {
      do {
        ppuVar14 = (undefined1 **)ppuVar14[1];
      } while ((*(ushort *)((long)ppuVar14 + 0x36) >> 3 & 1) != 0);
    }
    ppuVar14 = (undefined1 **)ppuVar14[1];
    pcVar38 = ppuVar3[5];
    if (*(short *)ppuVar3[3] == 0xf) {
      uVar20 = *(uint *)(pcVar38 + 4);
      uVar44 = *(uint *)(pcVar38 + 0x24);
      if (uVar20 == uVar44) goto LAB_00a48b84;
      if ((-1 < (int)uVar20) && (-1 < (int)uVar44)) {
        lVar26 = *(long *)(*(long *)(param_1 + 0x70) + 8);
        lVar30 = *(long *)(*(long *)(param_1 + 0x70) + 0x38);
        uVar12 = *(uint *)(lVar26 + (ulong)uVar20 * 0x18 + 0x10);
        uVar35 = *(uint *)(lVar26 + (ulong)uVar44 * 0x18 + 0x10);
        lVar26 = (ulong)(uVar12 >> 4) * 2;
        lVar51 = (ulong)(uVar35 >> 4) * 2;
        puVar31 = (ushort *)(lVar30 + lVar26 + 2);
        puVar27 = (ushort *)(lVar30 + lVar51 + 2);
        uVar21 = (uint)*(ushort *)(lVar30 + lVar26) + uVar20 * (uVar12 & 0xf) & 0xffff;
        uVar12 = (uint)*(ushort *)(lVar30 + lVar51) + uVar44 * (uVar35 & 0xf) & 0xffff;
        do {
          if (uVar21 == uVar12) goto LAB_00a48b84;
          if (uVar21 < uVar12) {
            uVar8 = *puVar31;
            puVar31 = puVar31 + 1;
            uVar35 = (uint)uVar8;
            uVar21 = uVar35 + uVar21 & 0xffff;
          }
          else {
            uVar8 = *puVar27;
            puVar27 = puVar27 + 1;
            uVar35 = (uint)uVar8;
            uVar12 = uVar35 + uVar12 & 0xffff;
          }
        } while (((uVar35 != 0) && (puVar31 != (ushort *)0x0)) && (puVar27 != (ushort *)0x0));
      }
      cVar11 = FUN_00a47504(param_1,ppuVar3,uVar20,uVar44);
      if (cVar11 == '\0') {
        cVar11 = FUN_00a47504(param_1,ppuVar3,uVar44,uVar20);
        if (cVar11 == '\0') {
          if (*(int *)(param_1 + 0x128) != 0) {
            FUN_00a478f8(param_1,ppuVar3);
          }
          FUN_00a46e98(param_1,*(undefined4 *)(ppuVar3[5] + 0x24));
          puVar47 = ppuVar3[5];
          uVar39 = FUN_00a5a250(ppuVar3);
          puVar50 = ppuVar3[5];
          uVar44 = *(uint *)(ppuVar3 + 6);
          for (puVar15 = (uint *)(puVar47 + (uVar39 & 0xffffffff) * 0x20);
              puVar15 != (uint *)(puVar50 + (ulong)uVar44 * 0x20); puVar15 = puVar15 + 8) {
            if ((((char)*puVar15 == '\0') && ((*puVar15 & 0x30000000) == 0)) &&
               ((((*puVar15 & 0x1000000) == 0 || ((*puVar15 >> 8 & 0xfff) != 0)) &&
                (puVar15[1] != 0)))) {
              FUN_00a46e98(param_1);
            }
          }
          if ((1L << (uVar20 & 0x3f) &
              *(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x118) + (ulong)(uVar20 >> 6) * 8))
              == 0) {
            uVar44 = (uint)ppuVar3;
            if ((*(byte *)(param_1 + 0x88) & 1) == 0) {
              lVar26 = *(long *)(param_1 + 0x90);
              if (*(int *)(param_1 + 0x98) != 0) {
                uVar12 = *(int *)(param_1 + 0x98) - 1;
                goto LAB_00a4a7a0;
              }
              uVar12 = 0;
              plVar46 = (long *)0x0;
              iVar34 = (*(uint *)(param_1 + 0x88) >> 1) + 1;
LAB_00a4a934:
              uVar35 = uVar12 * 3;
            }
            else {
              lVar26 = param_1 + 0x90;
              uVar12 = 7;
LAB_00a4a7a0:
              uVar39 = (ulong)(uVar12 & ((uint)((ulong)ppuVar3 >> 4) & 0xfffffff ^ uVar44 >> 9));
              plVar25 = (long *)(lVar26 + uVar39 * 8);
              ppuVar28 = *(undefined1 ***)(lVar26 + uVar39 * 8);
              if (ppuVar28 == ppuVar3) goto LAB_00a49930;
              if (ppuVar28 == (undefined1 **)&DAT_fffffffffffffff8) {
LAB_00a4a7c8:
                plVar46 = plVar25;
              }
              else {
                iVar34 = 1;
                plVar46 = (long *)0x0;
                do {
                  if ((plVar46 == (long *)0x0) && (ppuVar28 == (undefined1 **)&DAT_fffffffffffffff0)
                     ) {
                    plVar46 = plVar25;
                  }
                  uVar35 = (int)uVar39 + iVar34;
                  iVar34 = iVar34 + 1;
                  uVar39 = (ulong)(uVar35 & uVar12);
                  plVar25 = (long *)(lVar26 + uVar39 * 8);
                  ppuVar28 = *(undefined1 ***)(lVar26 + uVar39 * 8);
                  if (ppuVar28 == ppuVar3) goto LAB_00a49930;
                } while (ppuVar28 != (undefined1 **)&DAT_fffffffffffffff8);
                if (plVar46 == (long *)0x0) goto LAB_00a4a7c8;
              }
              iVar34 = (*(uint *)(param_1 + 0x88) >> 1) + 1;
              if ((*(byte *)(param_1 + 0x88) & 1) == 0) {
                uVar12 = *(uint *)(param_1 + 0x98);
                goto LAB_00a4a934;
              }
              uVar35 = 0x18;
              uVar12 = 8;
            }
            if ((uint)(iVar34 * 4) < uVar35) {
              if ((uVar12 - *(int *)(param_1 + 0x8c)) - iVar34 <= uVar12 >> 3) {
                FUN_00a48620(param_1 + 0x88);
                if ((*(byte *)(param_1 + 0x88) & 1) == 0) {
                  lVar26 = *(long *)(param_1 + 0x90);
                  if (*(int *)(param_1 + 0x98) == 0) goto LAB_00a4a958;
                  uVar12 = *(int *)(param_1 + 0x98) - 1;
                }
                else {
                  lVar26 = param_1 + 0x90;
                  uVar12 = 7;
                }
                uVar39 = (ulong)(uVar12 & (uVar44 >> 4 ^ uVar44 >> 9));
                plVar25 = (long *)(lVar26 + uVar39 * 8);
                ppuVar28 = *(undefined1 ***)(lVar26 + uVar39 * 8);
                if ((ppuVar28 != ppuVar3) && (ppuVar28 != (undefined1 **)&DAT_fffffffffffffff8)) {
                  iVar34 = 1;
                  plVar46 = (long *)0x0;
                  do {
                    if ((plVar46 == (long *)0x0) &&
                       (ppuVar28 == (undefined1 **)&DAT_fffffffffffffff0)) {
                      plVar46 = plVar25;
                    }
                    uVar44 = (int)uVar39 + iVar34;
                    iVar34 = iVar34 + 1;
                    uVar39 = (ulong)(uVar44 & uVar12);
                    plVar25 = (long *)(lVar26 + uVar39 * 8);
                    ppuVar28 = *(undefined1 ***)(lVar26 + uVar39 * 8);
                    if (ppuVar28 == ppuVar3) goto LAB_00a4a8a8;
                  } while (ppuVar28 != (undefined1 **)&DAT_fffffffffffffff8);
                  goto LAB_00a4a928;
                }
                goto LAB_00a4a8a8;
              }
            }
            else {
              FUN_00a48620(param_1 + 0x88,uVar12 * 2);
              if ((*(byte *)(param_1 + 0x88) & 1) == 0) {
                lVar26 = *(long *)(param_1 + 0x90);
                if (*(int *)(param_1 + 0x98) == 0) {
LAB_00a4a958:
                  *(uint *)(param_1 + 0x88) =
                       *(uint *)(param_1 + 0x88) & 1 | ((*(uint *)(param_1 + 0x88) >> 1) + 1) * 2;
                    /* WARNING: Does not return */
                  pcVar10 = (code *)SoftwareBreakpoint(1000,0xa4a978);
                  (*pcVar10)();
                }
                uVar12 = *(int *)(param_1 + 0x98) - 1;
              }
              else {
                lVar26 = param_1 + 0x90;
                uVar12 = 7;
              }
              uVar39 = (ulong)(uVar12 & (uVar44 >> 4 ^ uVar44 >> 9));
              plVar25 = (long *)(lVar26 + uVar39 * 8);
              ppuVar28 = *(undefined1 ***)(lVar26 + uVar39 * 8);
              if ((ppuVar28 != ppuVar3) && (ppuVar28 != (undefined1 **)&DAT_fffffffffffffff8)) {
                iVar34 = 1;
                plVar46 = (long *)0x0;
                do {
                  if ((plVar46 == (long *)0x0) && (ppuVar28 == (undefined1 **)&DAT_fffffffffffffff0)
                     ) {
                    plVar46 = plVar25;
                  }
                  uVar44 = (int)uVar39 + iVar34;
                  iVar34 = iVar34 + 1;
                  uVar39 = (ulong)(uVar44 & uVar12);
                  plVar25 = (long *)(lVar26 + uVar39 * 8);
                  ppuVar28 = *(undefined1 ***)(lVar26 + uVar39 * 8);
                  if (ppuVar28 == ppuVar3) goto LAB_00a4a8a8;
                } while (ppuVar28 != (undefined1 **)&DAT_fffffffffffffff8);
LAB_00a4a928:
                if (plVar46 != (long *)0x0) goto LAB_00a4a800;
              }
LAB_00a4a8a8:
              plVar46 = plVar25;
            }
LAB_00a4a800:
            *(uint *)(param_1 + 0x88) =
                 *(uint *)(param_1 + 0x88) & 1 | ((*(uint *)(param_1 + 0x88) >> 1) + 1) * 2;
            if (*plVar46 != -8) {
              *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + -1;
            }
            *plVar46 = (long)ppuVar3;
            uVar44 = *(uint *)(param_1 + 0xd8);
            if (*(uint *)(param_1 + 0xdc) <= uVar44) {
              FUN_00ffe354(param_1 + 0xd0,param_1 + 0xe0,0,8);
              uVar44 = *(uint *)(param_1 + 0xd8);
            }
            *(undefined1 ***)(*(long *)(param_1 + 0xd0) + (ulong)uVar44 * 8) = ppuVar3;
            *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
          }
LAB_00a49930:
          lVar51 = *(long *)(param_1 + 0x70);
          uVar44 = *(uint *)(*(long *)(lVar51 + 8) + (ulong)uVar20 * 0x18 + 0x10);
          lVar26 = (ulong)(uVar44 >> 4) * 2;
          psVar45 = (short *)(*(long *)(lVar51 + 0x38) + lVar26 + 2);
          uVar8 = *(short *)(*(long *)(lVar51 + 0x38) + lVar26) +
                  (short)uVar20 * ((ushort)uVar44 & 0xf);
          if (psVar45 != (short *)0x0) {
            do {
              uVar20 = *(uint *)(param_1 + 0x130);
              lVar26 = *(long *)(param_1 + 0x120);
              if (uVar20 != 0) {
                uVar44 = (uint)uVar8 * 0x25 & uVar20 - 1;
                lVar30 = (ulong)uVar44 * 0x38;
                if ((uint)uVar8 == *(uint *)(lVar26 + lVar30)) {
LAB_00a499b0:
                  puVar49 = (undefined4 *)(lVar26 + lVar30);
                  if (puVar49 != (undefined4 *)(lVar26 + (ulong)uVar20 * 0x38)) {
                    puVar15 = *(uint **)(puVar49 + 4);
                    puVar22 = puVar15 + (uint)puVar49[6];
                    for (; puVar15 != puVar22; puVar15 = puVar15 + 1) {
                      uVar20 = *(uint *)(*(long *)(lVar51 + 8) + (ulong)*puVar15 * 0x18 + 0x10);
                      lVar26 = (ulong)(uVar20 >> 4) * 2;
                      psVar2 = (short *)(*(long *)(lVar51 + 0x38) + lVar26);
                      uVar9 = *(short *)(*(long *)(lVar51 + 0x38) + lVar26) +
                              (short)*puVar15 * ((ushort)uVar20 & 0xf);
                      do {
                        psVar2 = psVar2 + 1;
                        if (psVar2 == (short *)0x0) break;
                        uVar20 = *(uint *)(param_1 + 0x130);
                        lVar26 = *(long *)(param_1 + 0x120);
                        if (uVar20 != 0) {
                          uVar44 = (uint)uVar9 * 0x25 & uVar20 - 1;
                          lVar30 = (ulong)uVar44 * 0x38;
                          if ((uint)uVar9 == *(uint *)(lVar26 + lVar30)) {
LAB_00a49a40:
                            if (lVar26 + lVar30 != lVar26 + (ulong)uVar20 * 0x38) {
                              *(undefined1 *)(lVar26 + lVar30 + 0x30) = 0;
                            }
                          }
                          else if (*(uint *)(lVar26 + lVar30) != 0xffffffff) {
                            iVar34 = 1;
                            do {
                              uVar44 = uVar44 + iVar34;
                              iVar34 = iVar34 + 1;
                              uVar44 = uVar44 & uVar20 - 1;
                              lVar30 = (ulong)uVar44 * 0x38;
                              if ((uint)uVar9 == *(uint *)(lVar26 + lVar30)) goto LAB_00a49a40;
                            } while (*(uint *)(lVar26 + lVar30) != 0xffffffff);
                          }
                        }
                        uVar9 = *psVar2 + uVar9;
                      } while (*psVar2 != 0);
                    }
                    if (*(long *)(puVar49 + 2) != 0) {
                      uVar20 = *(uint *)(*(long *)(*(long *)(puVar49 + 2) + 0x28) + 4);
                      uVar44 = *(uint *)(*(long *)(lVar51 + 8) + (ulong)uVar20 * 0x18 + 0x10);
                      lVar26 = (ulong)(uVar44 >> 4) * 2;
                      uVar9 = *(short *)(*(long *)(lVar51 + 0x38) + lVar26) +
                              (short)uVar20 * ((ushort)uVar44 & 0xf);
                      for (psVar2 = (short *)(*(long *)(lVar51 + 0x38) + lVar26 + 2);
                          psVar2 != (short *)0x0; psVar2 = psVar2 + 1) {
                        uVar20 = *(uint *)(param_1 + 0x130);
                        lVar26 = *(long *)(param_1 + 0x120);
                        if (uVar20 != 0) {
                          uVar44 = (uint)uVar9 * 0x25 & uVar20 - 1;
                          lVar30 = (ulong)uVar44 * 0x38;
                          if ((uint)uVar9 == *(uint *)(lVar26 + lVar30)) {
LAB_00a49aec:
                            if (lVar26 + lVar30 != lVar26 + (ulong)uVar20 * 0x38) {
                              *(undefined1 *)(lVar26 + lVar30 + 0x30) = 0;
                            }
                          }
                          else if (*(uint *)(lVar26 + lVar30) != 0xffffffff) {
                            iVar34 = 1;
                            do {
                              uVar44 = uVar44 + iVar34;
                              iVar34 = iVar34 + 1;
                              uVar44 = uVar44 & uVar20 - 1;
                              lVar30 = (ulong)uVar44 * 0x38;
                              if ((uint)uVar9 == *(uint *)(lVar26 + lVar30)) goto LAB_00a49aec;
                            } while (*(uint *)(lVar26 + lVar30) != 0xffffffff);
                          }
                        }
                        uVar9 = *psVar2 + uVar9;
                        if (*psVar2 == 0) break;
                      }
                    }
                    if (*(undefined4 **)(puVar49 + 4) != puVar49 + 8) {
                      free(*(undefined4 **)(puVar49 + 4));
                    }
                    *puVar49 = 0xfffffffe;
                    *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + -1;
                    *(int *)(param_1 + 300) = *(int *)(param_1 + 300) + 1;
                  }
                }
                else if (*(uint *)(lVar26 + lVar30) != 0xffffffff) {
                  iVar34 = 1;
                  do {
                    uVar44 = uVar44 + iVar34;
                    iVar34 = iVar34 + 1;
                    uVar44 = uVar44 & uVar20 - 1;
                    lVar30 = (ulong)uVar44 * 0x38;
                    if ((uint)uVar8 == *(uint *)(lVar26 + lVar30)) goto LAB_00a499b0;
                  } while (*(uint *)(lVar26 + lVar30) != 0xffffffff);
                }
              }
              uVar8 = *psVar45 + uVar8;
            } while ((*psVar45 != 0) && (psVar45 = psVar45 + 1, psVar45 != (short *)0x0));
          }
          puVar50 = ppuVar3[5];
          uVar39 = FUN_00a5a250(ppuVar3);
          puVar47 = ppuVar3[5];
          pcVar38 = puVar50 + (uVar39 & 0xffffffff) * 0x20;
          pcVar1 = puVar47 + (ulong)*(uint *)(ppuVar3 + 6) * 0x20;
          if (pcVar38 != pcVar1) {
            do {
              while (((*pcVar38 == '\0' && ((pcVar38[3] & 1U) != 0)) &&
                     (piVar48 = (int *)(pcVar38 + 4), *piVar48 != 0))) {
                pcVar38 = pcVar38 + 0x20;
                FUN_00a471e8(param_1 + 0x120,*piVar48,*(undefined8 *)(param_1 + 0x70));
                if (pcVar1 == pcVar38) goto LAB_00a49bd0;
              }
              pcVar38 = pcVar38 + 0x20;
            } while (pcVar1 != pcVar38);
LAB_00a49bd0:
            puVar47 = ppuVar3[5];
          }
          lVar51 = *(long *)(param_1 + 0x70);
          uVar20 = *(uint *)(puVar47 + 4);
          uVar44 = *(uint *)(puVar47 + 0x24);
          lVar32 = *(long *)(lVar51 + 8);
          lVar30 = *(long *)(lVar51 + 0x38);
          uVar12 = *(uint *)(lVar32 + (ulong)uVar20 * 0x18 + 0x10);
          lVar26 = (ulong)(uVar12 >> 4) * 2;
          local_e0 = (short *)(lVar30 + lVar26 + 2);
          uVar8 = *(short *)(lVar30 + lVar26) + (short)uVar20 * ((ushort)uVar12 & 0xf);
          if (local_e0 != (short *)0x0) {
            do {
              uVar12 = *(uint *)(param_1 + 0x130);
              piVar48 = *(int **)(param_1 + 0x120);
              uVar35 = (uint)uVar8;
              if (uVar12 == 0) {
LAB_00a4acd0:
                uVar21 = uVar12 * 2 - 1;
                uVar21 = uVar21 | uVar21 >> 1;
                uVar21 = uVar21 | uVar21 >> 2;
                uVar21 = uVar21 | uVar21 >> 4;
                uVar21 = uVar21 | uVar21 >> 8;
                uVar21 = (uVar21 | uVar21 >> 0x10) + 1;
                if (uVar21 < 0x40) {
                  uVar21 = 0x40;
                }
                *(uint *)(param_1 + 0x130) = uVar21;
                puVar49 = operator_new((ulong)uVar21 * 0x38);
                *(undefined4 **)(param_1 + 0x120) = puVar49;
                if (piVar48 == (int *)0x0) {
                  uVar12 = *(uint *)(param_1 + 0x130);
                  *(undefined4 *)(param_1 + 0x128) = 0;
                  *(undefined4 *)(param_1 + 300) = 0;
                  puVar16 = puVar49 + (ulong)uVar12 * 0xe;
                  if (puVar16 != puVar49) {
                    do {
                      if (puVar49 != (undefined4 *)0x0) {
                        *puVar49 = 0xffffffff;
                      }
                      puVar49 = puVar49 + 0xe;
                    } while (puVar16 != puVar49);
                    goto LAB_00a4ae40;
                  }
                  iVar34 = 1;
                }
                else {
                  *(undefined4 *)(param_1 + 0x128) = 0;
                  *(undefined4 *)(param_1 + 300) = 0;
                  puVar16 = puVar49 + (ulong)*(uint *)(param_1 + 0x130) * 0xe;
                  for (; piVar4 = piVar48, puVar49 != puVar16; puVar49 = puVar49 + 0xe) {
                    if (puVar49 != (undefined4 *)0x0) {
                      *puVar49 = 0xffffffff;
                    }
                  }
                  for (; piVar4 != piVar48 + (ulong)uVar12 * 0xe; piVar4 = piVar4 + 0xe) {
                    iVar34 = *piVar4;
                    if (1 < iVar34 + 2U) {
                      lVar26 = *(long *)(param_1 + 0x120);
                      if (*(int *)(param_1 + 0x130) == 0) goto LAB_00a4a1f8;
                      uVar13 = *(int *)(param_1 + 0x130) - 1;
                      uVar21 = iVar34 * 0x25 & uVar13;
                      piVar43 = (int *)(lVar26 + (ulong)uVar21 * 0x38);
                      iVar36 = *(int *)(lVar26 + (ulong)uVar21 * 0x38);
                      if ((iVar34 == iVar36) || (iVar36 == -1)) {
LAB_00a4ad7c:
                        piVar19 = piVar43;
                      }
                      else {
                        iVar42 = 1;
                        piVar19 = (int *)0x0;
                        do {
                          if ((piVar19 == (int *)0x0) && (iVar36 == -2)) {
                            piVar19 = piVar43;
                          }
                          uVar21 = uVar21 + iVar42;
                          iVar42 = iVar42 + 1;
                          uVar21 = uVar21 & uVar13;
                          piVar43 = (int *)(lVar26 + (ulong)uVar21 * 0x38);
                          iVar36 = *(int *)(lVar26 + (ulong)uVar21 * 0x38);
                          if (iVar34 == iVar36) goto LAB_00a4ad7c;
                        } while (iVar36 != -1);
                        if (piVar19 == (int *)0x0) goto LAB_00a4ad7c;
                      }
                      *piVar19 = iVar34;
                      *(undefined8 *)(piVar19 + 2) = *(undefined8 *)(piVar4 + 2);
                      *(int **)(piVar19 + 4) = piVar19 + 8;
                      piVar19[6] = 0;
                      piVar19[7] = 4;
                      if (piVar4[6] != 0) {
                        FUN_0060d0cc(piVar19 + 4,piVar4 + 4);
                      }
                      *(char *)(piVar19 + 0xc) = (char)piVar4[0xc];
                      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
                      if (*(int **)(piVar4 + 4) != piVar4 + 8) {
                        free(*(int **)(piVar4 + 4));
                      }
                    }
                  }
                  operator_delete(piVar48);
LAB_00a4ae40:
                  puVar16 = *(undefined4 **)(param_1 + 0x120);
                  uVar12 = *(uint *)(param_1 + 0x130);
                  iVar34 = *(int *)(param_1 + 0x128) + 1;
                }
                if (uVar12 == 0) {
LAB_00a4aec4:
                  *(int *)(param_1 + 0x128) = iVar34;
                    /* WARNING: Does not return */
                  pcVar10 = (code *)SoftwareBreakpoint(1000,0xa4aed4);
                  (*pcVar10)();
                }
                uVar21 = uVar12 - 1 & uVar35 * 0x25;
                puVar15 = puVar16 + (ulong)uVar21 * 0xe;
                uVar13 = puVar16[(ulong)uVar21 * 0xe];
                if ((uVar35 != uVar13) && (uVar13 != 0xffffffff)) {
                  iVar36 = 1;
                  puVar22 = (uint *)0x0;
                  do {
                    if ((puVar22 == (uint *)0x0) && (uVar13 == 0xfffffffe)) {
                      puVar22 = puVar15;
                    }
                    uVar21 = uVar21 + iVar36;
                    iVar36 = iVar36 + 1;
                    uVar21 = uVar21 & uVar12 - 1;
                    puVar15 = puVar16 + (ulong)uVar21 * 0xe;
                    uVar13 = puVar16[(ulong)uVar21 * 0xe];
                    if (uVar35 == uVar13) goto LAB_00a4ae7c;
                  } while (uVar13 != 0xffffffff);
                  if (puVar22 != (uint *)0x0) goto LAB_00a4ae80;
                }
LAB_00a4ae7c:
                puVar22 = puVar15;
LAB_00a4ae80:
                *(int *)(param_1 + 0x128) = iVar34;
                if (*puVar22 != 0xffffffff) {
                  *(int *)(param_1 + 300) = *(int *)(param_1 + 300) + -1;
                }
                puVar15 = puVar22 + 2;
                *puVar22 = uVar35;
                puVar15[0] = 0;
                puVar15[1] = 0;
                puVar22[4] = 0;
                puVar22[5] = 0;
                puVar22[6] = 0;
                puVar22[7] = 0;
                puVar22[8] = 0;
                puVar22[9] = 0;
                puVar22[10] = 0;
                puVar22[0xb] = 0;
                puVar22[0xc] = 0;
                puVar22[0xd] = 0;
                *(uint **)(puVar22 + 4) = puVar22 + 8;
                puVar22[7] = 4;
              }
              else {
                uVar21 = (uint)uVar8 * 0x25;
                uVar7 = uVar12 - 1;
                uVar13 = uVar21 & uVar7;
                puVar15 = (uint *)(piVar48 + (ulong)uVar13 * 0xe);
                uVar29 = piVar48[(ulong)uVar13 * 0xe];
                if (uVar8 != uVar29) {
                  if (uVar29 == 0xffffffff) {
LAB_00a4af80:
                    puVar22 = puVar15;
                  }
                  else {
                    iVar34 = 1;
                    puVar22 = (uint *)0x0;
                    do {
                      if ((puVar22 == (uint *)0x0) && (uVar29 == 0xfffffffe)) {
                        puVar22 = puVar15;
                      }
                      uVar13 = uVar13 + iVar34;
                      iVar34 = iVar34 + 1;
                      uVar13 = uVar13 & uVar7;
                      puVar15 = (uint *)(piVar48 + (ulong)uVar13 * 0xe);
                      uVar29 = piVar48[(ulong)uVar13 * 0xe];
                      if (uVar35 == uVar29) goto LAB_00a49c6c;
                    } while (uVar29 != 0xffffffff);
                    if (puVar22 == (uint *)0x0) goto LAB_00a4af80;
                  }
                  iVar34 = *(int *)(param_1 + 0x128) + 1;
                  if (uVar12 * 3 <= (uint)(iVar34 * 4)) goto LAB_00a4acd0;
                  if ((uVar12 - *(int *)(param_1 + 300)) - iVar34 <= uVar12 >> 3) {
                    uVar7 = uVar7 | uVar7 >> 1;
                    uVar7 = uVar7 | uVar7 >> 2;
                    uVar7 = uVar7 | uVar7 >> 4;
                    uVar7 = uVar7 | uVar7 >> 8;
                    uVar13 = (uVar7 | uVar7 >> 0x10) + 1;
                    if (uVar13 < 0x40) {
                      uVar13 = 0x40;
                    }
                    *(uint *)(param_1 + 0x130) = uVar13;
                    puVar49 = operator_new((ulong)uVar13 * 0x38);
                    *(undefined4 **)(param_1 + 0x120) = puVar49;
                    if (piVar48 == (int *)0x0) {
                      uVar12 = *(uint *)(param_1 + 0x130);
                      *(undefined4 *)(param_1 + 0x128) = 0;
                      *(undefined4 *)(param_1 + 300) = 0;
                      puVar16 = puVar49 + (ulong)uVar12 * 0xe;
                      if (puVar16 != puVar49) {
                        do {
                          if (puVar49 != (undefined4 *)0x0) {
                            *puVar49 = 0xffffffff;
                          }
                          puVar49 = puVar49 + 0xe;
                        } while (puVar16 != puVar49);
                        goto LAB_00a4b1d8;
                      }
                      iVar34 = 1;
                    }
                    else {
                      *(undefined4 *)(param_1 + 0x128) = 0;
                      *(undefined4 *)(param_1 + 300) = 0;
                      puVar16 = puVar49 + (ulong)*(uint *)(param_1 + 0x130) * 0xe;
                      for (; piVar4 = piVar48, puVar49 != puVar16; puVar49 = puVar49 + 0xe) {
                        if (puVar49 != (undefined4 *)0x0) {
                          *puVar49 = 0xffffffff;
                        }
                      }
                      for (; piVar4 != piVar48 + (ulong)uVar12 * 0xe; piVar4 = piVar4 + 0xe) {
                        iVar34 = *piVar4;
                        if (1 < iVar34 + 2U) {
                          lVar26 = *(long *)(param_1 + 0x120);
                          if (*(int *)(param_1 + 0x130) == 0) goto LAB_00a4a1f8;
                          uVar29 = *(int *)(param_1 + 0x130) - 1;
                          uVar13 = iVar34 * 0x25 & uVar29;
                          piVar43 = (int *)(lVar26 + (ulong)uVar13 * 0x38);
                          iVar36 = *(int *)(lVar26 + (ulong)uVar13 * 0x38);
                          if ((iVar34 == iVar36) || (iVar36 == -1)) {
LAB_00a4b05c:
                            piVar19 = piVar43;
                          }
                          else {
                            iVar42 = 1;
                            piVar19 = (int *)0x0;
                            do {
                              if ((piVar19 == (int *)0x0) && (iVar36 == -2)) {
                                piVar19 = piVar43;
                              }
                              uVar13 = uVar13 + iVar42;
                              iVar42 = iVar42 + 1;
                              uVar13 = uVar13 & uVar29;
                              piVar43 = (int *)(lVar26 + (ulong)uVar13 * 0x38);
                              iVar36 = *(int *)(lVar26 + (ulong)uVar13 * 0x38);
                              if (iVar34 == iVar36) goto LAB_00a4b05c;
                            } while (iVar36 != -1);
                            if (piVar19 == (int *)0x0) goto LAB_00a4b05c;
                          }
                          *piVar19 = iVar34;
                          *(undefined8 *)(piVar19 + 2) = *(undefined8 *)(piVar4 + 2);
                          *(int **)(piVar19 + 4) = piVar19 + 8;
                          piVar19[6] = 0;
                          piVar19[7] = 4;
                          if (piVar4[6] != 0) {
                            FUN_0060d0cc(piVar19 + 4,piVar4 + 4);
                          }
                          *(char *)(piVar19 + 0xc) = (char)piVar4[0xc];
                          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
                          if (*(int **)(piVar4 + 4) != piVar4 + 8) {
                            free(*(int **)(piVar4 + 4));
                          }
                        }
                      }
                      operator_delete(piVar48);
LAB_00a4b1d8:
                      puVar16 = *(undefined4 **)(param_1 + 0x120);
                      uVar12 = *(uint *)(param_1 + 0x130);
                      iVar34 = *(int *)(param_1 + 0x128) + 1;
                    }
                    if (uVar12 == 0) goto LAB_00a4aec4;
                    uVar21 = uVar12 - 1 & uVar21;
                    puVar15 = puVar16 + (ulong)uVar21 * 0xe;
                    uVar13 = puVar16[(ulong)uVar21 * 0xe];
                    if ((uVar35 != uVar13) && (uVar13 != 0xffffffff)) {
                      iVar36 = 1;
                      puVar22 = (uint *)0x0;
                      do {
                        if ((puVar22 == (uint *)0x0) && (uVar13 == 0xfffffffe)) {
                          puVar22 = puVar15;
                        }
                        uVar21 = uVar21 + iVar36;
                        iVar36 = iVar36 + 1;
                        uVar21 = uVar21 & uVar12 - 1;
                        puVar15 = puVar16 + (ulong)uVar21 * 0xe;
                        uVar13 = puVar16[(ulong)uVar21 * 0xe];
                        if (uVar35 == uVar13) goto LAB_00a4b210;
                      } while (uVar13 != 0xffffffff);
                      if (puVar22 != (uint *)0x0) goto LAB_00a4ae80;
                    }
LAB_00a4b210:
                    puVar22 = puVar15;
                  }
                  goto LAB_00a4ae80;
                }
LAB_00a49c6c:
                puVar22 = puVar15;
                puVar15 = puVar22 + 2;
              }
              local_10 = 1;
              local_28 = &DAT_400000000;
              *(undefined1 ***)puVar15 = ppuVar3;
              local_38 = ppuVar3;
              local_30 = &local_20;
              FUN_0060d0cc(puVar22 + 4,&local_30);
              *(undefined1 *)(puVar15 + 10) = local_10;
              if (local_30 != &local_20) {
                free(local_30);
              }
              uVar8 = *local_e0 + uVar8;
            } while ((*local_e0 != 0) && (local_e0 = local_e0 + 1, local_e0 != (short *)0x0));
            lVar32 = *(long *)(lVar51 + 8);
            lVar30 = *(long *)(lVar51 + 0x38);
          }
          uVar12 = *(uint *)(lVar32 + (ulong)uVar44 * 0x18 + 0x10);
          lVar26 = (ulong)(uVar12 >> 4) * 2;
          local_e0 = (short *)(lVar30 + lVar26 + 2);
          uVar8 = *(short *)(lVar30 + lVar26) + (short)uVar44 * ((ushort)uVar12 & 0xf);
          if (local_e0 != (short *)0x0) {
            do {
              uVar12 = (uint)uVar8;
              uVar44 = *(uint *)(param_1 + 0x130);
              local_38 = (undefined1 **)CONCAT44(local_38._4_4_,(uint)uVar8);
              local_30 = (int *)0x0;
              local_20 = 0;
              local_1c = 4;
              local_8 = 0;
              piVar48 = *(int **)(param_1 + 0x120);
              local_28 = auStack_18;
              if (uVar44 == 0) {
LAB_00a4a9bc:
                uVar12 = uVar44 * 2 - 1;
                uVar12 = uVar12 | uVar12 >> 1;
                uVar12 = uVar12 | uVar12 >> 2;
                uVar12 = uVar12 | uVar12 >> 4;
                uVar12 = uVar12 | uVar12 >> 8;
                uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
                if (uVar12 < 0x40) {
                  uVar12 = 0x40;
                }
                *(uint *)(param_1 + 0x130) = uVar12;
                puVar49 = operator_new((ulong)uVar12 * 0x38);
                *(undefined4 **)(param_1 + 0x120) = puVar49;
                if (piVar48 == (int *)0x0) {
                  uVar44 = *(uint *)(param_1 + 0x130);
                  *(undefined4 *)(param_1 + 0x128) = 0;
                  *(undefined4 *)(param_1 + 300) = 0;
                  puVar16 = puVar49 + (ulong)uVar44 * 0xe;
                  if (puVar16 != puVar49) {
                    do {
                      if (puVar49 != (undefined4 *)0x0) {
                        *puVar49 = 0xffffffff;
                      }
                      puVar49 = puVar49 + 0xe;
                    } while (puVar16 != puVar49);
                    goto LAB_00a4ab30;
                  }
                  iVar34 = 1;
                }
                else {
                  *(undefined4 *)(param_1 + 0x128) = 0;
                  *(undefined4 *)(param_1 + 300) = 0;
                  puVar16 = puVar49 + (ulong)*(uint *)(param_1 + 0x130) * 0xe;
                  for (; piVar4 = piVar48, puVar49 != puVar16; puVar49 = puVar49 + 0xe) {
                    if (puVar49 != (undefined4 *)0x0) {
                      *puVar49 = 0xffffffff;
                    }
                  }
                  for (; piVar4 != piVar48 + (ulong)uVar44 * 0xe; piVar4 = piVar4 + 0xe) {
                    iVar34 = *piVar4;
                    if (1 < iVar34 + 2U) {
                      lVar26 = *(long *)(param_1 + 0x120);
                      if (*(int *)(param_1 + 0x130) == 0) goto LAB_00a4a1f8;
                      uVar35 = *(int *)(param_1 + 0x130) - 1;
                      uVar12 = iVar34 * 0x25 & uVar35;
                      piVar43 = (int *)(lVar26 + (ulong)uVar12 * 0x38);
                      iVar36 = *(int *)(lVar26 + (ulong)uVar12 * 0x38);
                      if ((iVar34 == iVar36) || (iVar36 == -1)) {
LAB_00a4aa68:
                        piVar19 = piVar43;
                      }
                      else {
                        iVar42 = 1;
                        piVar19 = (int *)0x0;
                        do {
                          if ((piVar19 == (int *)0x0) && (iVar36 == -2)) {
                            piVar19 = piVar43;
                          }
                          uVar12 = uVar12 + iVar42;
                          iVar42 = iVar42 + 1;
                          uVar12 = uVar12 & uVar35;
                          piVar43 = (int *)(lVar26 + (ulong)uVar12 * 0x38);
                          iVar36 = *(int *)(lVar26 + (ulong)uVar12 * 0x38);
                          if (iVar34 == iVar36) goto LAB_00a4aa68;
                        } while (iVar36 != -1);
                        if (piVar19 == (int *)0x0) goto LAB_00a4aa68;
                      }
                      *piVar19 = iVar34;
                      *(undefined8 *)(piVar19 + 2) = *(undefined8 *)(piVar4 + 2);
                      *(int **)(piVar19 + 4) = piVar19 + 8;
                      piVar19[6] = 0;
                      piVar19[7] = 4;
                      if (piVar4[6] != 0) {
                        FUN_0060d0cc(piVar19 + 4,piVar4 + 4);
                      }
                      *(char *)(piVar19 + 0xc) = (char)piVar4[0xc];
                      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
                      if (*(int **)(piVar4 + 4) != piVar4 + 8) {
                        free(*(int **)(piVar4 + 4));
                      }
                    }
                  }
                  operator_delete(piVar48);
LAB_00a4ab30:
                  puVar16 = *(undefined4 **)(param_1 + 0x120);
                  uVar44 = *(uint *)(param_1 + 0x130);
                  iVar34 = *(int *)(param_1 + 0x128) + 1;
                }
                if (uVar44 == 0) {
LAB_00a4a288:
                  *(int *)(param_1 + 0x128) = iVar34;
                    /* WARNING: Does not return */
                  pcVar10 = (code *)SoftwareBreakpoint(1000,0xa4a298);
                  (*pcVar10)();
                }
                uVar35 = uVar44 - 1 & (uint)local_38 * 0x25;
                puVar22 = puVar16 + (ulong)uVar35 * 0xe;
                uVar21 = puVar16[(ulong)uVar35 * 0xe];
                uVar12 = (uint)local_38;
                if (((uint)local_38 == uVar21) || (uVar21 == 0xffffffff)) {
LAB_00a4a27c:
                  puVar15 = puVar22;
                }
                else {
                  iVar36 = 1;
                  puVar15 = (uint *)0x0;
                  do {
                    if ((puVar15 == (uint *)0x0) && (uVar21 == 0xfffffffe)) {
                      puVar15 = puVar22;
                    }
                    uVar35 = uVar35 + iVar36;
                    iVar36 = iVar36 + 1;
                    uVar35 = uVar35 & uVar44 - 1;
                    puVar22 = puVar16 + (ulong)uVar35 * 0xe;
                    uVar21 = puVar16[(ulong)uVar35 * 0xe];
                    if ((uint)local_38 == uVar21) goto LAB_00a4a27c;
                  } while (uVar21 != 0xffffffff);
LAB_00a4abb8:
                  uVar12 = (uint)local_38;
                  if (puVar15 == (uint *)0x0) goto LAB_00a4a27c;
                }
LAB_00a4a05c:
                *(int *)(param_1 + 0x128) = iVar34;
                if (*puVar15 != 0xffffffff) {
                  *(int *)(param_1 + 300) = *(int *)(param_1 + 300) + -1;
                }
                *puVar15 = uVar12;
                *(int **)(puVar15 + 2) = local_30;
                *(uint **)(puVar15 + 4) = puVar15 + 8;
                puVar15[6] = 0;
                puVar15[7] = 4;
                if (local_20 != 0) {
                  FUN_0060d0cc(puVar15 + 4,&local_28);
                }
                *(undefined1 *)(puVar15 + 0xc) = local_8;
                if (local_28 != auStack_18) {
                  free(local_28);
                }
              }
              else {
                uVar13 = uVar44 - 1;
                uVar35 = (uint)uVar8 * 0x25 & uVar13;
                puVar15 = (uint *)(piVar48 + (ulong)uVar35 * 0xe);
                uVar21 = piVar48[(ulong)uVar35 * 0xe];
                if (uVar8 != uVar21) {
                  if (uVar21 == 0xffffffff) {
LAB_00a4a028:
                    puVar22 = puVar15;
                  }
                  else {
                    iVar34 = 1;
                    puVar22 = (uint *)0x0;
                    do {
                      if ((puVar22 == (uint *)0x0) && (uVar21 == 0xfffffffe)) {
                        puVar22 = puVar15;
                      }
                      uVar35 = uVar35 + iVar34;
                      iVar34 = iVar34 + 1;
                      uVar35 = uVar35 & uVar13;
                      puVar15 = (uint *)(piVar48 + (ulong)uVar35 * 0xe);
                      uVar21 = piVar48[(ulong)uVar35 * 0xe];
                      if (uVar8 == uVar21) goto LAB_00a49dac;
                    } while (uVar21 != 0xffffffff);
                    if (puVar22 == (uint *)0x0) goto LAB_00a4a028;
                  }
                  iVar34 = *(int *)(param_1 + 0x128) + 1;
                  if (uVar44 * 3 <= (uint)(iVar34 * 4)) goto LAB_00a4a9bc;
                  puVar15 = puVar22;
                  if (uVar44 >> 3 < (uVar44 - *(int *)(param_1 + 300)) - iVar34) goto LAB_00a4a05c;
                  uVar13 = uVar13 | uVar13 >> 1;
                  uVar13 = uVar13 | uVar13 >> 2;
                  uVar13 = uVar13 | uVar13 >> 4;
                  uVar13 = uVar13 | uVar13 >> 8;
                  uVar12 = (uVar13 | uVar13 >> 0x10) + 1;
                  if (uVar12 < 0x40) {
                    uVar12 = 0x40;
                  }
                  *(uint *)(param_1 + 0x130) = uVar12;
                  puVar49 = operator_new((ulong)uVar12 * 0x38);
                  *(undefined4 **)(param_1 + 0x120) = puVar49;
                  if (piVar48 == (int *)0x0) {
                    uVar44 = *(uint *)(param_1 + 0x130);
                    *(undefined4 *)(param_1 + 0x128) = 0;
                    *(undefined4 *)(param_1 + 300) = 0;
                    puVar16 = puVar49 + (ulong)uVar44 * 0xe;
                    if (puVar16 != puVar49) {
                      do {
                        if (puVar49 != (undefined4 *)0x0) {
                          *puVar49 = 0xffffffff;
                        }
                        puVar49 = puVar49 + 0xe;
                      } while (puVar16 != puVar49);
                      goto LAB_00a4a238;
                    }
                    iVar34 = 1;
                  }
                  else {
                    *(undefined4 *)(param_1 + 0x128) = 0;
                    *(undefined4 *)(param_1 + 300) = 0;
                    puVar16 = puVar49 + (ulong)*(uint *)(param_1 + 0x130) * 0xe;
                    for (; piVar4 = piVar48, puVar49 != puVar16; puVar49 = puVar49 + 0xe) {
                      if (puVar49 != (undefined4 *)0x0) {
                        *puVar49 = 0xffffffff;
                      }
                    }
                    for (; piVar4 != piVar48 + (ulong)uVar44 * 0xe; piVar4 = piVar4 + 0xe) {
                      iVar34 = *piVar4;
                      if (1 < iVar34 + 2U) {
                        lVar26 = *(long *)(param_1 + 0x120);
                        if (*(int *)(param_1 + 0x130) == 0) {
LAB_00a4a1f8:
                          uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
                          pcVar10 = (code *)SoftwareBreakpoint(1000,0xa4a204);
                          (*pcVar10)();
                        }
                        uVar35 = *(int *)(param_1 + 0x130) - 1;
                        uVar12 = iVar34 * 0x25 & uVar35;
                        piVar43 = (int *)(lVar26 + (ulong)uVar12 * 0x38);
                        iVar36 = *(int *)(lVar26 + (ulong)uVar12 * 0x38);
                        if ((iVar34 == iVar36) || (iVar36 == -1)) {
LAB_00a4a168:
                          piVar19 = piVar43;
                        }
                        else {
                          iVar42 = 1;
                          piVar19 = (int *)0x0;
                          do {
                            if ((piVar19 == (int *)0x0) && (iVar36 == -2)) {
                              piVar19 = piVar43;
                            }
                            uVar12 = uVar12 + iVar42;
                            iVar42 = iVar42 + 1;
                            uVar12 = uVar12 & uVar35;
                            piVar43 = (int *)(lVar26 + (ulong)uVar12 * 0x38);
                            iVar36 = *(int *)(lVar26 + (ulong)uVar12 * 0x38);
                            if (iVar34 == iVar36) goto LAB_00a4a168;
                          } while (iVar36 != -1);
                          if (piVar19 == (int *)0x0) goto LAB_00a4a168;
                        }
                        *piVar19 = iVar34;
                        *(undefined8 *)(piVar19 + 2) = *(undefined8 *)(piVar4 + 2);
                        *(int **)(piVar19 + 4) = piVar19 + 8;
                        piVar19[6] = 0;
                        piVar19[7] = 4;
                        if (piVar4[6] != 0) {
                          FUN_0060d0cc(piVar19 + 4,piVar4 + 4);
                        }
                        *(char *)(piVar19 + 0xc) = (char)piVar4[0xc];
                        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
                        if (*(int **)(piVar4 + 4) != piVar4 + 8) {
                          free(*(int **)(piVar4 + 4));
                        }
                      }
                    }
                    operator_delete(piVar48);
LAB_00a4a238:
                    puVar16 = *(undefined4 **)(param_1 + 0x120);
                    uVar44 = *(uint *)(param_1 + 0x130);
                    iVar34 = *(int *)(param_1 + 0x128) + 1;
                  }
                  if (uVar44 == 0) goto LAB_00a4a288;
                  uVar35 = uVar44 - 1 & (uint)local_38 * 0x25;
                  puVar22 = puVar16 + (ulong)uVar35 * 0xe;
                  uVar21 = puVar16[(ulong)uVar35 * 0xe];
                  uVar12 = (uint)local_38;
                  if (((uint)local_38 != uVar21) && (uVar21 != 0xffffffff)) {
                    iVar36 = 1;
                    puVar15 = (uint *)0x0;
                    do {
                      if ((puVar15 == (uint *)0x0) && (uVar21 == 0xfffffffe)) {
                        puVar15 = puVar22;
                      }
                      uVar35 = uVar35 + iVar36;
                      iVar36 = iVar36 + 1;
                      uVar35 = uVar35 & uVar44 - 1;
                      puVar22 = puVar16 + (ulong)uVar35 * 0xe;
                      uVar21 = puVar16[(ulong)uVar35 * 0xe];
                      if ((uint)local_38 == uVar21) goto LAB_00a4a27c;
                    } while (uVar21 != 0xffffffff);
                    goto LAB_00a4abb8;
                  }
                  goto LAB_00a4a27c;
                }
              }
LAB_00a49dac:
              uVar44 = puVar15[6];
              puVar22 = *(uint **)(puVar15 + 4);
              puVar37 = puVar22 + uVar44;
              lVar26 = (long)((ulong)uVar44 * 4) >> 4;
              if (lVar26 != 0) {
                if (*puVar22 != uVar20) {
                  if (uVar20 == puVar22[1]) {
                    puVar22 = puVar22 + 1;
                  }
                  else if (uVar20 == puVar22[2]) {
                    puVar22 = puVar22 + 2;
                  }
                  else {
                    puVar23 = puVar22;
                    if (uVar20 != puVar22[3]) {
                      while( true ) {
                        lVar26 = lVar26 + -1;
                        puVar22 = puVar23 + 4;
                        if (lVar26 == 0) break;
                        if (uVar20 == puVar23[4]) goto LAB_00a49f48;
                        if (uVar20 == puVar23[5]) {
                          puVar22 = puVar23 + 5;
                          goto LAB_00a49f48;
                        }
                        if (uVar20 == puVar23[6]) {
                          puVar22 = puVar23 + 6;
                          goto LAB_00a49f48;
                        }
                        if (uVar20 == puVar23[7]) {
                          puVar22 = puVar23 + 7;
                          goto LAB_00a49f48;
                        }
                        puVar23 = puVar22;
                      }
                      goto LAB_00a49e4c;
                    }
                    puVar22 = puVar22 + 3;
                  }
                }
                goto LAB_00a49f48;
              }
LAB_00a49e4c:
              lVar26 = (long)puVar37 - (long)puVar22 >> 2;
              if (lVar26 == 2) {
LAB_00a49fcc:
                if (*puVar22 != uVar20) {
                  puVar22 = puVar22 + 1;
LAB_00a49f7c:
                  if (*puVar22 == uVar20) goto LAB_00a49f48;
                  uVar12 = puVar15[7];
                  goto joined_r0x00a49f90;
                }
LAB_00a49f48:
                if (puVar37 == puVar22) goto LAB_00a49e6c;
              }
              else {
                if (lVar26 == 3) {
                  if (*puVar22 == uVar20) goto LAB_00a49f48;
                  puVar22 = puVar22 + 1;
                  goto LAB_00a49fcc;
                }
                if (lVar26 == 1) goto LAB_00a49f7c;
LAB_00a49e6c:
                uVar12 = puVar15[7];
joined_r0x00a49f90:
                if (uVar12 <= uVar44) {
                  FUN_00ffe354(puVar15 + 4,puVar15 + 8,0,4);
                  puVar37 = (uint *)(*(long *)(puVar15 + 4) + (ulong)puVar15[6] * 4);
                }
                *puVar37 = uVar20;
                puVar15[6] = puVar15[6] + 1;
              }
              uVar8 = *local_e0 + uVar8;
              if (*local_e0 == 0) break;
              local_e0 = local_e0 + 1;
            } while (local_e0 != (short *)0x0);
          }
        }
      }
    }
    else {
LAB_00a48b84:
      pcVar1 = pcVar38 + (ulong)*(uint *)(ppuVar3 + 6) * 0x20;
      if (pcVar1 != pcVar38) {
        do {
          if ((*pcVar38 == '\0') && (((byte)pcVar38[3] >> 6 & 1) != 0)) {
            uVar20 = *(uint *)(pcVar38 + 4);
            if ((pcVar38[2] & 0xf0U) != 0) {
              FUN_00a46e98(param_1,uVar20);
            }
            lVar51 = *(long *)(param_1 + 0x70);
            uVar44 = *(uint *)(*(long *)(lVar51 + 8) + (ulong)uVar20 * 0x18 + 0x10);
            lVar26 = (ulong)(uVar44 >> 4) * 2;
            psVar45 = (short *)(*(long *)(lVar51 + 0x38) + lVar26 + 2);
            uVar8 = *(short *)(*(long *)(lVar51 + 0x38) + lVar26) +
                    (short)uVar20 * ((ushort)uVar44 & 0xf);
            if (psVar45 != (short *)0x0) {
              do {
                uVar20 = *(uint *)(param_1 + 0x130);
                lVar26 = *(long *)(param_1 + 0x120);
                if (uVar20 != 0) {
                  uVar44 = (uint)uVar8 * 0x25 & uVar20 - 1;
                  lVar30 = (ulong)uVar44 * 0x38;
                  if ((uint)uVar8 == *(uint *)(lVar26 + lVar30)) {
LAB_00a48c40:
                    puVar49 = (undefined4 *)(lVar26 + lVar30);
                    if (puVar49 != (undefined4 *)(lVar26 + (ulong)uVar20 * 0x38)) {
                      puVar15 = *(uint **)(puVar49 + 4);
                      puVar22 = puVar15 + (uint)puVar49[6];
                      for (; puVar15 != puVar22; puVar15 = puVar15 + 1) {
                        uVar20 = *(uint *)(*(long *)(lVar51 + 8) + (ulong)*puVar15 * 0x18 + 0x10);
                        lVar26 = (ulong)(uVar20 >> 4) * 2;
                        psVar2 = (short *)(*(long *)(lVar51 + 0x38) + lVar26);
                        uVar9 = *(short *)(*(long *)(lVar51 + 0x38) + lVar26) +
                                (short)*puVar15 * ((ushort)uVar20 & 0xf);
                        do {
                          psVar2 = psVar2 + 1;
                          if (psVar2 == (short *)0x0) break;
                          uVar20 = *(uint *)(param_1 + 0x130);
                          lVar26 = *(long *)(param_1 + 0x120);
                          if (uVar20 != 0) {
                            uVar44 = (uint)uVar9 * 0x25 & uVar20 - 1;
                            lVar30 = (ulong)uVar44 * 0x38;
                            if ((uint)uVar9 == *(uint *)(lVar26 + lVar30)) {
LAB_00a48cd0:
                              if (lVar26 + lVar30 != lVar26 + (ulong)uVar20 * 0x38) {
                                *(undefined1 *)(lVar26 + lVar30 + 0x30) = 0;
                              }
                            }
                            else if (*(uint *)(lVar26 + lVar30) != 0xffffffff) {
                              iVar34 = 1;
                              do {
                                uVar44 = uVar44 + iVar34;
                                iVar34 = iVar34 + 1;
                                uVar44 = uVar44 & uVar20 - 1;
                                lVar30 = (ulong)uVar44 * 0x38;
                                if ((uint)uVar9 == *(uint *)(lVar26 + lVar30)) goto LAB_00a48cd0;
                              } while (*(uint *)(lVar26 + lVar30) != 0xffffffff);
                            }
                          }
                          uVar9 = *psVar2 + uVar9;
                        } while (*psVar2 != 0);
                      }
                      if (*(long *)(puVar49 + 2) != 0) {
                        uVar20 = *(uint *)(*(long *)(*(long *)(puVar49 + 2) + 0x28) + 4);
                        uVar44 = *(uint *)(*(long *)(lVar51 + 8) + (ulong)uVar20 * 0x18 + 0x10);
                        lVar26 = (ulong)(uVar44 >> 4) * 2;
                        uVar9 = *(short *)(*(long *)(lVar51 + 0x38) + lVar26) +
                                (short)uVar20 * ((ushort)uVar44 & 0xf);
                        for (psVar2 = (short *)(*(long *)(lVar51 + 0x38) + lVar26 + 2);
                            psVar2 != (short *)0x0; psVar2 = psVar2 + 1) {
                          uVar20 = *(uint *)(param_1 + 0x130);
                          lVar26 = *(long *)(param_1 + 0x120);
                          if (uVar20 != 0) {
                            uVar44 = (uint)uVar9 * 0x25 & uVar20 - 1;
                            lVar30 = (ulong)uVar44 * 0x38;
                            if ((uint)uVar9 == *(uint *)(lVar26 + lVar30)) {
LAB_00a48d7c:
                              if (lVar26 + lVar30 != lVar26 + (ulong)uVar20 * 0x38) {
                                *(undefined1 *)(lVar26 + lVar30 + 0x30) = 0;
                              }
                            }
                            else if (*(uint *)(lVar26 + lVar30) != 0xffffffff) {
                              iVar34 = 1;
                              do {
                                uVar44 = uVar44 + iVar34;
                                iVar34 = iVar34 + 1;
                                uVar44 = uVar44 & uVar20 - 1;
                                lVar30 = (ulong)uVar44 * 0x38;
                                if ((uint)uVar9 == *(uint *)(lVar26 + lVar30)) goto LAB_00a48d7c;
                              } while (*(uint *)(lVar26 + lVar30) != 0xffffffff);
                            }
                          }
                          uVar9 = *psVar2 + uVar9;
                          if (*psVar2 == 0) break;
                        }
                      }
                      if (*(undefined4 **)(puVar49 + 4) != puVar49 + 8) {
                        free(*(undefined4 **)(puVar49 + 4));
                      }
                      *puVar49 = 0xfffffffe;
                      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + -1;
                      *(int *)(param_1 + 300) = *(int *)(param_1 + 300) + 1;
                    }
                  }
                  else if (*(uint *)(lVar26 + lVar30) != 0xffffffff) {
                    iVar34 = 1;
                    do {
                      uVar44 = uVar44 + iVar34;
                      iVar34 = iVar34 + 1;
                      uVar44 = uVar44 & uVar20 - 1;
                      lVar30 = (ulong)uVar44 * 0x38;
                      if ((uint)uVar8 == *(uint *)(lVar26 + lVar30)) goto LAB_00a48c40;
                    } while (*(uint *)(lVar26 + lVar30) != 0xffffffff);
                  }
                }
                uVar8 = *psVar45 + uVar8;
              } while ((*psVar45 != 0) && (psVar45 = psVar45 + 1, psVar45 != (short *)0x0));
            }
          }
          pcVar38 = pcVar38 + 0x20;
        } while (pcVar1 != pcVar38);
      }
      if (*(int *)(param_1 + 0x128) != 0) {
        FUN_00a478f8(param_1,ppuVar3);
      }
      local_30 = (int *)0x200000000;
      puVar15 = (uint *)ppuVar3[5];
      puVar22 = puVar15 + (ulong)*(uint *)(ppuVar3 + 6) * 8;
      local_38 = &local_28;
      if (puVar15 != puVar22) {
        puVar37 = (uint *)0x0;
        do {
          while ((char)*puVar15 == '\f') {
            puVar23 = puVar15 + 8;
            puVar37 = puVar15;
            puVar15 = puVar23;
            if (puVar23 == puVar22) goto LAB_00a48ea8;
          }
          if (((char)*puVar15 == '\0') && (uVar20 = puVar15[1], uVar20 != 0)) {
            bVar5 = *(byte *)((long)puVar15 + 3);
            if (((bVar5 & 1) == 0) || ((bVar5 >> 6 & 1) != 0)) {
              if (((-1 < (char)bVar5) && ((bVar5 & 0x30) == 0)) &&
                 (((bVar5 & 1) == 0 || ((*puVar15 >> 8 & 0xfff) != 0)))) {
                FUN_00a46e98(param_1);
              }
            }
            else {
              if (local_30._4_4_ <= (uint)local_30) {
                FUN_00ffe354(&local_38,&local_28,0,4);
              }
              *(uint *)((long)local_38 + (ulong)(uint)local_30 * 4) = uVar20;
              local_30 = (int *)CONCAT44(local_30._4_4_,(uint)local_30 + 1);
            }
          }
          puVar15 = puVar15 + 8;
        } while (puVar15 != puVar22);
LAB_00a48ea8:
        if (puVar37 != (uint *)0x0) {
          uVar20 = *(uint *)(param_1 + 0xd8);
          puVar52 = *(ulong **)(param_1 + 0xd0);
          __dest = puVar52;
          while (__dest != puVar52 + uVar20) {
            while( true ) {
              uVar39 = *__dest;
              uVar44 = *(uint *)(*(long *)(uVar39 + 0x28) + 4);
              if ((*(uint *)(*(long *)(puVar37 + 4) + (ulong)(uVar44 >> 5) * 4) >>
                   (ulong)(uVar44 & 0x1f) & 1) == 0) break;
              __dest = __dest + 1;
              if (__dest == puVar52 + uVar20) goto LAB_00a48f00;
            }
            lVar51 = *(long *)(param_1 + 0x70);
            uVar20 = *(uint *)(*(long *)(lVar51 + 8) + (ulong)uVar44 * 0x18 + 0x10);
            lVar26 = (ulong)(uVar20 >> 4) * 2;
            psVar45 = (short *)(*(long *)(lVar51 + 0x38) + lVar26);
            uVar8 = *(short *)(*(long *)(lVar51 + 0x38) + lVar26) +
                    (short)uVar44 * ((ushort)uVar20 & 0xf);
            do {
              psVar45 = psVar45 + 1;
              if (psVar45 == (short *)0x0) break;
              uVar20 = *(uint *)(param_1 + 0x130);
              lVar26 = *(long *)(param_1 + 0x120);
              if (uVar20 != 0) {
                uVar44 = (uint)uVar8 * 0x25 & uVar20 - 1;
                lVar30 = (ulong)uVar44 * 0x38;
                if ((uint)uVar8 == *(uint *)(lVar26 + lVar30)) {
LAB_00a493e0:
                  puVar49 = (undefined4 *)(lVar26 + lVar30);
                  if (puVar49 != (undefined4 *)(lVar26 + (ulong)uVar20 * 0x38)) {
                    puVar15 = *(uint **)(puVar49 + 4);
                    puVar22 = puVar15 + (uint)puVar49[6];
                    for (; puVar15 != puVar22; puVar15 = puVar15 + 1) {
                      uVar20 = *(uint *)(*(long *)(lVar51 + 8) + (ulong)*puVar15 * 0x18 + 0x10);
                      lVar26 = (ulong)(uVar20 >> 4) * 2;
                      psVar2 = (short *)(*(long *)(lVar51 + 0x38) + lVar26);
                      uVar9 = *(short *)(*(long *)(lVar51 + 0x38) + lVar26) +
                              (short)*puVar15 * ((ushort)uVar20 & 0xf);
                      do {
                        psVar2 = psVar2 + 1;
                        if (psVar2 == (short *)0x0) break;
                        uVar20 = *(uint *)(param_1 + 0x130);
                        lVar26 = *(long *)(param_1 + 0x120);
                        if (uVar20 != 0) {
                          uVar44 = (uint)uVar9 * 0x25 & uVar20 - 1;
                          lVar30 = (ulong)uVar44 * 0x38;
                          if ((uint)uVar9 == *(uint *)(lVar26 + lVar30)) {
LAB_00a49470:
                            if (lVar26 + lVar30 != lVar26 + (ulong)uVar20 * 0x38) {
                              *(undefined1 *)(lVar26 + lVar30 + 0x30) = 0;
                            }
                          }
                          else if (*(uint *)(lVar26 + lVar30) != 0xffffffff) {
                            iVar34 = 1;
                            do {
                              uVar44 = uVar44 + iVar34;
                              iVar34 = iVar34 + 1;
                              uVar44 = uVar44 & uVar20 - 1;
                              lVar30 = (ulong)uVar44 * 0x38;
                              if ((uint)uVar9 == *(uint *)(lVar26 + lVar30)) goto LAB_00a49470;
                            } while (*(uint *)(lVar26 + lVar30) != 0xffffffff);
                          }
                        }
                        uVar9 = *psVar2 + uVar9;
                      } while (*psVar2 != 0);
                    }
                    if (*(long *)(puVar49 + 2) != 0) {
                      uVar20 = *(uint *)(*(long *)(*(long *)(puVar49 + 2) + 0x28) + 4);
                      uVar44 = *(uint *)(*(long *)(lVar51 + 8) + (ulong)uVar20 * 0x18 + 0x10);
                      lVar26 = (ulong)(uVar44 >> 4) * 2;
                      uVar9 = *(short *)(*(long *)(lVar51 + 0x38) + lVar26) +
                              (short)uVar20 * ((ushort)uVar44 & 0xf);
                      for (psVar2 = (short *)(*(long *)(lVar51 + 0x38) + lVar26 + 2);
                          psVar2 != (short *)0x0; psVar2 = psVar2 + 1) {
                        uVar20 = *(uint *)(param_1 + 0x130);
                        lVar26 = *(long *)(param_1 + 0x120);
                        if (uVar20 != 0) {
                          uVar44 = (uint)uVar9 * 0x25 & uVar20 - 1;
                          lVar30 = (ulong)uVar44 * 0x38;
                          if ((uint)uVar9 == *(uint *)(lVar26 + lVar30)) {
LAB_00a4951c:
                            if (lVar26 + lVar30 != lVar26 + (ulong)uVar20 * 0x38) {
                              *(undefined1 *)(lVar26 + lVar30 + 0x30) = 0;
                            }
                          }
                          else if (*(uint *)(lVar26 + lVar30) != 0xffffffff) {
                            iVar34 = 1;
                            do {
                              uVar44 = uVar44 + iVar34;
                              iVar34 = iVar34 + 1;
                              uVar44 = uVar44 & uVar20 - 1;
                              lVar30 = (ulong)uVar44 * 0x38;
                              if ((uint)uVar9 == *(uint *)(lVar26 + lVar30)) goto LAB_00a4951c;
                            } while (*(uint *)(lVar26 + lVar30) != 0xffffffff);
                          }
                        }
                        uVar9 = *psVar2 + uVar9;
                        if (*psVar2 == 0) break;
                      }
                    }
                    if (*(undefined4 **)(puVar49 + 4) != puVar49 + 8) {
                      free(*(undefined4 **)(puVar49 + 4));
                    }
                    *puVar49 = 0xfffffffe;
                    *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + -1;
                    *(int *)(param_1 + 300) = *(int *)(param_1 + 300) + 1;
                  }
                }
                else if (*(uint *)(lVar26 + lVar30) != 0xffffffff) {
                  iVar34 = 1;
                  do {
                    uVar44 = uVar44 + iVar34;
                    iVar34 = iVar34 + 1;
                    uVar44 = uVar44 & uVar20 - 1;
                    lVar30 = (ulong)uVar44 * 0x38;
                    if ((uint)uVar8 == *(uint *)(lVar26 + lVar30)) goto LAB_00a493e0;
                  } while (*(uint *)(lVar26 + lVar30) != 0xffffffff);
                }
              }
              uVar8 = *psVar45 + uVar8;
            } while (*psVar45 != 0);
            if ((*(byte *)(param_1 + 0x88) & 1) == 0) {
              lVar26 = *(long *)(param_1 + 0x90);
              if (*(int *)(param_1 + 0x98) != 0) {
                uVar20 = *(int *)(param_1 + 0x98) - 1;
                goto LAB_00a495b0;
              }
            }
            else {
              lVar26 = param_1 + 0x90;
              uVar20 = 7;
LAB_00a495b0:
              uVar41 = *__dest;
              uVar24 = (ulong)(uVar20 & ((uint)(uVar41 >> 4) & 0xfffffff ^ (uint)uVar41 >> 9));
              uVar33 = *(ulong *)(lVar26 + uVar24 * 8);
              if (uVar41 == uVar33) {
LAB_00a495d4:
                *(undefined8 *)(lVar26 + uVar24 * 8) = 0xfffffffffffffff0;
                *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
                *(uint *)(param_1 + 0x88) =
                     *(uint *)(param_1 + 0x88) & 1 | ((*(uint *)(param_1 + 0x88) >> 1) - 1) * 2;
              }
              else if (uVar33 != 0xfffffffffffffff8) {
                iVar34 = 1;
                do {
                  uVar44 = (int)uVar24 + iVar34;
                  iVar34 = iVar34 + 1;
                  uVar24 = (ulong)(uVar44 & uVar20);
                  uVar33 = *(ulong *)(lVar26 + uVar24 * 8);
                  if (uVar41 == uVar33) goto LAB_00a495d4;
                } while (uVar33 != 0xfffffffffffffff8);
              }
            }
            uVar20 = *(uint *)(param_1 + 0xd8);
            __n = (*(long *)(param_1 + 0xd0) + (ulong)uVar20 * 8) - (long)(__dest + 1);
            if ((long)__n >> 3 != 0) {
              memmove(__dest,__dest + 1,__n);
              uVar20 = *(uint *)(param_1 + 0xd8);
            }
            *(uint *)(param_1 + 0xd8) = uVar20 - 1;
            FUN_00a5a078(uVar39);
            *(undefined1 *)(param_1 + 0x138) = 1;
            do {
              cVar11 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(0x13baed8,0x10);
              if (bVar6) {
                cVar11 = ExclusiveMonitorsStatus();
                DAT_013baed8 = DAT_013baed8 + 1;
              }
            } while (cVar11 != '\0');
            if (DAT_013baedc == '\0') {
              FUN_01002ae4(&PTR_s_machine_cp_013baec0);
            }
            uVar20 = *(uint *)(param_1 + 0xd8);
            puVar52 = *(ulong **)(param_1 + 0xd0);
          }
        }
LAB_00a48f00:
        ppuVar3 = (undefined1 **)((long)local_38 + ((ulong)local_30 & 0xffffffff) * 4);
        if (ppuVar3 != local_38) {
          ppuVar28 = local_38;
          do {
            lVar51 = *(long *)(param_1 + 0x70);
            uVar20 = *(uint *)(*(long *)(lVar51 + 8) + (ulong)*(uint *)ppuVar28 * 0x18 + 0x10);
            lVar26 = (ulong)(uVar20 >> 4) * 2;
            psVar45 = (short *)(*(long *)(lVar51 + 0x38) + lVar26);
            uVar8 = *(short *)(*(long *)(lVar51 + 0x38) + lVar26) +
                    (short)*(uint *)ppuVar28 * ((ushort)uVar20 & 0xf);
            do {
              psVar45 = psVar45 + 1;
              if (psVar45 == (short *)0x0) break;
              uVar20 = *(uint *)(param_1 + 0x130);
              lVar26 = *(long *)(param_1 + 0x120);
              if (uVar20 != 0) {
                uVar44 = (uint)uVar8 * 0x25 & uVar20 - 1;
                lVar30 = (ulong)uVar44 * 0x38;
                if ((uint)uVar8 == *(uint *)(lVar26 + lVar30)) {
LAB_00a48f94:
                  puVar49 = (undefined4 *)(lVar26 + lVar30);
                  if (puVar49 != (undefined4 *)(lVar26 + (ulong)uVar20 * 0x38)) {
                    puVar15 = *(uint **)(puVar49 + 4);
                    puVar22 = puVar15 + (uint)puVar49[6];
                    for (; puVar15 != puVar22; puVar15 = puVar15 + 1) {
                      uVar20 = *(uint *)(*(long *)(lVar51 + 8) + (ulong)*puVar15 * 0x18 + 0x10);
                      lVar26 = (ulong)(uVar20 >> 4) * 2;
                      psVar2 = (short *)(*(long *)(lVar51 + 0x38) + lVar26);
                      uVar9 = *(short *)(*(long *)(lVar51 + 0x38) + lVar26) +
                              (short)*puVar15 * ((ushort)uVar20 & 0xf);
                      do {
                        psVar2 = psVar2 + 1;
                        if (psVar2 == (short *)0x0) break;
                        uVar20 = *(uint *)(param_1 + 0x130);
                        lVar26 = *(long *)(param_1 + 0x120);
                        if (uVar20 != 0) {
                          uVar44 = (uint)uVar9 * 0x25 & uVar20 - 1;
                          lVar30 = (ulong)uVar44 * 0x38;
                          if ((uint)uVar9 == *(uint *)(lVar26 + lVar30)) {
LAB_00a49024:
                            if (lVar26 + lVar30 != lVar26 + (ulong)uVar20 * 0x38) {
                              *(undefined1 *)(lVar26 + lVar30 + 0x30) = 0;
                            }
                          }
                          else if (*(uint *)(lVar26 + lVar30) != 0xffffffff) {
                            iVar34 = 1;
                            do {
                              uVar44 = uVar44 + iVar34;
                              iVar34 = iVar34 + 1;
                              uVar44 = uVar44 & uVar20 - 1;
                              lVar30 = (ulong)uVar44 * 0x38;
                              if ((uint)uVar9 == *(uint *)(lVar26 + lVar30)) goto LAB_00a49024;
                            } while (*(uint *)(lVar26 + lVar30) != 0xffffffff);
                          }
                        }
                        uVar9 = *psVar2 + uVar9;
                      } while (*psVar2 != 0);
                    }
                    if (*(long *)(puVar49 + 2) != 0) {
                      uVar20 = *(uint *)(*(long *)(*(long *)(puVar49 + 2) + 0x28) + 4);
                      uVar44 = *(uint *)(*(long *)(lVar51 + 8) + (ulong)uVar20 * 0x18 + 0x10);
                      lVar26 = (ulong)(uVar44 >> 4) * 2;
                      uVar9 = *(short *)(*(long *)(lVar51 + 0x38) + lVar26) +
                              (short)uVar20 * ((ushort)uVar44 & 0xf);
                      for (psVar2 = (short *)(*(long *)(lVar51 + 0x38) + lVar26 + 2);
                          psVar2 != (short *)0x0; psVar2 = psVar2 + 1) {
                        uVar20 = *(uint *)(param_1 + 0x130);
                        lVar26 = *(long *)(param_1 + 0x120);
                        if (uVar20 != 0) {
                          uVar44 = (uint)uVar9 * 0x25 & uVar20 - 1;
                          lVar30 = (ulong)uVar44 * 0x38;
                          if ((uint)uVar9 == *(uint *)(lVar26 + lVar30)) {
LAB_00a490d0:
                            if (lVar26 + lVar30 != lVar26 + (ulong)uVar20 * 0x38) {
                              *(undefined1 *)(lVar26 + lVar30 + 0x30) = 0;
                            }
                          }
                          else if (*(uint *)(lVar26 + lVar30) != 0xffffffff) {
                            iVar34 = 1;
                            do {
                              uVar44 = uVar44 + iVar34;
                              iVar34 = iVar34 + 1;
                              uVar44 = uVar44 & uVar20 - 1;
                              lVar30 = (ulong)uVar44 * 0x38;
                              if ((uint)uVar9 == *(uint *)(lVar26 + lVar30)) goto LAB_00a490d0;
                            } while (*(uint *)(lVar26 + lVar30) != 0xffffffff);
                          }
                        }
                        uVar9 = *psVar2 + uVar9;
                        if (*psVar2 == 0) break;
                      }
                    }
                    if (*(undefined4 **)(puVar49 + 4) != puVar49 + 8) {
                      free(*(undefined4 **)(puVar49 + 4));
                    }
                    *puVar49 = 0xfffffffe;
                    *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + -1;
                    *(int *)(param_1 + 300) = *(int *)(param_1 + 300) + 1;
                  }
                }
                else if (*(uint *)(lVar26 + lVar30) != 0xffffffff) {
                  iVar34 = 1;
                  do {
                    uVar44 = uVar44 + iVar34;
                    iVar34 = iVar34 + 1;
                    uVar44 = uVar44 & uVar20 - 1;
                    lVar30 = (ulong)uVar44 * 0x38;
                    if ((uint)uVar8 == *(uint *)(lVar26 + lVar30)) goto LAB_00a48f94;
                  } while (*(uint *)(lVar26 + lVar30) != 0xffffffff);
                }
              }
              uVar8 = *psVar45 + uVar8;
            } while (*psVar45 != 0);
            ppuVar28 = (undefined1 **)((long)ppuVar28 + 4);
          } while (ppuVar3 != ppuVar28);
        }
        if (local_38 != &local_28) {
          free(local_38);
        }
      }
    }
    goto joined_r0x00a48b38;
  }
  if (*(long *)(param_2 + 0x58) == *(long *)(param_2 + 0x60)) {
    plVar46 = *(long **)(param_1 + 0xd0);
    plVar25 = plVar46 + *(uint *)(param_1 + 0xd8);
    for (; plVar46 != plVar25; plVar46 = plVar46 + 1) {
      lVar26 = *plVar46;
      FUN_00a5ebe0(lVar26,*(undefined4 *)(*(long *)(lVar26 + 0x28) + 0x24));
      FUN_00a5a078(lVar26);
      *(undefined1 *)(param_1 + 0x138) = 1;
      do {
        cVar11 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(0x13baed8,0x10);
        if (bVar6) {
          cVar11 = ExclusiveMonitorsStatus();
          DAT_013baed8 = DAT_013baed8 + 1;
        }
      } while (cVar11 != '\0');
      if (DAT_013baedc == '\0') {
        FUN_01002ae4(&PTR_s_machine_cp_013baec0);
      }
    }
  }
  uVar20 = *(uint *)(param_1 + 0x88) >> 1;
  if (uVar20 == 0) {
    if (*(int *)(param_1 + 0x8c) != 0) {
      if ((*(byte *)(param_1 + 0x88) & 1) == 0) {
        uVar44 = 0;
        uVar20 = 0;
        goto LAB_00a4a4b0;
      }
      goto LAB_00a4a700;
    }
  }
  else {
    uVar44 = uVar20 << 2;
    if ((*(byte *)(param_1 + 0x88) & 1) == 0) {
LAB_00a4a4b0:
      uVar12 = *(uint *)(param_1 + 0x98);
      if ((uVar44 < uVar12) && (0x40 < uVar12)) {
        if ((uVar20 == 0) || (uVar20 - 1 == 0)) {
          operator_delete(*(void **)(param_1 + 0x90));
          *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 1;
        }
        else {
          uVar20 = 1 << (ulong)(0x21U - (int)LZCOUNT(uVar20 - 1) & 0x1f);
          uVar39 = (ulong)uVar20;
          if (uVar20 - 9 < 0x37) {
            uVar39 = 0x40;
          }
          else if (uVar20 == uVar12) {
            *(undefined4 *)(param_1 + 0x8c) = 0;
            uVar20 = *(uint *)(param_1 + 0x88) & 1;
            *(uint *)(param_1 + 0x88) = uVar20;
            if (uVar20 == 0) {
              puVar18 = *(undefined8 **)(param_1 + 0x90);
              lVar26 = uVar39 << 3;
            }
            else {
              puVar18 = (undefined8 *)(param_1 + 0x90);
              lVar26 = 0x40;
            }
            puVar40 = (undefined8 *)((long)puVar18 + lVar26);
            for (; puVar18 != puVar40; puVar18 = puVar18 + 1) {
              if (puVar18 != (undefined8 *)0x0) {
                *puVar18 = 0xfffffffffffffff8;
              }
            }
            goto LAB_00a4919c;
          }
          operator_delete(*(void **)(param_1 + 0x90));
          bVar5 = *(byte *)(param_1 + 0x88);
          *(byte *)(param_1 + 0x88) = bVar5 | 1;
          if (8 < (uint)uVar39) {
            *(byte *)(param_1 + 0x88) = bVar5 & 0xfe;
            pvVar17 = operator_new(uVar39 << 3);
            *(uint *)(param_1 + 0x98) = (uint)uVar39;
            *(void **)(param_1 + 0x90) = pvVar17;
          }
        }
        *(undefined4 *)(param_1 + 0x8c) = 0;
        uVar20 = *(uint *)(param_1 + 0x88) & 1;
        *(uint *)(param_1 + 0x88) = uVar20;
        if (uVar20 == 0) {
          puVar18 = *(undefined8 **)(param_1 + 0x90);
          lVar26 = (ulong)*(uint *)(param_1 + 0x98) << 3;
        }
        else {
          puVar18 = (undefined8 *)(param_1 + 0x90);
          lVar26 = 0x40;
        }
        puVar40 = (undefined8 *)((long)puVar18 + lVar26);
        for (; puVar18 != puVar40; puVar18 = puVar18 + 1) {
          if (puVar18 != (undefined8 *)0x0) {
            *puVar18 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00a4919c;
      }
      puVar18 = *(undefined8 **)(param_1 + 0x90);
      lVar26 = (ulong)uVar12 << 3;
    }
    else {
LAB_00a4a700:
      puVar18 = (undefined8 *)(param_1 + 0x90);
      lVar26 = 0x40;
    }
    if ((undefined8 *)((long)puVar18 + lVar26) != puVar18) {
      puVar40 = puVar18 + 1;
      uVar24 = (ulong)puVar18 >> 3 & 1;
      uVar33 = (ulong)(((long)puVar18 + lVar26) - (long)puVar40) >> 3;
      uVar39 = uVar33 + 1;
      if (uVar39 < uVar24) {
        uVar24 = uVar39;
      }
      if (uVar39 < 7) {
        uVar24 = uVar39;
LAB_00a4a628:
        *puVar18 = 0xfffffffffffffff8;
        if (uVar24 != 1) {
          puVar18[1] = 0xfffffffffffffff8;
          puVar40 = puVar18 + 2;
          if (uVar24 != 2) {
            puVar18[2] = 0xfffffffffffffff8;
            puVar40 = puVar18 + 3;
            if (uVar24 != 3) {
              puVar18[3] = 0xfffffffffffffff8;
              puVar40 = puVar18 + 4;
              if (uVar24 != 4) {
                puVar18[4] = 0xfffffffffffffff8;
                puVar40 = puVar18 + 5;
                if (uVar24 == 6) {
                  puVar18[5] = 0xfffffffffffffff8;
                  puVar40 = puVar18 + 6;
                }
              }
            }
          }
        }
        if (uVar24 == uVar39) goto LAB_00a4a6d4;
      }
      else {
        if (uVar24 != 0) goto LAB_00a4a628;
        puVar40 = puVar18;
      }
      uVar41 = ((uVar39 - uVar24) - 2 >> 1) + 1;
      if (uVar24 != uVar33) {
        uVar33 = 0;
        puVar18 = puVar18 + uVar24;
        do {
          puVar18[1] = 0xfffffffffffffff8;
          *puVar18 = 0xfffffffffffffff8;
          uVar33 = uVar33 + 1;
          puVar18 = puVar18 + 2;
        } while (uVar33 < uVar41);
        puVar40 = puVar40 + uVar41 * 2;
        if (uVar41 * 2 == uVar39 - uVar24) goto LAB_00a4a6d4;
      }
      *puVar40 = 0xfffffffffffffff8;
    }
LAB_00a4a6d4:
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) & 1;
  }
LAB_00a4919c:
  iVar34 = *(int *)(param_1 + 0x128);
  *(undefined4 *)(param_1 + 0xd8) = 0;
  if ((iVar34 == 0) && (*(int *)(param_1 + 300) == 0)) {
    return;
  }
  uVar20 = *(uint *)(param_1 + 0x130);
  if (((uint)(iVar34 * 4) < uVar20) && (0x40 < uVar20)) {
    piVar48 = *(int **)(param_1 + 0x120);
    piVar4 = piVar48 + (ulong)uVar20 * 0xe;
    if (piVar48 == piVar4) {
      if (iVar34 == 0) {
LAB_00a4a380:
        operator_delete(*(void **)(param_1 + 0x120));
        *(undefined4 *)(param_1 + 0x130) = 0;
        *(undefined8 *)(param_1 + 0x120) = 0;
        *(undefined4 *)(param_1 + 0x128) = 0;
        *(undefined4 *)(param_1 + 300) = 0;
        return;
      }
      if (iVar34 != 1) goto LAB_00a4a314;
      uVar44 = 0x40;
    }
    else {
      do {
        if ((1 < *piVar48 + 2U) && (*(int **)(piVar48 + 4) != piVar48 + 8)) {
          free(*(int **)(piVar48 + 4));
        }
        piVar48 = piVar48 + 0xe;
      } while (piVar4 != piVar48);
      uVar20 = *(uint *)(param_1 + 0x130);
      if (iVar34 == 0) {
        if (uVar20 != 0) goto LAB_00a4a380;
        goto LAB_00a4a43c;
      }
      uVar44 = 0x40;
      if (iVar34 != 1) {
LAB_00a4a314:
        uVar44 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar34 + -1) & 0x1f);
        if ((int)uVar44 < 0x41) {
          uVar44 = 0x40;
        }
      }
      if (uVar20 == uVar44) {
        puVar49 = *(undefined4 **)(param_1 + 0x120);
        *(undefined4 *)(param_1 + 0x128) = 0;
        *(undefined4 *)(param_1 + 300) = 0;
        puVar16 = puVar49 + (ulong)uVar20 * 0xe;
        for (; puVar49 != puVar16; puVar49 = puVar49 + 0xe) {
          if (puVar49 != (undefined4 *)0x0) {
            *puVar49 = 0xffffffff;
          }
        }
        return;
      }
    }
    operator_delete(*(void **)(param_1 + 0x120));
    uVar20 = (uVar44 << 2) / 3 + 1;
    uVar20 = uVar20 | uVar20 >> 1;
    uVar20 = uVar20 | uVar20 >> 2;
    uVar20 = uVar20 | uVar20 >> 4;
    uVar20 = uVar20 | uVar20 >> 8;
    lVar26 = (ulong)(uVar20 | uVar20 >> 0x10) + 1;
    *(int *)(param_1 + 0x130) = (int)lVar26;
    puVar49 = operator_new(lVar26 * 0x38);
    *(undefined4 *)(param_1 + 0x128) = 0;
    *(undefined4 **)(param_1 + 0x120) = puVar49;
    *(undefined4 *)(param_1 + 300) = 0;
    puVar16 = puVar49 + (ulong)*(uint *)(param_1 + 0x130) * 0xe;
    for (; puVar49 != puVar16; puVar49 = puVar49 + 0xe) {
      if (puVar49 != (undefined4 *)0x0) {
        *puVar49 = 0xffffffff;
      }
    }
  }
  else {
    piVar48 = *(int **)(param_1 + 0x120);
    piVar4 = piVar48 + (ulong)uVar20 * 0xe;
    for (; piVar48 != piVar4; piVar48 = piVar48 + 0xe) {
      if (*piVar48 != -1) {
        if ((*piVar48 != -2) && (*(int **)(piVar48 + 4) != piVar48 + 8)) {
          free(*(int **)(piVar48 + 4));
        }
        *piVar48 = -1;
      }
    }
LAB_00a4a43c:
    *(undefined4 *)(param_1 + 0x128) = 0;
    *(undefined4 *)(param_1 + 300) = 0;
  }
  return;
}

