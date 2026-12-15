// 功能：功能未能确认；可见将 0 写入 puVar7 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00b66cb0
// address: 0xb66cb0
// body: available
// range: 0xb66cb0-0xb6729f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b66cb0(long *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  
  uVar14 = (ulong)(param_2 - 1);
  puVar7 = (undefined8 *)*param_1;
  if (param_2 - 1 == 0) {
    uVar11 = *(uint *)((long)puVar7 + 0xc4);
    uVar3 = *(uint *)(param_1[1] + 0xc);
    uVar12 = uVar3 + 1;
    if (uVar11 != uVar12) {
      uVar1 = uVar3 + 2;
      puVar7[(ulong)uVar3 + 1] = puVar7[(ulong)uVar12 + 1];
      puVar7[(ulong)uVar3 + 0xc] = puVar7[(ulong)uVar12 + 0xc];
      if (uVar11 != uVar1) {
        uVar2 = uVar3 + 3;
        puVar7[(ulong)uVar12 + 1] = puVar7[(ulong)uVar1 + 1];
        puVar7[(ulong)uVar12 + 0xc] = puVar7[(ulong)uVar1 + 0xc];
        if (uVar11 != uVar2) {
          uVar12 = uVar3 + 4;
          puVar7[(ulong)uVar1 + 1] = puVar7[(ulong)uVar2 + 1];
          puVar7[(ulong)uVar1 + 0xc] = puVar7[(ulong)uVar2 + 0xc];
          if (uVar11 != uVar12) {
            uVar1 = uVar3 + 5;
            puVar7[(ulong)uVar2 + 1] = puVar7[(ulong)uVar12 + 1];
            puVar7[(ulong)uVar2 + 0xc] = puVar7[(ulong)uVar12 + 0xc];
            if (uVar11 != uVar1) {
              uVar2 = uVar3 + 6;
              puVar7[(ulong)uVar12 + 1] = puVar7[(ulong)uVar1 + 1];
              puVar7[(ulong)uVar12 + 0xc] = puVar7[(ulong)uVar1 + 0xc];
              if (uVar11 != uVar2) {
                uVar12 = uVar3 + 7;
                puVar7[(ulong)uVar1 + 1] = puVar7[(ulong)uVar2 + 1];
                puVar7[(ulong)uVar1 + 0xc] = puVar7[(ulong)uVar2 + 0xc];
                if (uVar11 != uVar12) {
                  uVar1 = uVar3 + 8;
                  puVar7[(ulong)uVar2 + 1] = puVar7[(ulong)uVar12 + 1];
                  puVar7[(ulong)uVar2 + 0xc] = puVar7[(ulong)uVar12 + 0xc];
                  if (uVar11 != uVar1) {
                    uVar2 = uVar3 + 9;
                    puVar7[(ulong)uVar12 + 1] = puVar7[(ulong)uVar1 + 1];
                    puVar7[(ulong)uVar12 + 0xc] = puVar7[(ulong)uVar1 + 0xc];
                    if (uVar11 != uVar2) {
                      uVar12 = uVar3 + 10;
                      puVar7[(ulong)uVar1 + 1] = puVar7[(ulong)uVar2 + 1];
                      puVar7[(ulong)uVar1 + 0xc] = puVar7[(ulong)uVar2 + 0xc];
                      if (uVar11 != uVar12) {
                        uVar3 = uVar3 + 0xb;
                        puVar7[(ulong)uVar2 + 1] = puVar7[(ulong)uVar12 + 1];
                        puVar7[(ulong)uVar2 + 0xc] = puVar7[(ulong)uVar12 + 0xc];
                        if (uVar11 != uVar3) {
                          puVar7[(ulong)uVar12 + 1] = puVar7[(ulong)uVar3 + 1];
                          puVar7[(ulong)uVar12 + 0xc] = puVar7[(ulong)uVar3 + 0xc];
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
      uVar11 = *(uint *)((long)puVar7 + 0xc4);
    }
    *(uint *)((long)puVar7 + 0xc4) = uVar11 - 1;
    *(uint *)(param_1[1] + 8) = uVar11 - 1;
    if (*(int *)((long)puVar7 + 0xc4) == 0) {
      puVar7[0x10] = 0;
      puVar7[0x11] = 0;
      puVar7[0x12] = 0;
      puVar7[0x13] = 0;
      puVar7[0x14] = 0;
      puVar7[0x15] = 0;
      puVar7[0x16] = 0;
      puVar7[0x17] = 0;
      puVar7[1] = 0;
      *puVar7 = 0;
      *(undefined4 *)(puVar7 + 0x18) = 0;
      puVar7[3] = 0;
      puVar7[2] = 0;
      puVar7[5] = 0;
      puVar7[4] = 0;
      puVar7[7] = 0;
      puVar7[6] = 0;
      puVar7[9] = 0;
      puVar7[8] = 0;
      puVar7[0xb] = 0;
      puVar7[10] = 0;
      puVar7[0xd] = 0;
      puVar7[0xc] = 0;
      puVar7[0xf] = 0;
      puVar7[0xe] = 0;
      lVar4 = *param_1;
      uVar12 = *(uint *)(lVar4 + 0xc4);
      if (*(int *)(lVar4 + 0xc0) == 0) {
        iVar6 = *(int *)((long)param_1 + 0x14);
      }
      else {
        iVar6 = *(int *)((long)param_1 + 0x14);
        lVar4 = lVar4 + 8;
      }
      *(undefined4 *)(param_1 + 2) = 0;
      lVar5 = 0;
      if (iVar6 == 0) {
        FUN_00ffe354(param_1 + 1,param_1 + 3,0,0x10);
        lVar5 = (ulong)*(uint *)(param_1 + 2) << 4;
      }
      lVar8 = param_1[1];
      *(long *)(lVar8 + lVar5) = lVar4;
      ((long *)(lVar8 + lVar5))[1] = (ulong)uVar12;
      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
      return;
    }
  }
  else {
    lVar5 = uVar14 * 0x10;
    lVar4 = param_1[1] + lVar5;
    plVar10 = *(long **)(param_1[1] + lVar5);
    uVar12 = *(uint *)(lVar4 + 8);
    if (uVar12 == 1) {
      plVar9 = (long *)puVar7[0x19];
      *plVar10 = *plVar9;
      *plVar9 = (long)plVar10;
      FUN_00b66cb0(param_1,uVar14);
    }
    else {
      uVar11 = *(uint *)(lVar4 + 0xc);
      uVar3 = uVar11 + 1;
      if (uVar12 != uVar3) {
        plVar10[uVar11] = plVar10[uVar3];
        uVar1 = uVar11 + 2;
        plVar10[(ulong)uVar11 + 0xc] = plVar10[(ulong)uVar3 + 0xc];
        if (uVar12 != uVar1) {
          plVar10[uVar3] = plVar10[uVar1];
          uVar2 = uVar11 + 3;
          plVar10[(ulong)uVar3 + 0xc] = plVar10[(ulong)uVar1 + 0xc];
          if (uVar12 != uVar2) {
            plVar10[uVar1] = plVar10[uVar2];
            uVar3 = uVar11 + 4;
            plVar10[(ulong)uVar1 + 0xc] = plVar10[(ulong)uVar2 + 0xc];
            if (uVar12 != uVar3) {
              plVar10[uVar2] = plVar10[uVar3];
              uVar1 = uVar11 + 5;
              plVar10[(ulong)uVar2 + 0xc] = plVar10[(ulong)uVar3 + 0xc];
              if (uVar12 != uVar1) {
                plVar10[uVar3] = plVar10[uVar1];
                uVar2 = uVar11 + 6;
                plVar10[(ulong)uVar3 + 0xc] = plVar10[(ulong)uVar1 + 0xc];
                if (uVar12 != uVar2) {
                  plVar10[uVar1] = plVar10[uVar2];
                  uVar3 = uVar11 + 7;
                  plVar10[(ulong)uVar1 + 0xc] = plVar10[(ulong)uVar2 + 0xc];
                  if (uVar12 != uVar3) {
                    plVar10[uVar2] = plVar10[uVar3];
                    uVar1 = uVar11 + 8;
                    plVar10[(ulong)uVar2 + 0xc] = plVar10[(ulong)uVar3 + 0xc];
                    if (uVar12 != uVar1) {
                      plVar10[uVar3] = plVar10[uVar1];
                      uVar2 = uVar11 + 9;
                      plVar10[(ulong)uVar3 + 0xc] = plVar10[(ulong)uVar1 + 0xc];
                      if (uVar12 != uVar2) {
                        plVar10[uVar1] = plVar10[uVar2];
                        uVar3 = uVar11 + 10;
                        plVar10[(ulong)uVar1 + 0xc] = plVar10[(ulong)uVar2 + 0xc];
                        if (uVar12 != uVar3) {
                          plVar10[uVar2] = plVar10[uVar3];
                          uVar1 = uVar11 + 0xb;
                          plVar10[(ulong)uVar2 + 0xc] = plVar10[(ulong)uVar3 + 0xc];
                          if (uVar12 != uVar1) {
                            plVar10[uVar3] = plVar10[uVar1];
                            uVar11 = uVar11 + 0xc;
                            plVar10[(ulong)uVar3 + 0xc] = plVar10[(ulong)uVar1 + 0xc];
                            if (uVar12 != uVar11) {
                              plVar10[uVar1] = plVar10[uVar11];
                              plVar10[(ulong)uVar1 + 0xc] = plVar10[(ulong)uVar11 + 0xc];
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
        }
        lVar4 = param_1[1] + lVar5;
        uVar12 = *(uint *)(lVar4 + 8);
      }
      *(uint *)(lVar4 + 8) = uVar12 - 1;
      lVar4 = (ulong)(param_2 - 2) * 0x10;
      lVar8 = *(long *)(param_1[1] + lVar4);
      uVar3 = *(uint *)(param_1[1] + lVar4 + 0xc);
      *(ulong *)(lVar8 + (ulong)uVar3 * 8) =
           (ulong)(uVar12 - 2) | *(ulong *)(lVar8 + (ulong)uVar3 * 8) & 0xffffffffffffffc0;
      plVar9 = (long *)param_1[1];
      if (uVar12 - 1 == *(int *)((long)plVar9 + lVar5 + 0xc)) {
        lVar4 = plVar10[(ulong)(uVar12 - 2) + 0xc];
        uVar13 = uVar14;
        do {
          uVar12 = (int)uVar13 - 1;
          uVar13 = (ulong)uVar12;
          if (uVar12 == 0) {
            *(long *)(*plVar9 + (ulong)*(uint *)((long)plVar9 + 0xc) * 8 + 0x58) = lVar4;
            break;
          }
          *(long *)(plVar9[uVar13 * 2] +
                   ((ulong)*(uint *)((long)plVar9 + uVar13 * 0x10 + 0xc) + 0xc) * 8) = lVar4;
          plVar9 = (long *)param_1[1];
        } while (*(int *)((long)plVar9 + uVar13 * 0x10 + 0xc) == (int)plVar9[uVar13 * 2 + 1] + -1);
        FUN_00ff21f8(param_1 + 1,uVar14);
      }
    }
  }
  if (((int)param_1[2] == 0) || (lVar4 = param_1[1], *(uint *)(lVar4 + 8) <= *(uint *)(lVar4 + 0xc))
     ) {
    return;
  }
  lVar5 = (ulong)param_2 * 0x10;
  uVar14 = *(ulong *)(*(long *)(lVar4 + uVar14 * 0x10) +
                     (ulong)*(uint *)(lVar4 + uVar14 * 0x10 + 0xc) * 8);
  *(ulong *)(lVar4 + lVar5) = uVar14 & 0xffffffffffffffc0;
  *(uint *)(lVar4 + lVar5 + 8) = ((uint)uVar14 & 0x3f) + 1;
  *(undefined4 *)(param_1[1] + lVar5 + 0xc) = 0;
  return;
}

