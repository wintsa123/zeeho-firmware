// 功能：功能未能确认；可见将 0 写入 puVar7 偏移 0x17 处的操作。
// rea decompile_all
// name: FUN_00af9bb0
// address: 0xaf9bb0
// body: available
// range: 0xaf9bb0-0xafa17b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af9bb0(long *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  uint uVar10;
  uint uVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  
  uVar14 = (ulong)(param_2 - 1);
  puVar7 = (undefined8 *)*param_1;
  if (param_2 - 1 == 0) {
    uVar10 = *(uint *)((long)puVar7 + 0xbc);
    uVar3 = *(uint *)(param_1[1] + 0xc);
    uVar11 = uVar3 + 1;
    if (uVar10 != uVar11) {
      uVar1 = uVar3 + 2;
      puVar7[(ulong)uVar3 + 1] = puVar7[(ulong)uVar11 + 1];
      puVar7[(ulong)uVar3 + 0xc] = puVar7[(ulong)uVar11 + 0xc];
      if (uVar10 != uVar1) {
        uVar2 = uVar3 + 3;
        puVar7[(ulong)uVar11 + 1] = puVar7[(ulong)uVar1 + 1];
        puVar7[(ulong)uVar11 + 0xc] = puVar7[(ulong)uVar1 + 0xc];
        if (uVar10 != uVar2) {
          uVar11 = uVar3 + 4;
          puVar7[(ulong)uVar1 + 1] = puVar7[(ulong)uVar2 + 1];
          puVar7[(ulong)uVar1 + 0xc] = puVar7[(ulong)uVar2 + 0xc];
          if (uVar10 != uVar11) {
            uVar1 = uVar3 + 5;
            puVar7[(ulong)uVar2 + 1] = puVar7[(ulong)uVar11 + 1];
            puVar7[(ulong)uVar2 + 0xc] = puVar7[(ulong)uVar11 + 0xc];
            if (uVar10 != uVar1) {
              uVar2 = uVar3 + 6;
              puVar7[(ulong)uVar11 + 1] = puVar7[(ulong)uVar1 + 1];
              puVar7[(ulong)uVar11 + 0xc] = puVar7[(ulong)uVar1 + 0xc];
              if (uVar10 != uVar2) {
                uVar11 = uVar3 + 7;
                puVar7[(ulong)uVar1 + 1] = puVar7[(ulong)uVar2 + 1];
                puVar7[(ulong)uVar1 + 0xc] = puVar7[(ulong)uVar2 + 0xc];
                if (uVar10 != uVar11) {
                  uVar1 = uVar3 + 8;
                  puVar7[(ulong)uVar2 + 1] = puVar7[(ulong)uVar11 + 1];
                  puVar7[(ulong)uVar2 + 0xc] = puVar7[(ulong)uVar11 + 0xc];
                  if (uVar10 != uVar1) {
                    uVar2 = uVar3 + 9;
                    puVar7[(ulong)uVar11 + 1] = puVar7[(ulong)uVar1 + 1];
                    puVar7[(ulong)uVar11 + 0xc] = puVar7[(ulong)uVar1 + 0xc];
                    if (uVar10 != uVar2) {
                      uVar11 = uVar3 + 10;
                      puVar7[(ulong)uVar1 + 1] = puVar7[(ulong)uVar2 + 1];
                      puVar7[(ulong)uVar1 + 0xc] = puVar7[(ulong)uVar2 + 0xc];
                      if (uVar10 != uVar11) {
                        uVar3 = uVar3 + 0xb;
                        puVar7[(ulong)uVar2 + 1] = puVar7[(ulong)uVar11 + 1];
                        puVar7[(ulong)uVar2 + 0xc] = puVar7[(ulong)uVar11 + 0xc];
                        if (uVar10 != uVar3) {
                          puVar7[(ulong)uVar11 + 1] = puVar7[(ulong)uVar3 + 1];
                          puVar7[(ulong)uVar11 + 0xc] = puVar7[(ulong)uVar3 + 0xc];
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
      uVar10 = *(uint *)((long)puVar7 + 0xbc);
    }
    *(uint *)((long)puVar7 + 0xbc) = uVar10 - 1;
    *(uint *)(param_1[1] + 8) = uVar10 - 1;
    if (*(int *)((long)puVar7 + 0xbc) == 0) {
      puVar7[0x12] = 0;
      puVar7[0x13] = 0;
      puVar7[0x14] = 0;
      puVar7[0x15] = 0;
      *(undefined4 *)(puVar7 + 0x17) = 0;
      puVar7[0x16] = 0;
      puVar7[1] = 0;
      *puVar7 = 0;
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
      puVar7[0x11] = 0;
      puVar7[0x10] = 0;
      lVar5 = *param_1;
      if (*(int *)(lVar5 + 0xb8) == 0) {
        uVar11 = *(uint *)(lVar5 + 0xbc);
        *(undefined4 *)(param_1 + 2) = 0;
        iVar4 = *(int *)((long)param_1 + 0x14);
      }
      else {
        uVar11 = *(uint *)(lVar5 + 0xbc);
        lVar5 = lVar5 + 8;
        *(undefined4 *)(param_1 + 2) = 0;
        iVar4 = *(int *)((long)param_1 + 0x14);
      }
      lVar6 = 0;
      if (iVar4 == 0) {
        FUN_00ffe354(param_1 + 1,param_1 + 3,0,0x10);
        lVar6 = (ulong)*(uint *)(param_1 + 2) << 4;
      }
      lVar8 = param_1[1];
      *(long *)(lVar8 + lVar6) = lVar5;
      ((long *)(lVar8 + lVar6))[1] = (ulong)uVar11;
      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
      return;
    }
  }
  else {
    lVar6 = uVar14 * 0x10;
    lVar5 = param_1[1] + lVar6;
    plVar9 = *(long **)(param_1[1] + lVar6);
    uVar11 = *(uint *)(lVar5 + 8);
    if (uVar11 == 1) {
      plVar12 = (long *)puVar7[0x18];
      *plVar9 = *plVar12;
      *plVar12 = (long)plVar9;
      FUN_00af9bb0(param_1,uVar14);
    }
    else {
      uVar10 = *(uint *)(lVar5 + 0xc);
      uVar3 = uVar10 + 1;
      if (uVar11 != uVar3) {
        plVar9[uVar10] = plVar9[uVar3];
        uVar1 = uVar10 + 2;
        plVar9[(ulong)uVar10 + 0xc] = plVar9[(ulong)uVar3 + 0xc];
        if (uVar11 != uVar1) {
          plVar9[uVar3] = plVar9[uVar1];
          uVar2 = uVar10 + 3;
          plVar9[(ulong)uVar3 + 0xc] = plVar9[(ulong)uVar1 + 0xc];
          if (uVar11 != uVar2) {
            plVar9[uVar1] = plVar9[uVar2];
            uVar3 = uVar10 + 4;
            plVar9[(ulong)uVar1 + 0xc] = plVar9[(ulong)uVar2 + 0xc];
            if (uVar11 != uVar3) {
              plVar9[uVar2] = plVar9[uVar3];
              uVar1 = uVar10 + 5;
              plVar9[(ulong)uVar2 + 0xc] = plVar9[(ulong)uVar3 + 0xc];
              if (uVar11 != uVar1) {
                plVar9[uVar3] = plVar9[uVar1];
                uVar2 = uVar10 + 6;
                plVar9[(ulong)uVar3 + 0xc] = plVar9[(ulong)uVar1 + 0xc];
                if (uVar11 != uVar2) {
                  plVar9[uVar1] = plVar9[uVar2];
                  uVar3 = uVar10 + 7;
                  plVar9[(ulong)uVar1 + 0xc] = plVar9[(ulong)uVar2 + 0xc];
                  if (uVar11 != uVar3) {
                    plVar9[uVar2] = plVar9[uVar3];
                    uVar1 = uVar10 + 8;
                    plVar9[(ulong)uVar2 + 0xc] = plVar9[(ulong)uVar3 + 0xc];
                    if (uVar11 != uVar1) {
                      plVar9[uVar3] = plVar9[uVar1];
                      uVar2 = uVar10 + 9;
                      plVar9[(ulong)uVar3 + 0xc] = plVar9[(ulong)uVar1 + 0xc];
                      if (uVar11 != uVar2) {
                        plVar9[uVar1] = plVar9[uVar2];
                        uVar3 = uVar10 + 10;
                        plVar9[(ulong)uVar1 + 0xc] = plVar9[(ulong)uVar2 + 0xc];
                        if (uVar11 != uVar3) {
                          plVar9[uVar2] = plVar9[uVar3];
                          uVar1 = uVar10 + 0xb;
                          plVar9[(ulong)uVar2 + 0xc] = plVar9[(ulong)uVar3 + 0xc];
                          if (uVar11 != uVar1) {
                            plVar9[uVar3] = plVar9[uVar1];
                            uVar10 = uVar10 + 0xc;
                            plVar9[(ulong)uVar3 + 0xc] = plVar9[(ulong)uVar1 + 0xc];
                            if (uVar11 != uVar10) {
                              plVar9[uVar1] = plVar9[uVar10];
                              plVar9[(ulong)uVar1 + 0xc] = plVar9[(ulong)uVar10 + 0xc];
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
        lVar5 = param_1[1] + lVar6;
        uVar11 = *(uint *)(lVar5 + 8);
      }
      *(uint *)(lVar5 + 8) = uVar11 - 1;
      lVar5 = (ulong)(param_2 - 2) * 0x10;
      lVar8 = *(long *)(param_1[1] + lVar5);
      uVar13 = (ulong)*(uint *)(param_1[1] + lVar5 + 0xc);
      *(ulong *)(lVar8 + uVar13 * 8) =
           (ulong)(uVar11 - 2) | *(ulong *)(lVar8 + uVar13 * 8) & 0xffffffffffffffc0;
      if (uVar11 - 1 == *(int *)(param_1[1] + lVar6 + 0xc)) {
        FUN_00af98b8(param_1,uVar14,plVar9[(ulong)(uVar11 - 2) + 0xc]);
        FUN_00ff21f8(param_1 + 1,uVar14);
      }
    }
  }
  if (((int)param_1[2] == 0) || (lVar5 = param_1[1], *(uint *)(lVar5 + 8) <= *(uint *)(lVar5 + 0xc))
     ) {
    return;
  }
  lVar6 = (ulong)param_2 * 0x10;
  uVar14 = *(ulong *)(*(long *)(lVar5 + uVar14 * 0x10) +
                     (ulong)*(uint *)(lVar5 + uVar14 * 0x10 + 0xc) * 8);
  *(ulong *)(lVar5 + lVar6) = uVar14 & 0xffffffffffffffc0;
  *(uint *)(lVar5 + lVar6 + 8) = ((uint)uVar14 & 0x3f) + 1;
  *(undefined4 *)(param_1[1] + lVar6 + 0xc) = 0;
  return;
}

