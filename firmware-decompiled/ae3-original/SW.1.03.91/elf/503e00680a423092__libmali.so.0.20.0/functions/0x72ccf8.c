// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0072ccf8
// address: 0x72ccf8
// body: available
// range: 0x72ccf8-0x72d31b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0072ccf8(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  int *piVar12;
  int *piVar11;
  undefined8 uVar13;
  undefined8 uVar14;
  size_t sVar15;
  long lVar16;
  undefined4 *puVar17;
  char *pcVar18;
  uint uVar19;
  undefined8 *puVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  undefined8 *puVar25;
  undefined4 local_20;
  undefined4 local_1c;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  puVar17 = *(undefined4 **)(param_1 + 0x28);
  puVar2 = puVar17 + (ulong)*(uint *)(param_1 + 0x30) * 10;
  for (; puVar17 != puVar2; puVar17 = puVar17 + 10) {
    *puVar17 = 0;
  }
  puVar20 = (undefined8 *)param_2[4];
  do {
    if (puVar20 == param_2 + 3) goto LAB_0072cdcc;
    if (puVar20 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x72ce2c);
      (*pcVar4)();
    }
    puVar1 = puVar20 + 2;
    if (puVar1 != (undefined8 *)puVar20[2]) {
      FUN_00ec4f80(puVar20 + -7);
      FUN_00ed90f4();
      lVar9 = FUN_00efcee8(puVar20 + -7,"function_metadata",0x11);
      if (((lVar9 == 0) ||
          (lVar9 = *(long *)(*(long *)(lVar9 + (ulong)*(uint *)(lVar9 + 8) * -8) + 0x10), lVar9 == 0
          )) || (((*(uint *)(lVar9 + 0x34) >> 0x1d & 1) == 0 &&
                 ((*(uint *)(lVar9 + 0x38) & 0xffffff7f) == 0)))) {
        puVar20 = (undefined8 *)puVar20[3];
        if (puVar20 != puVar1) {
          do {
            if (puVar20 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0x72d0f8);
              (*pcVar4)();
            }
            for (puVar25 = (undefined8 *)puVar20[3]; puVar25 != puVar20 + 2;
                puVar25 = (undefined8 *)puVar25[1]) {
              if (puVar25 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0x72cf7c);
                (*pcVar4)();
              }
              if (((((*(char *)(puVar25 + -1) == 'O') && (lVar9 = puVar25[-6], lVar9 != 0)) &&
                   (*(char *)(lVar9 + 0x10) == '\0')) &&
                  (((*(byte *)(lVar9 + 0x21) >> 5 & 1) != 0 &&
                   (puVar3 = puVar25 + -3, puVar3 != (undefined8 *)0x0)))) &&
                 (uVar19 = *(uint *)(lVar9 + 0x24), 0x52c < uVar19)) {
                if (uVar19 < 0x52f) {
                  if (uVar19 != 0x52e) goto LAB_0072cfb8;
                }
                else if (uVar19 == 0x659) {
LAB_0072cfb8:
                  uVar22 = (ulong)*(uint *)((long)puVar25 + -4) & 0xfffffff;
                  lVar9 = puVar3[uVar22 * -3 + 3];
                  uVar14 = puVar3[uVar22 * -3];
                  if (*(uint *)(lVar9 + 0x20) < 0x41) {
                    uVar22 = *(ulong *)(lVar9 + 0x18);
                  }
                  else {
                    uVar22 = **(ulong **)(lVar9 + 0x18);
                  }
                  lVar23 = uVar22 * 0x28;
                  local_20 = 3;
                  *(undefined8 *)(*(long *)(param_1 + 0x28) + lVar23 + 0x18) = uVar14;
                  lVar9 = FUN_0072c228(uVar14,3,&local_20);
                  if (lVar9 == 0) {
                    *(undefined4 *)(*(long *)(param_1 + 0x28) + lVar23) = 0;
                  }
                  else {
                    lVar16 = param_1 + 0x28;
                    if (*(char *)(lVar9 + 0x10) == ')') {
                      uVar14 = FUN_0072c228(*(undefined8 *)(lVar9 + -0x30),local_20,&local_1c);
                      uVar13 = FUN_0072c228(*(undefined8 *)(lVar9 + -0x18),local_20,local_18);
                      iVar5 = FUN_0072c6dc(uVar14,lVar16,uVar22 & 0xffffffff,local_1c);
                      iVar6 = FUN_0072c6dc(uVar13,lVar16,uVar22 & 0xffffffff,
                                           (ulong)local_18[0] & 0xffffffff);
                      if (((iVar6 == 4) && (iVar5 == 3)) || ((iVar6 == 3 && (iVar5 == 4)))) {
                        *(undefined4 *)(*(long *)(param_1 + 0x28) + lVar23) = 5;
                      }
                    }
                    else {
                      lVar21 = *(long *)(param_1 + 0x28);
                      uVar7 = FUN_0072c6dc(lVar9,lVar16,uVar22 & 0xffffffff,local_20);
                      *(undefined4 *)(lVar21 + lVar23) = uVar7;
                    }
                  }
                }
              }
            }
            puVar20 = (undefined8 *)puVar20[1];
          } while (puVar20 != puVar1);
        }
        piVar10 = *(int **)(param_1 + 0x28);
        if ((*piVar10 == 0) && (*(long *)(piVar10 + 6) != 0)) {
          if ((piVar10[10] == 0) && (*(long *)(piVar10 + 0x10) == *(long *)(piVar10 + 6))) {
            piVar10[10] = 6;
            piVar10 = *(int **)(param_1 + 0x28);
          }
          if ((piVar10[0x14] == 0) && (*(long *)(piVar10 + 0x1a) == *(long *)(piVar10 + 6))) {
            piVar10[0x14] = 6;
            piVar10 = *(int **)(param_1 + 0x28);
          }
          if ((piVar10[0x1e] == 0) && (*(long *)(piVar10 + 0x24) == *(long *)(piVar10 + 6))) {
            piVar10[0x1e] = 6;
            piVar10 = *(int **)(param_1 + 0x28);
          }
          if ((piVar10[0x28] == 0) && (*(long *)(piVar10 + 0x2e) == *(long *)(piVar10 + 6))) {
            piVar10[0x28] = 6;
            piVar10 = *(int **)(param_1 + 0x28);
          }
          if ((piVar10[0x32] == 0) && (*(long *)(piVar10 + 0x38) == *(long *)(piVar10 + 6))) {
            piVar10[0x32] = 6;
            piVar10 = *(int **)(param_1 + 0x28);
          }
          if ((piVar10[0x3c] == 0) && (*(long *)(piVar10 + 0x42) == *(long *)(piVar10 + 6))) {
            piVar10[0x3c] = 6;
            piVar10 = *(int **)(param_1 + 0x28);
          }
          if ((piVar10[0x46] == 0) && (*(long *)(piVar10 + 0x4c) == *(long *)(piVar10 + 6))) {
            piVar10[0x46] = 6;
LAB_0072cdcc:
            piVar10 = *(int **)(param_1 + 0x28);
          }
        }
        if (piVar10 + (ulong)*(uint *)(param_1 + 0x30) * 10 != piVar10) {
          uVar19 = 0;
          piVar11 = piVar10;
          do {
            piVar12 = piVar11 + 10;
            if (*piVar11 != 0) {
              uVar19 = uVar19 + 1;
            }
            piVar11 = piVar12;
          } while (piVar10 + (ulong)*(uint *)(param_1 + 0x30) * 10 != piVar12);
          if (uVar19 != 0) {
            puVar20 = (undefined8 *)FUN_00ed90f4(*param_2);
            local_18[0] = "module_metadata";
            local_7 = 1;
            local_8 = 3;
            lVar9 = FUN_00efdacc(param_2,local_18);
            if (lVar9 == 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0x72d2bc);
              (*pcVar4)();
            }
            lVar9 = FUN_00ef12dc(lVar9,0);
            lVar23 = *(long *)(*(long *)(lVar9 + (ulong)*(uint *)(lVar9 + 8) * -8) + 0x10);
            lVar9 = *(long *)(lVar23 + 0x20);
            uVar14 = FUN_0102a4f4(*puVar20,0x10);
            *(undefined8 *)(lVar9 + 0xa8) = uVar14;
            **(uint **)(*(long *)(lVar23 + 0x20) + 0xa8) = uVar19;
            lVar9 = *(long *)(*(long *)(lVar23 + 0x20) + 0xa8);
            uVar14 = FUN_0102a4f4(*puVar20,(ulong)uVar19 * 0x28);
            *(undefined8 *)(lVar9 + 8) = uVar14;
            iVar5 = *(int *)(param_1 + 0x30);
            if (iVar5 != 0) {
              lVar9 = 0;
              uVar22 = 0;
              iVar6 = 0;
              do {
                iVar8 = *(int *)(*(long *)(param_1 + 0x28) + lVar9);
                if (iVar8 != 0) {
                  lVar21 = uVar22 * 0x28;
                  lVar16 = *(long *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xa8) + 8) + lVar21;
                  *(int *)(lVar16 + 0x20) = iVar8;
                  *(char *)(lVar16 + 0x24) = (char)iVar6;
                  lVar16 = *(long *)(param_1 + 0x28) + lVar9;
                  iVar8 = *(int *)(*(long *)(param_1 + 0x28) + lVar9);
                  if (iVar8 - 4U < 2) {
                    pcVar18 = *(char **)(lVar16 + 8);
                    uVar7 = *(undefined4 *)(lVar16 + 0x20);
                    lVar16 = *(long *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xa8) + 8) + lVar21;
                    *(char **)(lVar16 + 0x18) = pcVar18;
                    sVar15 = strlen(pcVar18);
                    *(char *)(lVar16 + 0x26) = (char)uVar7;
                    *(int *)(lVar16 + 0x10) = (int)sVar15;
                    lVar16 = *(long *)(param_1 + 0x28) + lVar9;
                    iVar8 = *(int *)(*(long *)(param_1 + 0x28) + lVar9);
                  }
                  if ((iVar8 - 3U & 0xfffffffd) == 0) {
                    uVar7 = *(undefined4 *)(lVar16 + 0x24);
                    pcVar18 = *(char **)(lVar16 + 0x10);
                    lVar24 = *(long *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xa8) + 8);
                    lVar16 = lVar24 + lVar21;
                    *(char **)(lVar16 + 8) = pcVar18;
                    sVar15 = strlen(pcVar18);
                    *(int *)(lVar24 + lVar21) = (int)sVar15;
                    *(char *)(lVar16 + 0x25) = (char)uVar7;
                  }
                  uVar22 = (ulong)((int)uVar22 + 1);
                }
                iVar6 = iVar6 + 1;
                lVar9 = lVar9 + 0x28;
              } while (iVar6 != iVar5);
              return 1;
            }
          }
        }
        return 1;
      }
    }
    puVar20 = (undefined8 *)puVar20[1];
  } while( true );
}

