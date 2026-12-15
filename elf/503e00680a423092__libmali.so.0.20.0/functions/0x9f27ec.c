// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_009f27ec
// address: 0x9f27ec
// body: available
// range: 0x9f27ec-0x9f2cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_009f27ec(long *param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  long *plVar7;
  undefined8 uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  
  lVar15 = *param_1;
  if (param_2 == 1) {
    if (*(uint *)(lVar15 + 0x54) < 4) {
      uVar12 = *(uint *)(param_1[1] + 0xc);
      iVar4 = *(uint *)(lVar15 + 0x54) - uVar12;
      iVar9 = uVar12 + 1;
      iVar1 = iVar4 + -1;
      if (iVar4 != 0) {
        lVar14 = lVar15 + 8;
        iVar5 = iVar4 + -2;
        lVar11 = lVar15 + (ulong)(uint)(iVar1 + iVar9) * 8;
        *(undefined8 *)(lVar11 + 8) = *(undefined8 *)(lVar14 + (ulong)(uVar12 + iVar1) * 8);
        *(undefined8 *)(lVar11 + 0x28) =
             *(undefined8 *)(lVar14 + (ulong)(uVar12 + iVar1) * 8 + 0x20);
        if (iVar1 != 0) {
          iVar1 = iVar4 + -3;
          lVar11 = lVar15 + (ulong)(uint)(iVar9 + iVar5) * 8;
          *(undefined8 *)(lVar11 + 8) = *(undefined8 *)(lVar14 + (ulong)(uVar12 + iVar5) * 8);
          *(undefined8 *)(lVar11 + 0x28) =
               *(undefined8 *)(lVar14 + (ulong)(uVar12 + iVar5) * 8 + 0x20);
          if (iVar5 != 0) {
            lVar11 = lVar15 + (ulong)(uint)(iVar9 + iVar1) * 8;
            *(undefined8 *)(lVar11 + 8) = *(undefined8 *)(lVar14 + (ulong)(uVar12 + iVar1) * 8);
            *(undefined8 *)(lVar11 + 0x28) =
                 *(undefined8 *)(lVar14 + (ulong)(uVar12 + iVar1) * 8 + 0x20);
            if (iVar1 != 0) {
              uVar10 = uVar12 + iVar4 + -4;
              lVar11 = lVar15 + (ulong)(uint)(iVar9 + iVar4 + -4) * 8;
              *(undefined8 *)(lVar11 + 8) = *(undefined8 *)(lVar14 + (ulong)uVar10 * 8);
              *(undefined8 *)(lVar11 + 0x28) = *(undefined8 *)(lVar14 + (ulong)uVar10 * 8 + 0x20);
            }
          }
        }
      }
      *(undefined8 *)(lVar15 + 8 + (ulong)uVar12 * 8) = param_3;
      *(undefined8 *)(lVar15 + 8 + (ulong)uVar12 * 8 + 0x20) = param_4;
      iVar9 = *(int *)(lVar15 + 0x54) + 1;
      *(int *)(lVar15 + 0x54) = iVar9;
      *(int *)(param_1[1] + 8) = iVar9;
      plVar7 = (long *)param_1[1];
      uVar13 = *(ulong *)(*plVar7 + (ulong)*(uint *)((long)plVar7 + 0xc) * 8);
      plVar7[2] = uVar13 & 0xffffffffffffffc0;
      *(uint *)(plVar7 + 3) = ((uint)uVar13 & 0x3f) + 1;
      return 0;
    }
    lVar14 = 0x10;
    uVar8 = FUN_009f1324(lVar15,*(undefined4 *)(param_1[1] + 0xc));
    FUN_00ff1da0(param_1 + 1,lVar15 + 8,*(undefined4 *)(lVar15 + 0x54),uVar8);
    uVar13 = 1;
    bVar6 = 1;
  }
  else {
    uVar13 = (ulong)(param_2 - 1);
    bVar6 = 0;
    lVar14 = uVar13 << 4;
  }
  uVar12 = (uint)uVar13;
  if (((int)param_1[2] == 0) ||
     (lVar15 = param_1[1], *(uint *)(lVar15 + 8) <= *(uint *)(lVar15 + 0xc))) {
    FUN_00ff1fa0(param_1 + 1,uVar13);
    *(int *)(param_1[1] + lVar14 + 0xc) = *(int *)(param_1[1] + lVar14 + 0xc) + 1;
    lVar15 = param_1[1];
  }
  plVar7 = (long *)(lVar15 + lVar14);
  iVar9 = (int)plVar7[1];
  if (iVar9 == 0xc) {
    bVar6 = FUN_009f242c(param_1,uVar13);
    uVar12 = uVar12 + bVar6;
    lVar14 = (ulong)uVar12 * 0x10;
    plVar7 = (long *)(param_1[1] + lVar14);
    iVar9 = (int)plVar7[1];
  }
  uVar10 = *(uint *)((long)plVar7 + 0xc);
  lVar15 = *plVar7;
  iVar9 = iVar9 - uVar10;
  iVar1 = uVar10 + 1;
  iVar4 = iVar9 + -1;
  if (iVar9 != 0) {
    iVar5 = iVar9 + -2;
    *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar4) * 8) =
         *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar4) * 8);
    *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar4) * 8 + 0x60) =
         *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar4) * 8 + 0x60);
    if (iVar4 != 0) {
      iVar4 = iVar9 + -3;
      *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar5) * 8) =
           *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8);
      *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar5) * 8 + 0x60) =
           *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8 + 0x60);
      if (iVar5 != 0) {
        iVar5 = iVar9 + -4;
        *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar4) * 8) =
             *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar4) * 8);
        *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar4) * 8 + 0x60) =
             *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar4) * 8 + 0x60);
        if (iVar4 != 0) {
          iVar4 = iVar9 + -5;
          *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar5) * 8) =
               *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8);
          *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar5) * 8 + 0x60) =
               *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8 + 0x60);
          if (iVar5 != 0) {
            iVar5 = iVar9 + -6;
            *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar4) * 8) =
                 *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar4) * 8);
            *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar4) * 8 + 0x60) =
                 *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar4) * 8 + 0x60);
            if (iVar4 != 0) {
              iVar4 = iVar9 + -7;
              *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar5) * 8) =
                   *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8);
              *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar5) * 8 + 0x60) =
                   *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8 + 0x60);
              if (iVar5 != 0) {
                iVar5 = iVar9 + -8;
                *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar4) * 8) =
                     *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar4) * 8);
                *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar4) * 8 + 0x60) =
                     *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar4) * 8 + 0x60);
                if (iVar4 != 0) {
                  iVar4 = iVar9 + -9;
                  *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar5) * 8) =
                       *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8);
                  *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar5) * 8 + 0x60) =
                       *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8 + 0x60);
                  if (iVar5 != 0) {
                    iVar5 = iVar9 + -10;
                    *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar4) * 8) =
                         *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar4) * 8);
                    *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar4) * 8 + 0x60) =
                         *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar4) * 8 + 0x60);
                    if (iVar4 != 0) {
                      iVar4 = iVar9 + -0xb;
                      *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar5) * 8) =
                           *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8);
                      *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar5) * 8 + 0x60) =
                           *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8 + 0x60);
                      if (iVar5 != 0) {
                        *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar4) * 8) =
                             *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar4) * 8);
                        *(undefined8 *)(lVar15 + (ulong)(uint)(iVar1 + iVar4) * 8 + 0x60) =
                             *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar4) * 8 + 0x60);
                        if (iVar4 != 0) {
                          uVar2 = uVar10 + iVar9 + -0xc;
                          uVar3 = iVar1 + iVar9 + -0xc;
                          *(undefined8 *)(lVar15 + (ulong)uVar3 * 8) =
                               *(undefined8 *)(lVar15 + (ulong)uVar2 * 8);
                          *(undefined8 *)(lVar15 + (ulong)uVar3 * 8 + 0x60) =
                               *(undefined8 *)(lVar15 + (ulong)uVar2 * 8 + 0x60);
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
  *(undefined8 *)(lVar15 + (ulong)uVar10 * 8) = param_3;
  *(undefined8 *)(lVar15 + (ulong)uVar10 * 8 + 0x60) = param_4;
  uVar10 = *(uint *)(param_1[1] + lVar14 + 8);
  *(uint *)(param_1[1] + lVar14 + 8) = uVar10 + 1;
  if (uVar12 != 0) {
    lVar15 = (ulong)(uVar12 - 1) * 0x10;
    lVar11 = *(long *)(param_1[1] + lVar15);
    uVar2 = *(uint *)(param_1[1] + lVar15 + 0xc);
    *(ulong *)(lVar11 + (ulong)uVar2 * 8) =
         *(ulong *)(lVar11 + (ulong)uVar2 * 8) & 0xffffffffffffffc0 | (ulong)uVar10;
  }
  lVar15 = param_1[1];
  plVar7 = (long *)(lVar15 + lVar14);
  uVar10 = *(uint *)((long)plVar7 + 0xc);
  if (uVar10 == (int)plVar7[1] - 1U) {
    FUN_009edcb0(param_1,uVar12,param_4);
    lVar15 = param_1[1];
    plVar7 = (long *)(lVar15 + lVar14);
    uVar10 = *(uint *)((long)plVar7 + 0xc);
  }
  lVar14 = (ulong)(uVar12 + 1) * 0x10;
  uVar13 = *(ulong *)(*plVar7 + (ulong)uVar10 * 8);
  *(ulong *)(lVar15 + lVar14) = uVar13 & 0xffffffffffffffc0;
  *(uint *)(lVar15 + lVar14 + 8) = ((uint)uVar13 & 0x3f) + 1;
  return bVar6;
}

