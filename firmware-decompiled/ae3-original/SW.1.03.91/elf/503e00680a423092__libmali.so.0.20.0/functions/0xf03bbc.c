// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f03bbc
// address: 0xf03bbc
// body: available
// range: 0xf03bbc-0xf040df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00f03bbc(char *param_1)

{
  undefined1 *puVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  long lVar18;
  char *pcVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined1 auVar22 [16];
  undefined4 local_30 [2];
  undefined8 local_28;
  undefined4 local_20 [2];
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_1 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  if (*param_1 != '\x04') {
    return (undefined4 *)0x0;
  }
  if (*(int *)(param_1 + 8) != 8) {
    return (undefined4 *)0x0;
  }
  pcVar8 = *(char **)(param_1 + -0x40);
  if (pcVar8 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  if ((*pcVar8 == '\x04') && (*(int *)(pcVar8 + 8) == 2)) {
    uVar15 = 1;
    cVar3 = FUN_00f03b04(pcVar8,"SampleProfile");
    if (cVar3 != '\0') goto LAB_00f03c88;
    pcVar8 = *(char **)(param_1 + -0x40);
    if (pcVar8 == (char *)0x0) {
      return (undefined4 *)0x0;
    }
  }
  if (*pcVar8 != '\x04') {
    return (undefined4 *)0x0;
  }
  if (*(int *)(pcVar8 + 8) != 2) {
    return (undefined4 *)0x0;
  }
  uVar15 = 0;
  cVar3 = FUN_00f03b04(pcVar8,"InstrProf");
  if (cVar3 == '\0') {
    return (undefined4 *)0x0;
  }
LAB_00f03c88:
  pcVar8 = *(char **)(param_1 + (ulong)*(uint *)(param_1 + 8) * -8 + 8);
  if (*pcVar8 != '\x04') {
    pcVar8 = (char *)0x0;
  }
  cVar3 = FUN_00f03a2c(pcVar8,"TotalCount",&local_28);
  if (cVar3 != '\0') {
    pcVar8 = *(char **)(param_1 + (ulong)*(uint *)(param_1 + 8) * -8 + 0x10);
    if (*pcVar8 != '\x04') {
      pcVar8 = (char *)0x0;
    }
    cVar3 = FUN_00f03a2c(pcVar8,"MaxCount",&local_10);
    if (cVar3 != '\0') {
      pcVar8 = *(char **)(param_1 + (ulong)*(uint *)(param_1 + 8) * -8 + 0x18);
      if (*pcVar8 != '\x04') {
        pcVar8 = (char *)0x0;
      }
      cVar3 = FUN_00f03a2c(pcVar8,"MaxInternalCount",&local_8);
      if (cVar3 != '\0') {
        pcVar8 = *(char **)(param_1 + (ulong)*(uint *)(param_1 + 8) * -8 + 0x20);
        if (*pcVar8 != '\x04') {
          pcVar8 = (char *)0x0;
        }
        cVar3 = FUN_00f03a2c(pcVar8,"MaxFunctionCount",&local_18);
        if (cVar3 != '\0') {
          pcVar8 = *(char **)(param_1 + (ulong)*(uint *)(param_1 + 8) * -8 + 0x28);
          if (*pcVar8 != '\x04') {
            pcVar8 = (char *)0x0;
          }
          cVar3 = FUN_00f03a2c(pcVar8,"NumCounts",local_30);
          if (cVar3 != '\0') {
            pcVar8 = *(char **)(param_1 + (ulong)*(uint *)(param_1 + 8) * -8 + 0x30);
            if (*pcVar8 != '\x04') {
              pcVar8 = (char *)0x0;
            }
            cVar3 = FUN_00f03a2c(pcVar8,"NumFunctions",local_20);
            if ((((cVar3 != '\0') &&
                 (pcVar8 = *(char **)(param_1 + (ulong)*(uint *)(param_1 + 8) * -8 + 0x38),
                 *pcVar8 == '\x04')) && (*(int *)(pcVar8 + 8) == 2)) &&
               (**(char **)(pcVar8 + -0x10) == '\0')) {
              auVar22 = FUN_00ef0c6c();
              if (auVar22._8_8_ == 0xf) {
                iVar4 = memcmp(auVar22._0_8_,"DetailedSummary",0xf);
                if ((iVar4 == 0) &&
                   (pcVar8 = *(char **)(pcVar8 + (ulong)*(uint *)(pcVar8 + 8) * -8 + 8),
                   *pcVar8 == '\x04')) {
                  pcVar19 = pcVar8 + (ulong)*(uint *)(pcVar8 + 8) * -8;
                  if (pcVar8 == pcVar19) {
                    puVar20 = (undefined8 *)0x0;
                    puVar17 = (undefined8 *)0x0;
                    puVar6 = (undefined8 *)0x0;
LAB_00f0403c:
                    puVar7 = operator_new(0x48);
                    *(undefined8 **)(puVar7 + 2) = puVar6;
                    *(undefined8 **)(puVar7 + 4) = puVar17;
                    *puVar7 = uVar15;
                    *(undefined8 **)(puVar7 + 6) = puVar20;
                    *(undefined8 *)(puVar7 + 8) = local_28;
                    *(undefined8 *)(puVar7 + 10) = local_10;
                    *(undefined8 *)(puVar7 + 0xc) = local_8;
                    *(undefined8 *)(puVar7 + 0xe) = local_18;
                    puVar7[0x10] = local_30[0];
                    puVar7[0x11] = local_20[0];
                    return puVar7;
                  }
                  pcVar5 = *(char **)pcVar19;
                  if ((*pcVar5 == '\x04') && (*(int *)(pcVar5 + 8) == 3)) {
                    puVar20 = (undefined8 *)0x0;
                    puVar17 = (undefined8 *)0x0;
                    puVar21 = (undefined8 *)0x0;
                    while( true ) {
                      pcVar19 = pcVar19 + 8;
                      pcVar9 = *(char **)(pcVar5 + -0x18);
                      if (*pcVar9 != '\x01') {
                        pcVar9 = (char *)0x0;
                      }
                      puVar6 = puVar21;
                      if (((**(char **)(pcVar5 + -0x10) != '\x01') ||
                          (**(char **)(pcVar5 + -8) != '\x01')) || (pcVar9 == (char *)0x0)) break;
                      lVar10 = *(long *)(pcVar9 + 0x80);
                      if (*(uint *)(lVar10 + 0x20) < 0x41) {
                        uVar14 = (undefined4)*(undefined8 *)(lVar10 + 0x18);
                      }
                      else {
                        uVar14 = (undefined4)**(undefined8 **)(lVar10 + 0x18);
                      }
                      lVar10 = *(long *)(*(char **)(pcVar5 + -0x10) + 0x80);
                      if (*(uint *)(lVar10 + 0x20) < 0x41) {
                        uVar13 = *(undefined8 *)(lVar10 + 0x18);
                      }
                      else {
                        uVar13 = **(undefined8 **)(lVar10 + 0x18);
                      }
                      lVar10 = *(long *)(*(char **)(pcVar5 + -8) + 0x80);
                      if (*(uint *)(lVar10 + 0x20) < 0x41) {
                        uVar11 = *(undefined8 *)(lVar10 + 0x18);
                        if (puVar20 == puVar17) goto LAB_00f03f48;
LAB_00f03ef8:
                        if (puVar17 != (undefined8 *)0x0) {
                          *(undefined4 *)puVar17 = uVar14;
                          puVar17[1] = uVar13;
                          puVar17[2] = uVar11;
                        }
                        puVar17 = puVar17 + 3;
                      }
                      else {
                        uVar11 = **(undefined8 **)(lVar10 + 0x18);
                        if (puVar20 != puVar17) goto LAB_00f03ef8;
LAB_00f03f48:
                        lVar18 = (long)puVar20 - (long)puVar21;
                        lVar10 = lVar18 >> 3;
                        if (lVar10 * -0x5555555555555555 == 0) {
                          uVar16 = 0x18;
LAB_00f03f68:
                          puVar6 = operator_new(uVar16);
                          puVar17 = puVar6 + 3;
                        }
                        else {
                          uVar2 = lVar10 * 0x5555555555555556;
                          uVar16 = 0xfffffffffffffff0;
                          if ((uVar2 < (ulong)(lVar10 * -0x5555555555555555)) ||
                             (0xaaaaaaaaaaaaaaa < uVar2)) goto LAB_00f03f68;
                          puVar6 = (undefined8 *)0x0;
                          puVar17 = (undefined8 *)&DAT_00000018;
                          uVar16 = lVar10 * 0x10;
                          if (uVar2 != 0) goto LAB_00f03f68;
                        }
                        puVar1 = (undefined1 *)((long)puVar6 + lVar18);
                        if (puVar1 != (undefined1 *)0x0) {
                          *(undefined4 *)((long)puVar6 + lVar18) = uVar14;
                          *(undefined8 *)(puVar1 + 8) = uVar13;
                          *(undefined8 *)(puVar1 + 0x10) = uVar11;
                        }
                        if (puVar20 != puVar21) {
                          puVar17 = puVar21;
                          puVar12 = puVar6;
                          do {
                            if (puVar12 != (undefined8 *)0x0) {
                              uVar13 = puVar17[1];
                              *puVar12 = *puVar17;
                              puVar12[1] = uVar13;
                              puVar12[2] = puVar17[2];
                            }
                            puVar17 = puVar17 + 3;
                            puVar12 = puVar12 + 3;
                          } while (puVar20 != puVar17);
                          puVar17 = puVar6 + ((((ulong)((long)puVar20 - (long)(puVar21 + 3)) >> 3) *
                                               0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) + 1) * 3 + 3;
                        }
                        if (puVar21 != (undefined8 *)0x0) {
                          operator_delete(puVar21);
                        }
                        puVar20 = (undefined8 *)((long)puVar6 + uVar16);
                      }
                      if (pcVar8 == pcVar19) goto LAB_00f0403c;
                      pcVar5 = *(char **)pcVar19;
                      if ((*pcVar5 != '\x04') || (puVar21 = puVar6, *(int *)(pcVar5 + 8) != 3))
                      break;
                    }
                    if (puVar6 != (undefined8 *)0x0) {
                      operator_delete(puVar6);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (undefined4 *)0x0;
}

