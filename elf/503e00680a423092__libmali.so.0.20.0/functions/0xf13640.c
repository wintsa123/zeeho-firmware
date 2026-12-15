// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_00f13640
// address: 0xf13640
// body: available
// range: 0xf13640-0xf13b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f13640(long *param_1,long param_2)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  char **ppcVar10;
  uint *puVar11;
  uint *puVar12;
  long *plVar13;
  long *plVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [12];
  char *local_b8;
  undefined8 local_b0;
  char **local_a8 [2];
  undefined1 local_98;
  undefined1 local_97;
  long *local_90;
  uint local_88;
  uint local_84;
  long local_80 [16];
  
  auVar18 = FUN_005deaf0(param_1 + 0x62);
  plVar14 = auVar18._0_8_;
  if (param_1[0x62] == param_1[99]) {
    plVar13 = (long *)(param_1[0x62] + (ulong)*(uint *)((long)param_1 + 0x324) * 8);
  }
  else {
    plVar13 = (long *)(param_1[99] + (ulong)*(uint *)(param_1 + 100) * 8);
  }
  if (plVar14 != plVar13) {
    lVar9 = *plVar14;
    while ((lVar9 + 2U < 2 && (plVar14 = plVar14 + 1, plVar14 != plVar13))) {
      lVar9 = *plVar14;
    }
  }
  if ((auVar18._8_4_ & 0xff) != 0) {
    uVar6 = 1;
    local_90 = local_80;
    local_84 = 0x10;
    local_80[0] = param_2;
    do {
      local_88 = (int)uVar6 - 1;
      plVar14 = (long *)local_90[uVar6 - 1];
      bVar3 = *(byte *)(plVar14 + 2);
      if (bVar3 == 5) {
        sVar5 = *(short *)((long)plVar14 + 0x12);
        if (sVar5 == 0x30) {
          cVar4 = FUN_00ed4cf4(0x30,plVar14[((ulong)*(uint *)((long)plVar14 + 0x14) & 0xfffffff) *
                                            -3],*plVar14);
          if (cVar4 != '\0') {
            sVar5 = *(short *)((long)plVar14 + 0x12);
            goto LAB_00f138a4;
          }
          local_a8[0] = (char **)0x12fa4b0;
          local_97 = 1;
          local_98 = 3;
          FUN_00f12934(*param_1,param_1 + 9,local_a8);
          if (*param_1 != 0) {
            FUN_00f1304c(param_1,plVar14);
            bVar3 = *(byte *)(plVar14 + 2);
            goto LAB_00f13724;
          }
        }
        else {
LAB_00f138a4:
          if ((ushort)(sVar5 - 0x2eU) < 2) {
            if (sVar5 == 0x2f) {
              lVar9 = *plVar14;
              local_b8 = "inttoptr not supported for non-integral pointers";
            }
            else {
              local_b8 = "ptrtoint not supported for non-integral pointers";
              lVar9 = *(long *)plVar14[((ulong)*(uint *)((long)plVar14 + 0x14) & 0xfffffff) * -3];
            }
            local_b0 = 0x30;
            if (*(char *)(lVar9 + 8) == '\x10') {
              lVar9 = **(long **)(lVar9 + 0x10);
            }
            uVar6 = (ulong)*(uint *)(param_1[7] + 0x188);
            puVar11 = *(uint **)(param_1[7] + 0x180);
            lVar16 = (long)(uVar6 * 4) >> 4;
            puVar1 = puVar11 + uVar6;
            uVar2 = *(uint *)(lVar9 + 8) >> 8;
            if (lVar16 == 0) {
LAB_00f13998:
              lVar9 = (long)puVar1 - (long)puVar11 >> 2;
              if (lVar9 == 2) {
LAB_00f13a9c:
                if (uVar2 == *puVar11) goto LAB_00f139c4;
                puVar11 = puVar11 + 1;
              }
              else {
                if (lVar9 == 3) {
                  if (uVar2 == *puVar11) goto LAB_00f139c4;
                  puVar11 = puVar11 + 1;
                  goto LAB_00f13a9c;
                }
                if (lVar9 != 1) {
                  bVar3 = *(byte *)(plVar14 + 2);
                  goto LAB_00f13724;
                }
              }
              if (uVar2 != *puVar11) {
                bVar3 = *(byte *)(plVar14 + 2);
                goto LAB_00f13724;
              }
            }
            else if (uVar2 != *puVar11) {
              if (uVar2 == puVar11[1]) {
                puVar11 = puVar11 + 1;
              }
              else if (uVar2 == puVar11[2]) {
                puVar11 = puVar11 + 2;
              }
              else {
                puVar12 = puVar11;
                if (uVar2 != puVar11[3]) {
                  while( true ) {
                    lVar16 = lVar16 + -1;
                    puVar11 = puVar12 + 4;
                    if (lVar16 == 0) break;
                    if (uVar2 == puVar12[4]) goto LAB_00f139c4;
                    if (uVar2 == puVar12[5]) {
                      puVar11 = puVar12 + 5;
                      goto LAB_00f139c4;
                    }
                    if (uVar2 == puVar12[6]) {
                      puVar11 = puVar12 + 6;
                      goto LAB_00f139c4;
                    }
                    if (uVar2 == puVar12[7]) {
                      puVar11 = puVar12 + 7;
                      goto LAB_00f139c4;
                    }
                    puVar12 = puVar11;
                  }
                  goto LAB_00f13998;
                }
                puVar11 = puVar11 + 3;
              }
            }
LAB_00f139c4:
            if (puVar1 != puVar11) {
              local_98 = 5;
              local_97 = 1;
              local_a8[0] = &local_b8;
              FUN_00f12934(*param_1,param_1 + 9,local_a8);
              bVar3 = *(byte *)(plVar14 + 2);
              goto LAB_00f13724;
            }
          }
        }
        bVar3 = *(byte *)(plVar14 + 2);
      }
LAB_00f13724:
      if (bVar3 < 4) {
        lVar9 = plVar14[5];
        lVar16 = param_1[1];
        if (lVar9 != lVar16) {
          local_a8[0] = (char **)0x12fa4c0;
          local_97 = 1;
          local_98 = 3;
          FUN_00f12934(*param_1,param_1 + 9,local_a8);
          lVar7 = *param_1;
          if (lVar7 != 0) {
            if (param_2 != 0) {
              FUN_00f1304c(param_1);
              lVar7 = *param_1;
            }
            FUN_00f12a24(lVar7,lVar16);
            FUN_00f1304c(param_1,plVar14);
            FUN_00f12a24(*param_1,lVar9);
          }
          break;
        }
      }
      else {
        auVar17 = FUN_0094f5a4(plVar14);
        puVar8 = auVar17._8_8_;
        puVar15 = auVar17._0_8_;
        if (puVar15 != puVar8) {
LAB_00f13758:
          do {
            ppcVar10 = (char **)*puVar15;
            if (*(byte *)(ppcVar10 + 2) < 0x11) {
              local_a8[0] = ppcVar10;
              auVar18 = FUN_005deaf0(param_1 + 0x62,ppcVar10);
              plVar14 = auVar18._0_8_;
              if (param_1[0x62] == param_1[99]) {
                plVar13 = (long *)(param_1[0x62] + (ulong)*(uint *)((long)param_1 + 0x324) * 8);
              }
              else {
                plVar13 = (long *)(param_1[99] + (ulong)*(uint *)(param_1 + 100) * 8);
              }
              if (plVar14 != plVar13) {
                lVar9 = *plVar14;
                while ((lVar9 + 2U < 2 && (plVar14 = plVar14 + 1, plVar14 != plVar13))) {
                  lVar9 = *plVar14;
                }
              }
              if ((auVar18._8_4_ & 0xff) != 0) {
                if (local_84 <= local_88) {
                  FUN_00ffe354(&local_90,local_80,0,8);
                }
                puVar15 = puVar15 + 3;
                local_90[local_88] = (long)local_a8[0];
                local_88 = local_88 + 1;
                if (puVar8 == puVar15) break;
                goto LAB_00f13758;
              }
            }
            puVar15 = puVar15 + 3;
          } while (puVar8 != puVar15);
        }
      }
      uVar6 = (ulong)local_88;
    } while (local_88 != 0);
    if (local_90 != local_80) {
      free(local_90);
      return;
    }
  }
  return;
}

