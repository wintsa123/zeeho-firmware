// 功能：功能未能确认；可见对 NEON_sshr、memmove 的调用。
// rea decompile_all
// name: FUN_00fb84ec
// address: 0xfb84ec
// body: available
// range: 0xfb84ec-0xfb8a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fb84ec(ulong *param_1,ulong *param_2,ulong *param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  size_t sVar3;
  ulong *puVar4;
  void *__dest;
  long lVar5;
  ulong *puVar6;
  ulong *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  size_t sVar11;
  size_t sVar12;
  long lVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  
  sVar3 = (long)param_2 - (long)param_1;
  lVar19 = NEON_sshr(sVar3,3);
  if ((long)sVar3 < 0x38) {
    puVar7 = param_1;
  }
  else {
    puVar4 = param_1;
    do {
      puVar7 = puVar4 + 7;
      FUN_00fb81ec(puVar4,puVar7,param_4);
      puVar4 = puVar7;
    } while (0x37 < (long)param_2 - (long)puVar7);
  }
  FUN_00fb81ec(puVar7,param_2,param_4);
  lVar18 = 7;
  if (7 < lVar19) {
    do {
      lVar1 = lVar18 * 2;
      puVar7 = param_3;
      if (lVar19 < lVar1) {
        lVar5 = lVar19;
        if (lVar18 < lVar19) {
          lVar5 = lVar18;
        }
        puVar14 = param_1 + lVar5;
        lVar5 = lVar19;
        sVar11 = sVar3;
        puVar15 = param_1;
        puVar6 = puVar14;
        puVar4 = param_1;
        if (puVar14 != param_1) goto joined_r0x00fb86e4;
LAB_00fb8a00:
        puVar6 = puVar15;
        puVar4 = puVar15;
      }
      else {
        puVar6 = param_1 + lVar18;
        puVar4 = param_1;
        do {
          puVar15 = puVar4 + lVar18 * 2;
          puVar14 = puVar6;
          if ((puVar4 != puVar6) && (puVar16 = puVar7, puVar15 != puVar6)) {
            do {
              uVar10 = *puVar14;
              lVar5 = *param_4 + 8;
              uVar17 = *puVar4;
              lVar13 = *(long *)(*param_4 + 0x10);
              lVar2 = lVar13;
              lVar9 = lVar5;
              if (lVar13 == 0) {
LAB_00fb864c:
                puVar4 = puVar4 + 1;
                uVar10 = uVar17;
              }
              else {
                do {
                  while (lVar8 = lVar2, *(ulong *)(lVar8 + 0x20) < uVar10) {
                    lVar2 = *(long *)(lVar8 + 0x18);
                    if (*(long *)(lVar8 + 0x18) == 0) goto LAB_00fb85e8;
                  }
                  lVar2 = *(long *)(lVar8 + 0x10);
                  lVar9 = lVar8;
                } while (*(long *)(lVar8 + 0x10) != 0);
LAB_00fb85e8:
                if ((lVar5 != lVar9) && (uVar10 < *(ulong *)(lVar9 + 0x20))) {
                  lVar9 = lVar5;
                }
                if (*(int *)(*(long *)(lVar9 + 0x28) + 8) != 0) {
LAB_00fb8608:
                  lVar2 = lVar13;
                  lVar9 = lVar5;
                  do {
                    while (lVar8 = lVar2, *(ulong *)(lVar8 + 0x20) < uVar10) {
                      lVar2 = *(long *)(lVar8 + 0x18);
                      if (*(long *)(lVar8 + 0x18) == 0) goto LAB_00fb8628;
                    }
                    lVar2 = *(long *)(lVar8 + 0x10);
                    lVar9 = lVar8;
                  } while (*(long *)(lVar8 + 0x10) != 0);
LAB_00fb8628:
                  if ((lVar5 != lVar9) && (uVar10 < *(ulong *)(lVar9 + 0x20))) {
                    lVar9 = lVar5;
                  }
                  if (*(int *)(*(long *)(lVar9 + 0x28) + 8) != 0) {
                    do {
                      while (*(ulong *)(lVar13 + 0x20) < uVar17) {
                        lVar13 = *(long *)(lVar13 + 0x18);
                        if (lVar13 == 0) goto LAB_00fb864c;
                      }
                      lVar13 = *(long *)(lVar13 + 0x10);
                    } while (lVar13 != 0);
                  }
                  goto LAB_00fb864c;
                }
                lVar2 = lVar13;
                lVar9 = lVar5;
                do {
                  while (lVar8 = lVar2, *(ulong *)(lVar8 + 0x20) < uVar17) {
                    lVar2 = *(long *)(lVar8 + 0x18);
                    if (*(long *)(lVar8 + 0x18) == 0) goto LAB_00fb890c;
                  }
                  lVar2 = *(long *)(lVar8 + 0x10);
                  lVar9 = lVar8;
                } while (*(long *)(lVar8 + 0x10) != 0);
LAB_00fb890c:
                if ((lVar5 != lVar9) && (uVar17 < *(ulong *)(lVar9 + 0x20))) {
                  lVar9 = lVar5;
                }
                if (*(int *)(*(long *)(lVar9 + 0x28) + 8) == 0) goto LAB_00fb8608;
                puVar14 = puVar14 + 1;
              }
              puVar7 = puVar16 + 1;
              *puVar16 = uVar10;
              if (puVar4 == puVar6) break;
              puVar16 = puVar7;
            } while (puVar15 != puVar14);
          }
          sVar11 = (long)puVar6 - (long)puVar4;
          if ((long)sVar11 >> 3 != 0) {
            puVar7 = memmove(puVar7,puVar4,sVar11);
          }
          sVar12 = (long)puVar15 - (long)puVar14;
          __dest = (void *)((long)puVar7 + sVar11);
          if ((long)sVar12 >> 3 != 0) {
            __dest = memmove(__dest,puVar14,sVar12);
          }
          puVar7 = (ulong *)((long)__dest + sVar12);
          lVar5 = (long)param_2 - (long)puVar15 >> 3;
          puVar6 = puVar6 + lVar18 * 2;
          puVar4 = puVar15;
        } while (lVar1 <= lVar5);
        lVar9 = lVar5;
        if (lVar18 < lVar5) {
          lVar9 = lVar18;
        }
        puVar14 = puVar15 + lVar9;
        sVar11 = (long)param_2 - (long)puVar15;
        puVar6 = puVar14;
        if (puVar14 == puVar15) goto LAB_00fb8a00;
joined_r0x00fb86e4:
        while (param_2 != puVar6) {
          uVar10 = *puVar6;
          lVar5 = *param_4 + 8;
          uVar17 = *puVar4;
          lVar13 = *(long *)(*param_4 + 0x10);
          lVar2 = lVar13;
          lVar9 = lVar5;
          if (lVar13 == 0) {
LAB_00fb8780:
            puVar4 = puVar4 + 1;
            *puVar7 = uVar17;
          }
          else {
            do {
              while (lVar8 = lVar2, *(ulong *)(lVar8 + 0x20) < uVar10) {
                lVar2 = *(long *)(lVar8 + 0x18);
                if (*(long *)(lVar8 + 0x18) == 0) goto LAB_00fb8720;
              }
              lVar2 = *(long *)(lVar8 + 0x10);
              lVar9 = lVar8;
            } while (*(long *)(lVar8 + 0x10) != 0);
LAB_00fb8720:
            if ((lVar5 != lVar9) && (uVar10 < *(ulong *)(lVar9 + 0x20))) {
              lVar9 = lVar5;
            }
            if (*(int *)(*(long *)(lVar9 + 0x28) + 8) != 0) {
LAB_00fb8740:
              lVar2 = lVar13;
              lVar9 = lVar5;
              do {
                while (lVar8 = lVar2, *(ulong *)(lVar8 + 0x20) < uVar10) {
                  lVar2 = *(long *)(lVar8 + 0x18);
                  if (*(long *)(lVar8 + 0x18) == 0) goto LAB_00fb8760;
                }
                lVar2 = *(long *)(lVar8 + 0x10);
                lVar9 = lVar8;
              } while (*(long *)(lVar8 + 0x10) != 0);
LAB_00fb8760:
              if ((lVar5 != lVar9) && (uVar10 < *(ulong *)(lVar9 + 0x20))) {
                lVar9 = lVar5;
              }
              if (*(int *)(*(long *)(lVar9 + 0x28) + 8) != 0) {
                do {
                  while (*(ulong *)(lVar13 + 0x20) < uVar17) {
                    lVar13 = *(long *)(lVar13 + 0x18);
                    if (lVar13 == 0) goto LAB_00fb8780;
                  }
                  lVar13 = *(long *)(lVar13 + 0x10);
                } while (lVar13 != 0);
              }
              goto LAB_00fb8780;
            }
            lVar2 = lVar13;
            lVar9 = lVar5;
            do {
              while (lVar8 = lVar2, *(ulong *)(lVar8 + 0x20) < uVar17) {
                lVar2 = *(long *)(lVar8 + 0x18);
                if (*(long *)(lVar8 + 0x18) == 0) goto LAB_00fb8988;
              }
              lVar2 = *(long *)(lVar8 + 0x10);
              lVar9 = lVar8;
            } while (*(long *)(lVar8 + 0x10) != 0);
LAB_00fb8988:
            if ((lVar5 != lVar9) && (uVar17 < *(ulong *)(lVar9 + 0x20))) {
              lVar9 = lVar5;
            }
            if (*(int *)(*(long *)(lVar9 + 0x28) + 8) == 0) goto LAB_00fb8740;
            *puVar7 = uVar10;
            puVar6 = puVar6 + 1;
          }
          if (puVar14 == puVar4) {
            puVar7 = puVar7 + 1;
            sVar11 = (long)param_2 - (long)puVar6;
            lVar5 = (long)sVar11 >> 3;
            puVar15 = puVar14;
            goto LAB_00fb87ac;
          }
          puVar7 = puVar7 + 1;
        }
        lVar5 = 0;
        sVar11 = 0;
        puVar15 = puVar4;
        puVar6 = param_2;
      }
LAB_00fb87ac:
      sVar12 = (long)puVar14 - (long)puVar15;
      if ((long)sVar12 >> 3 != 0) {
        puVar7 = memmove(puVar7,puVar4,sVar12);
      }
      if (lVar5 != 0) {
        memmove((void *)((long)puVar7 + sVar12),puVar6,sVar11);
      }
      lVar5 = lVar18 * 4;
      puVar7 = param_1;
      if (lVar19 < lVar5) {
        lVar9 = lVar19;
        puVar4 = param_3;
      }
      else {
        puVar6 = param_3;
        do {
          puVar15 = puVar6 + lVar18 * 2;
          puVar4 = puVar15 + lVar18 * 2;
          puVar7 = (ulong *)FUN_00fb8024(puVar6,puVar15,puVar15,puVar4,puVar7,param_4);
          lVar9 = (long)(((long)param_3 + sVar3) - (long)puVar4) >> 3;
          puVar6 = puVar4;
        } while (lVar5 <= lVar9);
      }
      if (lVar1 < lVar9) {
        lVar9 = lVar1;
      }
      FUN_00fb8024(puVar4,puVar4 + lVar9,puVar4 + lVar9,(long)param_3 + sVar3,puVar7,param_4);
      lVar18 = lVar5;
    } while (lVar5 < lVar19);
  }
  return;
}

