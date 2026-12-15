// 功能：功能未能确认；可见将 0 写入 puVar9 偏移 8 处的操作。
// rea decompile_all
// name: FUN_009eea5c
// address: 0x9eea5c
// body: available
// range: 0x9eea5c-0x9eeebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9eee9c to 0x9edd90 FUN_009edd90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009eea5c(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  
  uVar13 = (ulong)(param_2 - 1);
  puVar9 = (undefined8 *)*param_1;
  if (param_2 - 1 == 0) {
    uVar6 = *(uint *)((long)puVar9 + 0x54);
    uVar3 = *(uint *)(param_1[1] + 0xc);
    uVar7 = uVar3 + 1;
    if (uVar6 != uVar7) {
      uVar1 = uVar3 + 2;
      puVar9[(ulong)uVar3 + 1] = puVar9[(ulong)uVar7 + 1];
      puVar9[(ulong)uVar3 + 5] = puVar9[(ulong)uVar7 + 5];
      if (uVar6 != uVar1) {
        uVar2 = uVar3 + 3;
        puVar9[(ulong)uVar7 + 1] = puVar9[(ulong)uVar1 + 1];
        puVar9[(ulong)uVar7 + 5] = puVar9[(ulong)uVar1 + 5];
        if (uVar6 != uVar2) {
          uVar3 = uVar3 + 4;
          puVar9[(ulong)uVar1 + 1] = puVar9[(ulong)uVar2 + 1];
          puVar9[(ulong)uVar1 + 5] = puVar9[(ulong)uVar2 + 5];
          if (uVar6 != uVar3) {
            puVar9[(ulong)uVar2 + 1] = puVar9[(ulong)uVar3 + 1];
            puVar9[(ulong)uVar2 + 5] = puVar9[(ulong)uVar3 + 5];
          }
        }
      }
      uVar6 = *(uint *)((long)puVar9 + 0x54);
    }
    *(uint *)((long)puVar9 + 0x54) = uVar6 - 1;
    *(uint *)(param_1[1] + 8) = uVar6 - 1;
    if (*(int *)((long)puVar9 + 0x54) == 0) {
      puVar9[8] = 0;
      puVar9[9] = 0;
      *(undefined4 *)(puVar9 + 8) = 0;
      *(uint *)((long)puVar9 + 0x44) = *(uint *)((long)puVar9 + 0x44) & 0x80000000;
      *(uint *)(puVar9 + 9) = *(uint *)(puVar9 + 9) & 0x80000000;
      *(uint *)((long)puVar9 + 0x4c) = *(uint *)((long)puVar9 + 0x4c) & 0x80000000;
      puVar9[1] = 0;
      *puVar9 = 0;
      puVar9[3] = 0;
      puVar9[2] = 0;
      puVar9[5] = 0;
      puVar9[4] = 0;
      puVar9[7] = 0;
      puVar9[6] = 0;
      *(undefined4 *)(puVar9 + 10) = 0;
      *(byte *)((long)puVar9 + 0x43) = *(byte *)((long)puVar9 + 0x43) & 0x7f;
      *(byte *)((long)puVar9 + 0x47) = *(byte *)((long)puVar9 + 0x47) & 0x7f;
      *(byte *)((long)puVar9 + 0x4b) = *(byte *)((long)puVar9 + 0x4b) & 0x7f;
      *(byte *)((long)puVar9 + 0x4f) = *(byte *)((long)puVar9 + 0x4f) & 0x7f;
      FUN_009edd90(param_1,0);
      return;
    }
  }
  else {
    lVar4 = uVar13 * 0x10;
    lVar5 = param_1[1] + lVar4;
    plVar8 = *(long **)(param_1[1] + lVar4);
    uVar7 = *(uint *)(lVar5 + 8);
    if (uVar7 == 1) {
      plVar10 = (long *)puVar9[0xb];
      *plVar8 = *plVar10;
      *plVar10 = (long)plVar8;
      FUN_009eea5c(param_1,uVar13);
    }
    else {
      uVar6 = *(uint *)(lVar5 + 0xc);
      uVar3 = uVar6 + 1;
      if (uVar7 != uVar3) {
        plVar8[uVar6] = plVar8[uVar3];
        uVar1 = uVar6 + 2;
        plVar8[(ulong)uVar6 + 0xc] = plVar8[(ulong)uVar3 + 0xc];
        if (uVar7 != uVar1) {
          plVar8[uVar3] = plVar8[uVar1];
          uVar2 = uVar6 + 3;
          plVar8[(ulong)uVar3 + 0xc] = plVar8[(ulong)uVar1 + 0xc];
          if (uVar7 != uVar2) {
            plVar8[uVar1] = plVar8[uVar2];
            uVar3 = uVar6 + 4;
            plVar8[(ulong)uVar1 + 0xc] = plVar8[(ulong)uVar2 + 0xc];
            if (uVar7 != uVar3) {
              plVar8[uVar2] = plVar8[uVar3];
              uVar1 = uVar6 + 5;
              plVar8[(ulong)uVar2 + 0xc] = plVar8[(ulong)uVar3 + 0xc];
              if (uVar7 != uVar1) {
                plVar8[uVar3] = plVar8[uVar1];
                uVar2 = uVar6 + 6;
                plVar8[(ulong)uVar3 + 0xc] = plVar8[(ulong)uVar1 + 0xc];
                if (uVar7 != uVar2) {
                  plVar8[uVar1] = plVar8[uVar2];
                  uVar3 = uVar6 + 7;
                  plVar8[(ulong)uVar1 + 0xc] = plVar8[(ulong)uVar2 + 0xc];
                  if (uVar7 != uVar3) {
                    plVar8[uVar2] = plVar8[uVar3];
                    uVar1 = uVar6 + 8;
                    plVar8[(ulong)uVar2 + 0xc] = plVar8[(ulong)uVar3 + 0xc];
                    if (uVar7 != uVar1) {
                      plVar8[uVar3] = plVar8[uVar1];
                      uVar2 = uVar6 + 9;
                      plVar8[(ulong)uVar3 + 0xc] = plVar8[(ulong)uVar1 + 0xc];
                      if (uVar7 != uVar2) {
                        plVar8[uVar1] = plVar8[uVar2];
                        uVar3 = uVar6 + 10;
                        plVar8[(ulong)uVar1 + 0xc] = plVar8[(ulong)uVar2 + 0xc];
                        if (uVar7 != uVar3) {
                          plVar8[uVar2] = plVar8[uVar3];
                          uVar1 = uVar6 + 0xb;
                          plVar8[(ulong)uVar2 + 0xc] = plVar8[(ulong)uVar3 + 0xc];
                          if (uVar7 != uVar1) {
                            plVar8[uVar3] = plVar8[uVar1];
                            uVar6 = uVar6 + 0xc;
                            plVar8[(ulong)uVar3 + 0xc] = plVar8[(ulong)uVar1 + 0xc];
                            if (uVar7 != uVar6) {
                              plVar8[uVar1] = plVar8[uVar6];
                              plVar8[(ulong)uVar1 + 0xc] = plVar8[(ulong)uVar6 + 0xc];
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
        lVar5 = param_1[1] + lVar4;
        uVar7 = *(uint *)(lVar5 + 8);
      }
      *(uint *)(lVar5 + 8) = uVar7 - 1;
      lVar5 = (ulong)(param_2 - 2) * 0x10;
      lVar11 = *(long *)(param_1[1] + lVar5);
      uVar12 = (ulong)*(uint *)(param_1[1] + lVar5 + 0xc);
      *(ulong *)(lVar11 + uVar12 * 8) =
           (ulong)(uVar7 - 2) | *(ulong *)(lVar11 + uVar12 * 8) & 0xffffffffffffffc0;
      if (uVar7 - 1 == *(int *)(param_1[1] + lVar4 + 0xc)) {
        FUN_009edcb0(param_1,uVar13,plVar8[(ulong)(uVar7 - 2) + 0xc]);
        FUN_00ff21f8(param_1 + 1,uVar13);
      }
    }
  }
  if ((*(int *)(param_1 + 2) != 0) &&
     (lVar5 = param_1[1], *(uint *)(lVar5 + 0xc) < *(uint *)(lVar5 + 8))) {
    lVar4 = (ulong)param_2 * 0x10;
    uVar13 = *(ulong *)(*(long *)(lVar5 + uVar13 * 0x10) +
                       (ulong)*(uint *)(lVar5 + uVar13 * 0x10 + 0xc) * 8);
    *(ulong *)(lVar5 + lVar4) = uVar13 & 0xffffffffffffffc0;
    *(uint *)(lVar5 + lVar4 + 8) = ((uint)uVar13 & 0x3f) + 1;
    *(undefined4 *)(param_1[1] + lVar4 + 0xc) = 0;
  }
  return;
}

