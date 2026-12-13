// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_008b86d8
// address: 0x8b86d8
// body: available
// range: 0x8b86d8-0x8b8c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_008b86d8(long *param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  long *plVar8;
  undefined8 uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  
  lVar14 = *param_1;
  if (param_2 == 1) {
    if (*(uint *)(lVar14 + 0x8c) < 8) {
      uVar15 = *(uint *)(param_1[1] + 0xc);
      iVar5 = *(uint *)(lVar14 + 0x8c) - uVar15;
      iVar10 = uVar15 + 1;
      iVar1 = iVar5 + -1;
      if (iVar5 != 0) {
        lVar12 = lVar14 + 8;
        iVar6 = iVar5 + -2;
        lVar13 = lVar14 + (ulong)(uint)(iVar10 + iVar1) * 8;
        *(undefined8 *)(lVar13 + 8) = *(undefined8 *)(lVar12 + (ulong)(uVar15 + iVar1) * 8);
        *(undefined8 *)(lVar13 + 0x48) =
             *(undefined8 *)(lVar12 + (ulong)(uVar15 + iVar1) * 8 + 0x40);
        if (iVar1 != 0) {
          iVar1 = iVar5 + -3;
          lVar13 = lVar14 + (ulong)(uint)(iVar10 + iVar6) * 8;
          *(undefined8 *)(lVar13 + 8) = *(undefined8 *)(lVar12 + (ulong)(uVar15 + iVar6) * 8);
          *(undefined8 *)(lVar13 + 0x48) =
               *(undefined8 *)(lVar12 + (ulong)(uVar15 + iVar6) * 8 + 0x40);
          if (iVar6 != 0) {
            iVar6 = iVar5 + -4;
            lVar13 = lVar14 + (ulong)(uint)(iVar10 + iVar1) * 8;
            *(undefined8 *)(lVar13 + 8) = *(undefined8 *)(lVar12 + (ulong)(uVar15 + iVar1) * 8);
            *(undefined8 *)(lVar13 + 0x48) =
                 *(undefined8 *)(lVar12 + (ulong)(uVar15 + iVar1) * 8 + 0x40);
            if (iVar1 != 0) {
              iVar1 = iVar5 + -5;
              lVar13 = lVar14 + (ulong)(uint)(iVar10 + iVar6) * 8;
              *(undefined8 *)(lVar13 + 8) = *(undefined8 *)(lVar12 + (ulong)(uVar15 + iVar6) * 8);
              *(undefined8 *)(lVar13 + 0x48) =
                   *(undefined8 *)(lVar12 + (ulong)(uVar15 + iVar6) * 8 + 0x40);
              if (iVar6 != 0) {
                iVar6 = iVar5 + -6;
                lVar13 = lVar14 + (ulong)(uint)(iVar10 + iVar1) * 8;
                *(undefined8 *)(lVar13 + 8) = *(undefined8 *)(lVar12 + (ulong)(uVar15 + iVar1) * 8);
                *(undefined8 *)(lVar13 + 0x48) =
                     *(undefined8 *)(lVar12 + (ulong)(uVar15 + iVar1) * 8 + 0x40);
                if (iVar1 != 0) {
                  iVar1 = iVar5 + -7;
                  lVar13 = lVar14 + (ulong)(uint)(iVar10 + iVar6) * 8;
                  *(undefined8 *)(lVar13 + 8) =
                       *(undefined8 *)(lVar12 + (ulong)(uVar15 + iVar6) * 8);
                  *(undefined8 *)(lVar13 + 0x48) =
                       *(undefined8 *)(lVar12 + (ulong)(uVar15 + iVar6) * 8 + 0x40);
                  if (iVar6 != 0) {
                    lVar13 = lVar14 + (ulong)(uint)(iVar10 + iVar1) * 8;
                    *(undefined8 *)(lVar13 + 8) =
                         *(undefined8 *)(lVar12 + (ulong)(uVar15 + iVar1) * 8);
                    *(undefined8 *)(lVar13 + 0x48) =
                         *(undefined8 *)(lVar12 + (ulong)(uVar15 + iVar1) * 8 + 0x40);
                    if (iVar1 != 0) {
                      uVar4 = uVar15 + iVar5 + -8;
                      lVar13 = lVar14 + (ulong)(uint)(iVar10 + iVar5 + -8) * 8;
                      *(undefined8 *)(lVar13 + 8) = *(undefined8 *)(lVar12 + (ulong)uVar4 * 8);
                      *(undefined8 *)(lVar13 + 0x48) =
                           *(undefined8 *)(lVar12 + (ulong)uVar4 * 8 + 0x40);
                    }
                  }
                }
              }
            }
          }
        }
      }
      *(undefined8 *)(lVar14 + 8 + (ulong)uVar15 * 8) = param_3;
      *(undefined8 *)(lVar14 + 8 + (ulong)uVar15 * 8 + 0x40) = param_4;
      iVar10 = *(int *)(lVar14 + 0x8c) + 1;
      *(int *)(lVar14 + 0x8c) = iVar10;
      *(int *)(param_1[1] + 8) = iVar10;
      plVar8 = (long *)param_1[1];
      uVar11 = *(ulong *)(*plVar8 + (ulong)*(uint *)((long)plVar8 + 0xc) * 8);
      plVar8[2] = uVar11 & 0xffffffffffffffc0;
      *(uint *)(plVar8 + 3) = ((uint)uVar11 & 0x3f) + 1;
      return 0;
    }
    lVar12 = 0x10;
    uVar9 = FUN_008b27b8(lVar14,*(undefined4 *)(param_1[1] + 0xc));
    FUN_00ff1da0(param_1 + 1,lVar14 + 8,*(undefined4 *)(lVar14 + 0x8c),uVar9);
    bVar7 = 1;
    uVar11 = 1;
  }
  else {
    uVar11 = (ulong)(param_2 - 1);
    bVar7 = 0;
    lVar12 = uVar11 << 4;
  }
  uVar15 = (uint)uVar11;
  if (((int)param_1[2] == 0) ||
     (lVar14 = param_1[1], *(uint *)(lVar14 + 8) <= *(uint *)(lVar14 + 0xc))) {
    FUN_00ff1fa0(param_1 + 1,uVar11);
    *(int *)(param_1[1] + lVar12 + 0xc) = *(int *)(param_1[1] + lVar12 + 0xc) + 1;
    lVar14 = param_1[1];
  }
  plVar8 = (long *)(lVar14 + lVar12);
  iVar10 = (int)plVar8[1];
  if (iVar10 == 0xc) {
    bVar7 = FUN_008b8188(param_1,uVar11);
    uVar15 = uVar15 + bVar7;
    lVar12 = (ulong)uVar15 * 0x10;
    plVar8 = (long *)(param_1[1] + lVar12);
    iVar10 = (int)plVar8[1];
  }
  uVar4 = *(uint *)((long)plVar8 + 0xc);
  lVar14 = *plVar8;
  iVar10 = iVar10 - uVar4;
  iVar1 = uVar4 + 1;
  iVar5 = iVar10 + -1;
  if (iVar10 != 0) {
    iVar6 = iVar10 + -2;
    *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar5) * 8) =
         *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar5) * 8);
    *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar5) * 8 + 0x60) =
         *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar5) * 8 + 0x60);
    if (iVar5 != 0) {
      iVar5 = iVar10 + -3;
      *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar6) * 8) =
           *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar6) * 8);
      *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar6) * 8 + 0x60) =
           *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar6) * 8 + 0x60);
      if (iVar6 != 0) {
        iVar6 = iVar10 + -4;
        *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar5) * 8) =
             *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar5) * 8);
        *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar5) * 8 + 0x60) =
             *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar5) * 8 + 0x60);
        if (iVar5 != 0) {
          iVar5 = iVar10 + -5;
          *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar6) * 8) =
               *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar6) * 8);
          *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar6) * 8 + 0x60) =
               *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar6) * 8 + 0x60);
          if (iVar6 != 0) {
            iVar6 = iVar10 + -6;
            *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar5) * 8) =
                 *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar5) * 8);
            *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar5) * 8 + 0x60) =
                 *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar5) * 8 + 0x60);
            if (iVar5 != 0) {
              iVar5 = iVar10 + -7;
              *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar6) * 8) =
                   *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar6) * 8);
              *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar6) * 8 + 0x60) =
                   *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar6) * 8 + 0x60);
              if (iVar6 != 0) {
                iVar6 = iVar10 + -8;
                *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar5) * 8) =
                     *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar5) * 8);
                *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar5) * 8 + 0x60) =
                     *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar5) * 8 + 0x60);
                if (iVar5 != 0) {
                  iVar5 = iVar10 + -9;
                  *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar6) * 8) =
                       *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar6) * 8);
                  *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar6) * 8 + 0x60) =
                       *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar6) * 8 + 0x60);
                  if (iVar6 != 0) {
                    iVar6 = iVar10 + -10;
                    *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar5) * 8) =
                         *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar5) * 8);
                    *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar5) * 8 + 0x60) =
                         *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar5) * 8 + 0x60);
                    if (iVar5 != 0) {
                      iVar5 = iVar10 + -0xb;
                      *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar6) * 8) =
                           *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar6) * 8);
                      *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar6) * 8 + 0x60) =
                           *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar6) * 8 + 0x60);
                      if (iVar6 != 0) {
                        *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar5) * 8) =
                             *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar5) * 8);
                        *(undefined8 *)(lVar14 + (ulong)(uint)(iVar1 + iVar5) * 8 + 0x60) =
                             *(undefined8 *)(lVar14 + (ulong)(uVar4 + iVar5) * 8 + 0x60);
                        if (iVar5 != 0) {
                          uVar2 = uVar4 + iVar10 + -0xc;
                          uVar3 = iVar1 + iVar10 + -0xc;
                          *(undefined8 *)(lVar14 + (ulong)uVar3 * 8) =
                               *(undefined8 *)(lVar14 + (ulong)uVar2 * 8);
                          *(undefined8 *)(lVar14 + (ulong)uVar3 * 8 + 0x60) =
                               *(undefined8 *)(lVar14 + (ulong)uVar2 * 8 + 0x60);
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
  }
  *(undefined8 *)(lVar14 + (ulong)uVar4 * 8) = param_3;
  *(undefined8 *)(lVar14 + (ulong)uVar4 * 8 + 0x60) = param_4;
  uVar4 = *(uint *)(param_1[1] + lVar12 + 8);
  *(uint *)(param_1[1] + lVar12 + 8) = uVar4 + 1;
  if (uVar15 != 0) {
    lVar14 = (ulong)(uVar15 - 1) * 0x10;
    lVar13 = *(long *)(param_1[1] + lVar14);
    uVar2 = *(uint *)(param_1[1] + lVar14 + 0xc);
    *(ulong *)(lVar13 + (ulong)uVar2 * 8) =
         *(ulong *)(lVar13 + (ulong)uVar2 * 8) & 0xffffffffffffffc0 | (ulong)uVar4;
    lVar14 = param_1[1];
    plVar8 = (long *)(lVar14 + lVar12);
    uVar4 = *(uint *)((long)plVar8 + 0xc);
    if (uVar4 != (int)plVar8[1] - 1U) goto LAB_008b89b8;
    FUN_00864600(param_1,uVar15,param_4);
  }
  lVar14 = param_1[1];
  plVar8 = (long *)(lVar14 + lVar12);
  uVar4 = *(uint *)((long)plVar8 + 0xc);
LAB_008b89b8:
  lVar12 = (ulong)(uVar15 + 1) * 0x10;
  uVar11 = *(ulong *)(*plVar8 + (ulong)uVar4 * 8);
  *(ulong *)(lVar14 + lVar12) = uVar11 & 0xffffffffffffffc0;
  *(uint *)(lVar14 + lVar12 + 8) = ((uint)uVar11 & 0x3f) + 1;
  return bVar7;
}

