// 功能：功能未能确认；可见将 1 写入 lVar16 偏移 0xbc 处的操作。
// rea decompile_all
// name: FUN_00b004f0
// address: 0xb004f0
// body: available
// range: 0xb004f0-0xb00c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00b004f0(long *param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  long *plVar7;
  undefined8 *puVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  undefined8 *puVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  
  lVar16 = *param_1;
  if (param_2 == 1) {
    uVar13 = *(uint *)(lVar16 + 0xbc);
    if (uVar13 < 0xb) {
      uVar10 = *(uint *)(param_1[1] + 0xc);
      iVar4 = uVar13 - uVar10;
      iVar9 = uVar10 + 1;
      iVar1 = iVar4 + -1;
      if (iVar4 != 0) {
        lVar15 = lVar16 + 8;
        iVar5 = iVar4 + -2;
        lVar11 = lVar16 + (ulong)(uint)(iVar9 + iVar1) * 8;
        *(undefined8 *)(lVar11 + 8) = *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar1) * 8);
        *(undefined8 *)(lVar11 + 0x60) =
             *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar1) * 8 + 0x58);
        if (iVar1 != 0) {
          iVar1 = iVar4 + -3;
          lVar11 = lVar16 + (ulong)(uint)(iVar9 + iVar5) * 8;
          *(undefined8 *)(lVar11 + 8) = *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8);
          *(undefined8 *)(lVar11 + 0x60) =
               *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8 + 0x58);
          if (iVar5 != 0) {
            iVar5 = iVar4 + -4;
            lVar11 = lVar16 + (ulong)(uint)(iVar9 + iVar1) * 8;
            *(undefined8 *)(lVar11 + 8) = *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar1) * 8);
            *(undefined8 *)(lVar11 + 0x60) =
                 *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar1) * 8 + 0x58);
            if (iVar1 != 0) {
              iVar1 = iVar4 + -5;
              lVar11 = lVar16 + (ulong)(uint)(iVar9 + iVar5) * 8;
              *(undefined8 *)(lVar11 + 8) = *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8);
              *(undefined8 *)(lVar11 + 0x60) =
                   *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8 + 0x58);
              if (iVar5 != 0) {
                iVar5 = iVar4 + -6;
                lVar11 = lVar16 + (ulong)(uint)(iVar9 + iVar1) * 8;
                *(undefined8 *)(lVar11 + 8) = *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar1) * 8);
                *(undefined8 *)(lVar11 + 0x60) =
                     *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar1) * 8 + 0x58);
                if (iVar1 != 0) {
                  iVar1 = iVar4 + -7;
                  lVar11 = lVar16 + (ulong)(uint)(iVar9 + iVar5) * 8;
                  *(undefined8 *)(lVar11 + 8) =
                       *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8);
                  *(undefined8 *)(lVar11 + 0x60) =
                       *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8 + 0x58);
                  if (iVar5 != 0) {
                    iVar5 = iVar4 + -8;
                    lVar11 = lVar16 + (ulong)(uint)(iVar9 + iVar1) * 8;
                    *(undefined8 *)(lVar11 + 8) =
                         *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar1) * 8);
                    *(undefined8 *)(lVar11 + 0x60) =
                         *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar1) * 8 + 0x58);
                    if (iVar1 != 0) {
                      iVar1 = iVar4 + -9;
                      lVar11 = lVar16 + (ulong)(uint)(iVar9 + iVar5) * 8;
                      *(undefined8 *)(lVar11 + 8) =
                           *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8);
                      *(undefined8 *)(lVar11 + 0x60) =
                           *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8 + 0x58);
                      if (iVar5 != 0) {
                        iVar5 = iVar4 + -10;
                        lVar11 = lVar16 + (ulong)(uint)(iVar9 + iVar1) * 8;
                        *(undefined8 *)(lVar11 + 8) =
                             *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar1) * 8);
                        *(undefined8 *)(lVar11 + 0x60) =
                             *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar1) * 8 + 0x58);
                        if (iVar1 != 0) {
                          lVar11 = lVar16 + (ulong)(uint)(iVar9 + iVar5) * 8;
                          *(undefined8 *)(lVar11 + 8) =
                               *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8);
                          *(undefined8 *)(lVar11 + 0x60) =
                               *(undefined8 *)(lVar15 + (ulong)(uVar10 + iVar5) * 8 + 0x58);
                          if (iVar5 != 0) {
                            uVar13 = uVar10 + iVar4 + -0xb;
                            lVar11 = lVar16 + (ulong)(uint)(iVar9 + iVar4 + -0xb) * 8;
                            *(undefined8 *)(lVar11 + 8) =
                                 *(undefined8 *)(lVar15 + (ulong)uVar13 * 8);
                            *(undefined8 *)(lVar11 + 0x60) =
                                 *(undefined8 *)(lVar15 + (ulong)uVar13 * 8 + 0x58);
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
      *(undefined8 *)(lVar16 + 8 + (ulong)uVar10 * 8) = param_3;
      *(undefined8 *)(lVar16 + 8 + (ulong)uVar10 * 8 + 0x58) = param_4;
      iVar9 = *(int *)(lVar16 + 0xbc) + 1;
      *(int *)(lVar16 + 0xbc) = iVar9;
      *(int *)(param_1[1] + 8) = iVar9;
      plVar7 = (long *)param_1[1];
      uVar14 = *(ulong *)(*plVar7 + (ulong)*(uint *)((long)plVar7 + 0xc) * 8);
      plVar7[2] = uVar14 & 0xffffffffffffffc0;
      *(uint *)(plVar7 + 3) = ((uint)uVar14 & 0x3f) + 1;
      return 0;
    }
    puVar8 = *(undefined8 **)(lVar16 + 0xc0);
    puVar12 = (undefined8 *)*puVar8;
    uVar10 = *(uint *)(param_1[1] + 0xc);
    if (puVar12 == (undefined8 *)0x0) {
      puVar12 = (undefined8 *)FUN_005c90c4(puVar8 + 1,0xc0,0x40);
    }
    else {
      *puVar8 = *puVar12;
    }
    *puVar12 = 0;
    puVar12[1] = 0;
    uVar14 = (ulong)(uVar13 - 1);
    puVar12[0xc] = 0;
    puVar12[0xd] = 0;
    puVar12[2] = 0;
    puVar12[3] = 0;
    puVar12[4] = 0;
    puVar12[5] = 0;
    puVar12[6] = 0;
    puVar12[7] = 0;
    lVar15 = 0x10;
    puVar12[8] = 0;
    bVar6 = 1;
    puVar12[9] = 0;
    puVar12[10] = 0;
    puVar12[0xb] = 0;
    puVar12[0xe] = 0;
    puVar12[0xf] = 0;
    puVar12[0x10] = 0;
    puVar12[0x11] = 0;
    puVar12[0x12] = 0;
    puVar12[0x13] = 0;
    puVar12[0x14] = 0;
    puVar12[0x15] = 0;
    puVar12[0x16] = 0;
    puVar12[0x17] = 0;
    *puVar12 = *(undefined8 *)(lVar16 + 8);
    puVar12[0xc] = *(undefined8 *)(lVar16 + 0x60);
    puVar12[1] = *(undefined8 *)(lVar16 + 0x10);
    puVar12[0xd] = *(undefined8 *)(lVar16 + 0x68);
    puVar12[2] = *(undefined8 *)(lVar16 + 0x18);
    puVar12[0xe] = *(undefined8 *)(lVar16 + 0x70);
    puVar12[3] = *(undefined8 *)(lVar16 + 0x20);
    puVar12[0xf] = *(undefined8 *)(lVar16 + 0x78);
    puVar12[4] = *(undefined8 *)(lVar16 + 0x28);
    puVar12[0x10] = *(undefined8 *)(lVar16 + 0x80);
    puVar12[5] = *(undefined8 *)(lVar16 + 0x30);
    puVar12[0x11] = *(undefined8 *)(lVar16 + 0x88);
    puVar12[6] = *(undefined8 *)(lVar16 + 0x38);
    puVar12[0x12] = *(undefined8 *)(lVar16 + 0x90);
    puVar12[7] = *(undefined8 *)(lVar16 + 0x40);
    puVar12[0x13] = *(undefined8 *)(lVar16 + 0x98);
    puVar12[8] = *(undefined8 *)(lVar16 + 0x48);
    puVar12[0x14] = *(undefined8 *)(lVar16 + 0xa0);
    puVar12[9] = *(undefined8 *)(lVar16 + 0x50);
    puVar12[0x15] = *(undefined8 *)(lVar16 + 0xa8);
    puVar12[10] = *(undefined8 *)(lVar16 + 0x58);
    puVar12[0x16] = *(undefined8 *)(lVar16 + 0xb0);
    *(undefined8 *)(lVar16 + 0x60) =
         *(undefined8 *)
          (((ulong)puVar12 & 0xffffffffffffffc0 | uVar14 & 0xffffffffffffffc0) + (uVar14 + 0xc) * 8)
    ;
    *(ulong *)(lVar16 + 8) = (ulong)puVar12 & 0xffffffffffffffc0 | uVar14;
    *(undefined4 *)(lVar16 + 0xbc) = 1;
    *(int *)(lVar16 + 0xb8) = *(int *)(lVar16 + 0xb8) + 1;
    FUN_00ff1da0(param_1 + 1,lVar16 + 8,1,(ulong)uVar10 << 0x20);
    uVar14 = 1;
  }
  else {
    uVar14 = (ulong)(param_2 - 1);
    bVar6 = 0;
    lVar15 = uVar14 << 4;
  }
  uVar13 = (uint)uVar14;
  if (((int)param_1[2] == 0) ||
     (lVar16 = param_1[1], *(uint *)(lVar16 + 8) <= *(uint *)(lVar16 + 0xc))) {
    FUN_00ff1fa0(param_1 + 1,uVar14);
    *(int *)(param_1[1] + lVar15 + 0xc) = *(int *)(param_1[1] + lVar15 + 0xc) + 1;
    lVar16 = param_1[1];
  }
  plVar7 = (long *)(lVar16 + lVar15);
  iVar9 = (int)plVar7[1];
  if (iVar9 == 0xc) {
    bVar6 = FUN_00b00130(param_1,uVar14);
    uVar13 = uVar13 + bVar6;
    lVar15 = (ulong)uVar13 * 0x10;
    plVar7 = (long *)(param_1[1] + lVar15);
    iVar9 = (int)plVar7[1];
  }
  uVar10 = *(uint *)((long)plVar7 + 0xc);
  lVar16 = *plVar7;
  iVar9 = iVar9 - uVar10;
  iVar1 = uVar10 + 1;
  iVar4 = iVar9 + -1;
  if (iVar9 != 0) {
    iVar5 = iVar9 + -2;
    *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar4) * 8) =
         *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar4) * 8);
    *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar4) * 8 + 0x60) =
         *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar4) * 8 + 0x60);
    if (iVar4 != 0) {
      iVar4 = iVar9 + -3;
      *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar5) * 8) =
           *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar5) * 8);
      *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar5) * 8 + 0x60) =
           *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar5) * 8 + 0x60);
      if (iVar5 != 0) {
        iVar5 = iVar9 + -4;
        *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar4) * 8) =
             *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar4) * 8);
        *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar4) * 8 + 0x60) =
             *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar4) * 8 + 0x60);
        if (iVar4 != 0) {
          iVar4 = iVar9 + -5;
          *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar5) * 8) =
               *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar5) * 8);
          *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar5) * 8 + 0x60) =
               *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar5) * 8 + 0x60);
          if (iVar5 != 0) {
            iVar5 = iVar9 + -6;
            *(undefined8 *)(lVar16 + (ulong)(uint)(iVar4 + iVar1) * 8) =
                 *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar4) * 8);
            *(undefined8 *)(lVar16 + (ulong)(uint)(iVar4 + iVar1) * 8 + 0x60) =
                 *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar4) * 8 + 0x60);
            if (iVar4 != 0) {
              iVar4 = iVar9 + -7;
              *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar5) * 8) =
                   *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar5) * 8);
              *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar5) * 8 + 0x60) =
                   *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar5) * 8 + 0x60);
              if (iVar5 != 0) {
                iVar5 = iVar9 + -8;
                *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar4) * 8) =
                     *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar4) * 8);
                *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar4) * 8 + 0x60) =
                     *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar4) * 8 + 0x60);
                if (iVar4 != 0) {
                  iVar4 = iVar9 + -9;
                  *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar5) * 8) =
                       *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar5) * 8);
                  *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar5) * 8 + 0x60) =
                       *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar5) * 8 + 0x60);
                  if (iVar5 != 0) {
                    iVar5 = iVar9 + -10;
                    *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar4) * 8) =
                         *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar4) * 8);
                    *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar4) * 8 + 0x60) =
                         *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar4) * 8 + 0x60);
                    if (iVar4 != 0) {
                      iVar4 = iVar9 + -0xb;
                      *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar5) * 8) =
                           *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar5) * 8);
                      *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar5) * 8 + 0x60) =
                           *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar5) * 8 + 0x60);
                      if (iVar5 != 0) {
                        *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar4) * 8) =
                             *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar4) * 8);
                        *(undefined8 *)(lVar16 + (ulong)(uint)(iVar1 + iVar4) * 8 + 0x60) =
                             *(undefined8 *)(lVar16 + (ulong)(uVar10 + iVar4) * 8 + 0x60);
                        if (iVar4 != 0) {
                          uVar2 = uVar10 + iVar9 + -0xc;
                          uVar3 = iVar1 + iVar9 + -0xc;
                          *(undefined8 *)(lVar16 + (ulong)uVar3 * 8) =
                               *(undefined8 *)(lVar16 + (ulong)uVar2 * 8);
                          *(undefined8 *)(lVar16 + (ulong)uVar3 * 8 + 0x60) =
                               *(undefined8 *)(lVar16 + (ulong)uVar2 * 8 + 0x60);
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
  *(undefined8 *)(lVar16 + (ulong)uVar10 * 8) = param_3;
  *(undefined8 *)(lVar16 + (ulong)uVar10 * 8 + 0x60) = param_4;
  uVar10 = *(uint *)(param_1[1] + lVar15 + 8);
  *(uint *)(param_1[1] + lVar15 + 8) = uVar10 + 1;
  if (uVar13 != 0) {
    lVar16 = (ulong)(uVar13 - 1) * 0x10;
    lVar11 = *(long *)(param_1[1] + lVar16);
    uVar2 = *(uint *)(param_1[1] + lVar16 + 0xc);
    *(ulong *)(lVar11 + (ulong)uVar2 * 8) =
         *(ulong *)(lVar11 + (ulong)uVar2 * 8) & 0xffffffffffffffc0 | (ulong)uVar10;
  }
  lVar16 = param_1[1];
  plVar7 = (long *)(lVar16 + lVar15);
  uVar10 = *(uint *)((long)plVar7 + 0xc);
  if (uVar10 == (int)plVar7[1] - 1U) {
    FUN_00af98b8(param_1,uVar13,param_4);
    lVar16 = param_1[1];
    plVar7 = (long *)(lVar16 + lVar15);
    uVar10 = *(uint *)((long)plVar7 + 0xc);
  }
  lVar15 = (ulong)(uVar13 + 1) * 0x10;
  uVar14 = *(ulong *)(*plVar7 + (ulong)uVar10 * 8);
  *(ulong *)(lVar16 + lVar15) = uVar14 & 0xffffffffffffffc0;
  *(uint *)(lVar16 + lVar15 + 8) = ((uint)uVar14 & 0x3f) + 1;
  return bVar6;
}

