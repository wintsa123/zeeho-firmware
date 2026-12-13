// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004fa240
// address: 0x4fa240
// body: available
// range: 0x4fa240-0x4faa63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004fa240(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong local_80 [16];
  
  iVar2 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar2 == 1) {
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    lVar4 = FUN_004d7580(param_2);
    lVar5 = FUN_004c8ea0(param_2,1);
    lVar11 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_2 + 0x50) + 0x30) + 0x38) +
                                0x278) + 0xb8);
    *(undefined4 *)(lVar11 + 0x100) = 0x43;
    *(undefined4 *)(lVar11 + 0xfc) = *(undefined4 *)(lVar5 + 0x44);
    FUN_0050b460(*(undefined4 *)(lVar5 + 0x44));
    *(undefined8 *)(lVar11 + 0x150) = *(undefined8 *)(lVar5 + 0x90);
    uVar3 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar3 == 0) goto LAB_004fa3e4;
    iVar2 = (uVar3 - 8 >> 3) + 1;
    puVar7 = *(undefined8 **)(lVar4 + 0x98);
    puVar8 = *(undefined8 **)(lVar11 + 0x150);
    uVar6 = iVar2 * 8;
    if (uVar3 - 1 < 7) {
      uVar6 = 0;
    }
    else {
      uVar13 = puVar8[1];
      uVar12 = *puVar8;
      uVar15 = puVar7[1];
      uVar14 = *puVar7;
      local_80[0] = CONCAT17((byte)((ulong)uVar12 >> 0x38) | (byte)((ulong)uVar14 >> 0x38),
                             CONCAT16((byte)((ulong)uVar12 >> 0x30) | (byte)((ulong)uVar14 >> 0x30),
                                      CONCAT15((byte)((ulong)uVar12 >> 0x28) |
                                               (byte)((ulong)uVar14 >> 0x28),
                                               CONCAT14((byte)((ulong)uVar12 >> 0x20) |
                                                        (byte)((ulong)uVar14 >> 0x20),
                                                        CONCAT13((byte)((ulong)uVar12 >> 0x18) |
                                                                 (byte)((ulong)uVar14 >> 0x18),
                                                                 CONCAT12((byte)((ulong)uVar12 >>
                                                                                0x10) |
                                                                          (byte)((ulong)uVar14 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  uVar12 >> 8) | (byte)((ulong)uVar14 >> 8),
                                                  (byte)uVar12 | (byte)uVar14)))))));
      local_80[1] = CONCAT17((byte)((ulong)uVar13 >> 0x38) | (byte)((ulong)uVar15 >> 0x38),
                             CONCAT16((byte)((ulong)uVar13 >> 0x30) | (byte)((ulong)uVar15 >> 0x30),
                                      CONCAT15((byte)((ulong)uVar13 >> 0x28) |
                                               (byte)((ulong)uVar15 >> 0x28),
                                               CONCAT14((byte)((ulong)uVar13 >> 0x20) |
                                                        (byte)((ulong)uVar15 >> 0x20),
                                                        CONCAT13((byte)((ulong)uVar13 >> 0x18) |
                                                                 (byte)((ulong)uVar15 >> 0x18),
                                                                 CONCAT12((byte)((ulong)uVar13 >>
                                                                                0x10) |
                                                                          (byte)((ulong)uVar15 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  uVar13 >> 8) | (byte)((ulong)uVar15 >> 8),
                                                  (byte)uVar13 | (byte)uVar15)))))));
      if (iVar2 != 1) {
        uVar13 = puVar8[3];
        uVar12 = puVar8[2];
        uVar15 = puVar7[3];
        uVar14 = puVar7[2];
        local_80[2] = CONCAT17((byte)((ulong)uVar12 >> 0x38) | (byte)((ulong)uVar14 >> 0x38),
                               CONCAT16((byte)((ulong)uVar12 >> 0x30) |
                                        (byte)((ulong)uVar14 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar12 >> 0x28) |
                                                 (byte)((ulong)uVar14 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar12 >> 0x20) |
                                                          (byte)((ulong)uVar14 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar12 >> 0x18) |
                                                                   (byte)((ulong)uVar14 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar12 >>
                                                                                  0x10) |
                                                                            (byte)((ulong)uVar14 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar12 >> 8) | (byte)((ulong)uVar14 >> 8),
                                                  (byte)uVar12 | (byte)uVar14)))))));
        local_80[3] = CONCAT17((byte)((ulong)uVar13 >> 0x38) | (byte)((ulong)uVar15 >> 0x38),
                               CONCAT16((byte)((ulong)uVar13 >> 0x30) |
                                        (byte)((ulong)uVar15 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar13 >> 0x28) |
                                                 (byte)((ulong)uVar15 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar13 >> 0x20) |
                                                          (byte)((ulong)uVar15 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar13 >> 0x18) |
                                                                   (byte)((ulong)uVar15 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar13 >>
                                                                                  0x10) |
                                                                            (byte)((ulong)uVar15 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar13 >> 8) | (byte)((ulong)uVar15 >> 8),
                                                  (byte)uVar13 | (byte)uVar15)))))));
      }
      if (uVar3 == uVar6) goto LAB_004fa970;
    }
    lVar4 = (ulong)uVar6 * 2;
    *(ushort *)((long)local_80 + lVar4) =
         *(ushort *)((long)puVar8 + lVar4) | *(ushort *)((long)puVar7 + lVar4);
    if (uVar6 + 1 < uVar3) {
      lVar4 = (ulong)(uVar6 + 1) * 2;
      *(ushort *)((long)local_80 + lVar4) =
           *(ushort *)((long)puVar8 + lVar4) | *(ushort *)((long)puVar7 + lVar4);
      if (uVar6 + 2 < uVar3) {
        lVar4 = (ulong)(uVar6 + 2) * 2;
        *(ushort *)((long)local_80 + lVar4) =
             *(ushort *)((long)puVar8 + lVar4) | *(ushort *)((long)puVar7 + lVar4);
        if (uVar6 + 3 < uVar3) {
          lVar4 = (ulong)(uVar6 + 3) * 2;
          *(ushort *)((long)local_80 + lVar4) =
               *(ushort *)((long)puVar8 + lVar4) | *(ushort *)((long)puVar7 + lVar4);
          if (uVar6 + 4 < uVar3) {
            lVar4 = (ulong)(uVar6 + 4) * 2;
            *(ushort *)((long)local_80 + lVar4) =
                 *(ushort *)((long)puVar8 + lVar4) | *(ushort *)((long)puVar7 + lVar4);
            if (uVar6 + 5 < uVar3) {
              lVar4 = (ulong)(uVar6 + 5) * 2;
              *(ushort *)((long)local_80 + lVar4) =
                   *(ushort *)((long)puVar8 + lVar4) | *(ushort *)((long)puVar7 + lVar4);
              if (uVar6 + 6 < uVar3) {
                lVar4 = (ulong)(uVar6 + 6) * 2;
                *(ushort *)((long)local_80 + lVar4) =
                     *(ushort *)((long)puVar8 + lVar4) | *(ushort *)((long)puVar7 + lVar4);
              }
            }
          }
        }
      }
    }
LAB_004fa970:
    memcpy(*(void **)(*(long *)(param_1 + 0xb0) + 0x90),local_80,((ulong)(uVar3 - 1) + 1) * 2);
    return *(undefined8 *)(param_1 + 0xb0);
  }
  if (iVar2 == 0) {
    local_80[0] = 0;
    local_80[1] = 0;
    lVar4 = FUN_004d7580(param_2);
    lVar5 = FUN_004c8ea0(param_2,1);
    lVar11 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_2 + 0x50) + 0x30) + 0x38) +
                                0x278) + 0xb8);
    *(undefined4 *)(lVar11 + 0x100) = 0x43;
    *(undefined4 *)(lVar11 + 0xfc) = *(undefined4 *)(lVar5 + 0x44);
    FUN_0050b460(*(undefined4 *)(lVar5 + 0x44));
    *(undefined8 *)(lVar11 + 0x150) = *(undefined8 *)(lVar5 + 0x90);
    uVar3 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar3 == 0) goto LAB_004fa3e4;
    puVar7 = *(undefined8 **)(lVar4 + 0x98);
    uVar6 = (uVar3 - 0x10 & 0xfffffff0) + 0x10;
    puVar8 = *(undefined8 **)(lVar11 + 0x150);
    if (uVar3 - 1 < 0xf) {
      uVar6 = 0;
    }
    else {
      uVar13 = puVar8[1];
      uVar12 = *puVar8;
      uVar15 = puVar7[1];
      uVar14 = *puVar7;
      local_80[0] = CONCAT17((byte)((ulong)uVar12 >> 0x38) | (byte)((ulong)uVar14 >> 0x38),
                             CONCAT16((byte)((ulong)uVar12 >> 0x30) | (byte)((ulong)uVar14 >> 0x30),
                                      CONCAT15((byte)((ulong)uVar12 >> 0x28) |
                                               (byte)((ulong)uVar14 >> 0x28),
                                               CONCAT14((byte)((ulong)uVar12 >> 0x20) |
                                                        (byte)((ulong)uVar14 >> 0x20),
                                                        CONCAT13((byte)((ulong)uVar12 >> 0x18) |
                                                                 (byte)((ulong)uVar14 >> 0x18),
                                                                 CONCAT12((byte)((ulong)uVar12 >>
                                                                                0x10) |
                                                                          (byte)((ulong)uVar14 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  uVar12 >> 8) | (byte)((ulong)uVar14 >> 8),
                                                  (byte)uVar12 | (byte)uVar14)))))));
      local_80[1] = CONCAT17((byte)((ulong)uVar13 >> 0x38) | (byte)((ulong)uVar15 >> 0x38),
                             CONCAT16((byte)((ulong)uVar13 >> 0x30) | (byte)((ulong)uVar15 >> 0x30),
                                      CONCAT15((byte)((ulong)uVar13 >> 0x28) |
                                               (byte)((ulong)uVar15 >> 0x28),
                                               CONCAT14((byte)((ulong)uVar13 >> 0x20) |
                                                        (byte)((ulong)uVar15 >> 0x20),
                                                        CONCAT13((byte)((ulong)uVar13 >> 0x18) |
                                                                 (byte)((ulong)uVar15 >> 0x18),
                                                                 CONCAT12((byte)((ulong)uVar13 >>
                                                                                0x10) |
                                                                          (byte)((ulong)uVar15 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  uVar13 >> 8) | (byte)((ulong)uVar15 >> 8),
                                                  (byte)uVar13 | (byte)uVar15)))))));
      if (uVar3 == uVar6) goto LAB_004fa778;
    }
    uVar10 = (ulong)uVar6;
    uVar9 = (ulong)(uVar6 + 1);
    *(byte *)((long)local_80 + uVar10) =
         *(byte *)((long)puVar8 + uVar10) | *(byte *)((long)puVar7 + uVar10);
    if (uVar6 + 1 < uVar3) {
      uVar10 = (ulong)(uVar6 + 2);
      *(byte *)((long)local_80 + uVar9) =
           *(byte *)((long)puVar8 + uVar9) | *(byte *)((long)puVar7 + uVar9);
      if (uVar6 + 2 < uVar3) {
        uVar9 = (ulong)(uVar6 + 3);
        *(byte *)((long)local_80 + uVar10) =
             *(byte *)((long)puVar8 + uVar10) | *(byte *)((long)puVar7 + uVar10);
        if (uVar6 + 3 < uVar3) {
          uVar10 = (ulong)(uVar6 + 4);
          *(byte *)((long)local_80 + uVar9) =
               *(byte *)((long)puVar8 + uVar9) | *(byte *)((long)puVar7 + uVar9);
          if (uVar6 + 4 < uVar3) {
            uVar9 = (ulong)(uVar6 + 5);
            *(byte *)((long)local_80 + uVar10) =
                 *(byte *)((long)puVar8 + uVar10) | *(byte *)((long)puVar7 + uVar10);
            if (uVar6 + 5 < uVar3) {
              uVar10 = (ulong)(uVar6 + 6);
              *(byte *)((long)local_80 + uVar9) =
                   *(byte *)((long)puVar8 + uVar9) | *(byte *)((long)puVar7 + uVar9);
              if (uVar6 + 6 < uVar3) {
                uVar9 = (ulong)(uVar6 + 7);
                *(byte *)((long)local_80 + uVar10) =
                     *(byte *)((long)puVar8 + uVar10) | *(byte *)((long)puVar7 + uVar10);
                if (uVar6 + 7 < uVar3) {
                  uVar10 = (ulong)(uVar6 + 8);
                  *(byte *)((long)local_80 + uVar9) =
                       *(byte *)((long)puVar8 + uVar9) | *(byte *)((long)puVar7 + uVar9);
                  if (uVar6 + 8 < uVar3) {
                    uVar9 = (ulong)(uVar6 + 9);
                    *(byte *)((long)local_80 + uVar10) =
                         *(byte *)((long)puVar8 + uVar10) | *(byte *)((long)puVar7 + uVar10);
                    if (uVar6 + 9 < uVar3) {
                      uVar10 = (ulong)(uVar6 + 10);
                      *(byte *)((long)local_80 + uVar9) =
                           *(byte *)((long)puVar8 + uVar9) | *(byte *)((long)puVar7 + uVar9);
                      if (uVar6 + 10 < uVar3) {
                        uVar9 = (ulong)(uVar6 + 0xb);
                        *(byte *)((long)local_80 + uVar10) =
                             *(byte *)((long)puVar8 + uVar10) | *(byte *)((long)puVar7 + uVar10);
                        if (uVar6 + 0xb < uVar3) {
                          uVar10 = (ulong)(uVar6 + 0xc);
                          *(byte *)((long)local_80 + uVar9) =
                               *(byte *)((long)puVar8 + uVar9) | *(byte *)((long)puVar7 + uVar9);
                          if (uVar6 + 0xc < uVar3) {
                            uVar9 = (ulong)(uVar6 + 0xd);
                            *(byte *)((long)local_80 + uVar10) =
                                 *(byte *)((long)puVar8 + uVar10) | *(byte *)((long)puVar7 + uVar10)
                            ;
                            if (uVar6 + 0xd < uVar3) {
                              uVar10 = (ulong)(uVar6 + 0xe);
                              *(byte *)((long)local_80 + uVar9) =
                                   *(byte *)((long)puVar8 + uVar9) | *(byte *)((long)puVar7 + uVar9)
                              ;
                              if (uVar6 + 0xe < uVar3) {
                                *(byte *)((long)local_80 + uVar10) =
                                     *(byte *)((long)puVar8 + uVar10) |
                                     *(byte *)((long)puVar7 + uVar10);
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
      }
    }
LAB_004fa778:
    memcpy(*(void **)(*(long *)(param_1 + 0xb0) + 0x90),local_80,(ulong)(uVar3 - 1) + 1);
    return *(undefined8 *)(param_1 + 0xb0);
  }
  if (iVar2 != 2) {
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    local_80[4] = 0;
    local_80[5] = 0;
    local_80[6] = 0;
    local_80[7] = 0;
    local_80[8] = 0;
    local_80[9] = 0;
    local_80[10] = 0;
    local_80[0xb] = 0;
    local_80[0xc] = 0;
    local_80[0xd] = 0;
    local_80[0xe] = 0;
    local_80[0xf] = 0;
    lVar4 = FUN_004d7580(param_2);
    lVar5 = FUN_004c8ea0(param_2,1);
    lVar11 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_2 + 0x50) + 0x30) + 0x38) +
                                0x278) + 0xb8);
    *(undefined4 *)(lVar11 + 0x100) = 0x43;
    *(undefined4 *)(lVar11 + 0xfc) = *(undefined4 *)(lVar5 + 0x44);
    FUN_0050b460(*(undefined4 *)(lVar5 + 0x44));
    *(undefined8 *)(lVar11 + 0x150) = *(undefined8 *)(lVar5 + 0x90);
    uVar3 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar3 == 0) goto LAB_004fa3e4;
    puVar7 = *(undefined8 **)(lVar4 + 0x98);
    iVar2 = (uVar3 - 2 >> 1) + 1;
    puVar8 = *(undefined8 **)(lVar11 + 0x150);
    uVar6 = iVar2 * 2;
    if (uVar3 == 1) {
      uVar6 = 0;
    }
    else {
      uVar13 = puVar8[1];
      uVar12 = *puVar8;
      uVar15 = puVar7[1];
      uVar14 = *puVar7;
      local_80[0] = CONCAT17((byte)((ulong)uVar12 >> 0x38) | (byte)((ulong)uVar14 >> 0x38),
                             CONCAT16((byte)((ulong)uVar12 >> 0x30) | (byte)((ulong)uVar14 >> 0x30),
                                      CONCAT15((byte)((ulong)uVar12 >> 0x28) |
                                               (byte)((ulong)uVar14 >> 0x28),
                                               CONCAT14((byte)((ulong)uVar12 >> 0x20) |
                                                        (byte)((ulong)uVar14 >> 0x20),
                                                        CONCAT13((byte)((ulong)uVar12 >> 0x18) |
                                                                 (byte)((ulong)uVar14 >> 0x18),
                                                                 CONCAT12((byte)((ulong)uVar12 >>
                                                                                0x10) |
                                                                          (byte)((ulong)uVar14 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  uVar12 >> 8) | (byte)((ulong)uVar14 >> 8),
                                                  (byte)uVar12 | (byte)uVar14)))))));
      local_80[1] = CONCAT17((byte)((ulong)uVar13 >> 0x38) | (byte)((ulong)uVar15 >> 0x38),
                             CONCAT16((byte)((ulong)uVar13 >> 0x30) | (byte)((ulong)uVar15 >> 0x30),
                                      CONCAT15((byte)((ulong)uVar13 >> 0x28) |
                                               (byte)((ulong)uVar15 >> 0x28),
                                               CONCAT14((byte)((ulong)uVar13 >> 0x20) |
                                                        (byte)((ulong)uVar15 >> 0x20),
                                                        CONCAT13((byte)((ulong)uVar13 >> 0x18) |
                                                                 (byte)((ulong)uVar15 >> 0x18),
                                                                 CONCAT12((byte)((ulong)uVar13 >>
                                                                                0x10) |
                                                                          (byte)((ulong)uVar15 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  uVar13 >> 8) | (byte)((ulong)uVar15 >> 8),
                                                  (byte)uVar13 | (byte)uVar15)))))));
      if (iVar2 != 1) {
        uVar13 = puVar8[3];
        uVar12 = puVar8[2];
        uVar15 = puVar7[3];
        uVar14 = puVar7[2];
        local_80[2] = CONCAT17((byte)((ulong)uVar12 >> 0x38) | (byte)((ulong)uVar14 >> 0x38),
                               CONCAT16((byte)((ulong)uVar12 >> 0x30) |
                                        (byte)((ulong)uVar14 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar12 >> 0x28) |
                                                 (byte)((ulong)uVar14 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar12 >> 0x20) |
                                                          (byte)((ulong)uVar14 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar12 >> 0x18) |
                                                                   (byte)((ulong)uVar14 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar12 >>
                                                                                  0x10) |
                                                                            (byte)((ulong)uVar14 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar12 >> 8) | (byte)((ulong)uVar14 >> 8),
                                                  (byte)uVar12 | (byte)uVar14)))))));
        local_80[3] = CONCAT17((byte)((ulong)uVar13 >> 0x38) | (byte)((ulong)uVar15 >> 0x38),
                               CONCAT16((byte)((ulong)uVar13 >> 0x30) |
                                        (byte)((ulong)uVar15 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar13 >> 0x28) |
                                                 (byte)((ulong)uVar15 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar13 >> 0x20) |
                                                          (byte)((ulong)uVar15 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar13 >> 0x18) |
                                                                   (byte)((ulong)uVar15 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar13 >>
                                                                                  0x10) |
                                                                            (byte)((ulong)uVar15 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar13 >> 8) | (byte)((ulong)uVar15 >> 8),
                                                  (byte)uVar13 | (byte)uVar15)))))));
        if (iVar2 != 2) {
          uVar13 = puVar8[5];
          uVar12 = puVar8[4];
          uVar15 = puVar7[5];
          uVar14 = puVar7[4];
          local_80[4] = CONCAT17((byte)((ulong)uVar12 >> 0x38) | (byte)((ulong)uVar14 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar12 >> 0x30) |
                                          (byte)((ulong)uVar14 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar12 >> 0x28) |
                                                   (byte)((ulong)uVar14 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar12 >> 0x20) |
                                                            (byte)((ulong)uVar14 >> 0x20),
                                                            CONCAT13((byte)((ulong)uVar12 >> 0x18) |
                                                                     (byte)((ulong)uVar14 >> 0x18),
                                                                     CONCAT12((byte)((ulong)uVar12
                                                                                    >> 0x10) |
                                                                              (byte)((ulong)uVar14
                                                                                    >> 0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )uVar12 >> 8) | (byte)((ulong)uVar14 >> 8),
                                                  (byte)uVar12 | (byte)uVar14)))))));
          local_80[5] = CONCAT17((byte)((ulong)uVar13 >> 0x38) | (byte)((ulong)uVar15 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar13 >> 0x30) |
                                          (byte)((ulong)uVar15 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar13 >> 0x28) |
                                                   (byte)((ulong)uVar15 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar13 >> 0x20) |
                                                            (byte)((ulong)uVar15 >> 0x20),
                                                            CONCAT13((byte)((ulong)uVar13 >> 0x18) |
                                                                     (byte)((ulong)uVar15 >> 0x18),
                                                                     CONCAT12((byte)((ulong)uVar13
                                                                                    >> 0x10) |
                                                                              (byte)((ulong)uVar15
                                                                                    >> 0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )uVar13 >> 8) | (byte)((ulong)uVar15 >> 8),
                                                  (byte)uVar13 | (byte)uVar15)))))));
          if (iVar2 != 3) {
            uVar13 = puVar8[7];
            uVar12 = puVar8[6];
            uVar15 = puVar7[7];
            uVar14 = puVar7[6];
            local_80[6] = CONCAT17((byte)((ulong)uVar12 >> 0x38) | (byte)((ulong)uVar14 >> 0x38),
                                   CONCAT16((byte)((ulong)uVar12 >> 0x30) |
                                            (byte)((ulong)uVar14 >> 0x30),
                                            CONCAT15((byte)((ulong)uVar12 >> 0x28) |
                                                     (byte)((ulong)uVar14 >> 0x28),
                                                     CONCAT14((byte)((ulong)uVar12 >> 0x20) |
                                                              (byte)((ulong)uVar14 >> 0x20),
                                                              CONCAT13((byte)((ulong)uVar12 >> 0x18)
                                                                       | (byte)((ulong)uVar14 >>
                                                                               0x18),
                                                                       CONCAT12((byte)((ulong)uVar12
                                                                                      >> 0x10) |
                                                                                (byte)((ulong)uVar14
                                                                                      >> 0x10),
                                                                                CONCAT11((byte)((
                                                  ulong)uVar12 >> 8) | (byte)((ulong)uVar14 >> 8),
                                                  (byte)uVar12 | (byte)uVar14)))))));
            local_80[7] = CONCAT17((byte)((ulong)uVar13 >> 0x38) | (byte)((ulong)uVar15 >> 0x38),
                                   CONCAT16((byte)((ulong)uVar13 >> 0x30) |
                                            (byte)((ulong)uVar15 >> 0x30),
                                            CONCAT15((byte)((ulong)uVar13 >> 0x28) |
                                                     (byte)((ulong)uVar15 >> 0x28),
                                                     CONCAT14((byte)((ulong)uVar13 >> 0x20) |
                                                              (byte)((ulong)uVar15 >> 0x20),
                                                              CONCAT13((byte)((ulong)uVar13 >> 0x18)
                                                                       | (byte)((ulong)uVar15 >>
                                                                               0x18),
                                                                       CONCAT12((byte)((ulong)uVar13
                                                                                      >> 0x10) |
                                                                                (byte)((ulong)uVar15
                                                                                      >> 0x10),
                                                                                CONCAT11((byte)((
                                                  ulong)uVar13 >> 8) | (byte)((ulong)uVar15 >> 8),
                                                  (byte)uVar13 | (byte)uVar15)))))));
            if (iVar2 != 4) {
              uVar13 = puVar8[9];
              uVar12 = puVar8[8];
              uVar15 = puVar7[9];
              uVar14 = puVar7[8];
              local_80[8] = CONCAT17((byte)((ulong)uVar12 >> 0x38) | (byte)((ulong)uVar14 >> 0x38),
                                     CONCAT16((byte)((ulong)uVar12 >> 0x30) |
                                              (byte)((ulong)uVar14 >> 0x30),
                                              CONCAT15((byte)((ulong)uVar12 >> 0x28) |
                                                       (byte)((ulong)uVar14 >> 0x28),
                                                       CONCAT14((byte)((ulong)uVar12 >> 0x20) |
                                                                (byte)((ulong)uVar14 >> 0x20),
                                                                CONCAT13((byte)((ulong)uVar12 >>
                                                                               0x18) |
                                                                         (byte)((ulong)uVar14 >>
                                                                               0x18),
                                                                         CONCAT12((byte)((ulong)
                                                  uVar12 >> 0x10) | (byte)((ulong)uVar14 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar12 >> 8) |
                                                           (byte)((ulong)uVar14 >> 8),
                                                           (byte)uVar12 | (byte)uVar14)))))));
              local_80[9] = CONCAT17((byte)((ulong)uVar13 >> 0x38) | (byte)((ulong)uVar15 >> 0x38),
                                     CONCAT16((byte)((ulong)uVar13 >> 0x30) |
                                              (byte)((ulong)uVar15 >> 0x30),
                                              CONCAT15((byte)((ulong)uVar13 >> 0x28) |
                                                       (byte)((ulong)uVar15 >> 0x28),
                                                       CONCAT14((byte)((ulong)uVar13 >> 0x20) |
                                                                (byte)((ulong)uVar15 >> 0x20),
                                                                CONCAT13((byte)((ulong)uVar13 >>
                                                                               0x18) |
                                                                         (byte)((ulong)uVar15 >>
                                                                               0x18),
                                                                         CONCAT12((byte)((ulong)
                                                  uVar13 >> 0x10) | (byte)((ulong)uVar15 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar13 >> 8) |
                                                           (byte)((ulong)uVar15 >> 8),
                                                           (byte)uVar13 | (byte)uVar15)))))));
              if (iVar2 != 5) {
                uVar13 = puVar8[0xb];
                uVar12 = puVar8[10];
                uVar15 = puVar7[0xb];
                uVar14 = puVar7[10];
                local_80[10] = CONCAT17((byte)((ulong)uVar12 >> 0x38) |
                                        (byte)((ulong)uVar14 >> 0x38),
                                        CONCAT16((byte)((ulong)uVar12 >> 0x30) |
                                                 (byte)((ulong)uVar14 >> 0x30),
                                                 CONCAT15((byte)((ulong)uVar12 >> 0x28) |
                                                          (byte)((ulong)uVar14 >> 0x28),
                                                          CONCAT14((byte)((ulong)uVar12 >> 0x20) |
                                                                   (byte)((ulong)uVar14 >> 0x20),
                                                                   CONCAT13((byte)((ulong)uVar12 >>
                                                                                  0x18) |
                                                                            (byte)((ulong)uVar14 >>
                                                                                  0x18),
                                                                            CONCAT12((byte)((ulong)
                                                  uVar12 >> 0x10) | (byte)((ulong)uVar14 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar12 >> 8) |
                                                           (byte)((ulong)uVar14 >> 8),
                                                           (byte)uVar12 | (byte)uVar14)))))));
                local_80[0xb] =
                     CONCAT17((byte)((ulong)uVar13 >> 0x38) | (byte)((ulong)uVar15 >> 0x38),
                              CONCAT16((byte)((ulong)uVar13 >> 0x30) | (byte)((ulong)uVar15 >> 0x30)
                                       ,CONCAT15((byte)((ulong)uVar13 >> 0x28) |
                                                 (byte)((ulong)uVar15 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar13 >> 0x20) |
                                                          (byte)((ulong)uVar15 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar13 >> 0x18) |
                                                                   (byte)((ulong)uVar15 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar13 >>
                                                                                  0x10) |
                                                                            (byte)((ulong)uVar15 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar13 >> 8) | (byte)((ulong)uVar15 >> 8),
                                                  (byte)uVar13 | (byte)uVar15)))))));
                if (iVar2 != 6) {
                  uVar13 = puVar8[0xd];
                  uVar12 = puVar8[0xc];
                  uVar15 = puVar7[0xd];
                  uVar14 = puVar7[0xc];
                  local_80[0xc] =
                       CONCAT17((byte)((ulong)uVar12 >> 0x38) | (byte)((ulong)uVar14 >> 0x38),
                                CONCAT16((byte)((ulong)uVar12 >> 0x30) |
                                         (byte)((ulong)uVar14 >> 0x30),
                                         CONCAT15((byte)((ulong)uVar12 >> 0x28) |
                                                  (byte)((ulong)uVar14 >> 0x28),
                                                  CONCAT14((byte)((ulong)uVar12 >> 0x20) |
                                                           (byte)((ulong)uVar14 >> 0x20),
                                                           CONCAT13((byte)((ulong)uVar12 >> 0x18) |
                                                                    (byte)((ulong)uVar14 >> 0x18),
                                                                    CONCAT12((byte)((ulong)uVar12 >>
                                                                                   0x10) |
                                                                             (byte)((ulong)uVar14 >>
                                                                                   0x10),
                                                                             CONCAT11((byte)((ulong)
                                                  uVar12 >> 8) | (byte)((ulong)uVar14 >> 8),
                                                  (byte)uVar12 | (byte)uVar14)))))));
                  local_80[0xd] =
                       CONCAT17((byte)((ulong)uVar13 >> 0x38) | (byte)((ulong)uVar15 >> 0x38),
                                CONCAT16((byte)((ulong)uVar13 >> 0x30) |
                                         (byte)((ulong)uVar15 >> 0x30),
                                         CONCAT15((byte)((ulong)uVar13 >> 0x28) |
                                                  (byte)((ulong)uVar15 >> 0x28),
                                                  CONCAT14((byte)((ulong)uVar13 >> 0x20) |
                                                           (byte)((ulong)uVar15 >> 0x20),
                                                           CONCAT13((byte)((ulong)uVar13 >> 0x18) |
                                                                    (byte)((ulong)uVar15 >> 0x18),
                                                                    CONCAT12((byte)((ulong)uVar13 >>
                                                                                   0x10) |
                                                                             (byte)((ulong)uVar15 >>
                                                                                   0x10),
                                                                             CONCAT11((byte)((ulong)
                                                  uVar13 >> 8) | (byte)((ulong)uVar15 >> 8),
                                                  (byte)uVar13 | (byte)uVar15)))))));
                  if (iVar2 != 7) {
                    uVar13 = puVar8[0xf];
                    uVar12 = puVar8[0xe];
                    uVar15 = puVar7[0xf];
                    uVar14 = puVar7[0xe];
                    local_80[0xe] =
                         CONCAT17((byte)((ulong)uVar12 >> 0x38) | (byte)((ulong)uVar14 >> 0x38),
                                  CONCAT16((byte)((ulong)uVar12 >> 0x30) |
                                           (byte)((ulong)uVar14 >> 0x30),
                                           CONCAT15((byte)((ulong)uVar12 >> 0x28) |
                                                    (byte)((ulong)uVar14 >> 0x28),
                                                    CONCAT14((byte)((ulong)uVar12 >> 0x20) |
                                                             (byte)((ulong)uVar14 >> 0x20),
                                                             CONCAT13((byte)((ulong)uVar12 >> 0x18)
                                                                      | (byte)((ulong)uVar14 >> 0x18
                                                                              ),
                                                                      CONCAT12((byte)((ulong)uVar12
                                                                                     >> 0x10) |
                                                                               (byte)((ulong)uVar14
                                                                                     >> 0x10),
                                                                               CONCAT11((byte)((
                                                  ulong)uVar12 >> 8) | (byte)((ulong)uVar14 >> 8),
                                                  (byte)uVar12 | (byte)uVar14)))))));
                    local_80[0xf] =
                         CONCAT17((byte)((ulong)uVar13 >> 0x38) | (byte)((ulong)uVar15 >> 0x38),
                                  CONCAT16((byte)((ulong)uVar13 >> 0x30) |
                                           (byte)((ulong)uVar15 >> 0x30),
                                           CONCAT15((byte)((ulong)uVar13 >> 0x28) |
                                                    (byte)((ulong)uVar15 >> 0x28),
                                                    CONCAT14((byte)((ulong)uVar13 >> 0x20) |
                                                             (byte)((ulong)uVar15 >> 0x20),
                                                             CONCAT13((byte)((ulong)uVar13 >> 0x18)
                                                                      | (byte)((ulong)uVar15 >> 0x18
                                                                              ),
                                                                      CONCAT12((byte)((ulong)uVar13
                                                                                     >> 0x10) |
                                                                               (byte)((ulong)uVar15
                                                                                     >> 0x10),
                                                                               CONCAT11((byte)((
                                                  ulong)uVar13 >> 8) | (byte)((ulong)uVar15 >> 8),
                                                  (byte)uVar13 | (byte)uVar15)))))));
                  }
                }
              }
            }
          }
        }
      }
      if (uVar3 == uVar6) goto LAB_004fa4d0;
    }
    local_80[uVar6] = puVar8[uVar6] | puVar7[uVar6];
LAB_004fa4d0:
    memcpy(*(void **)(*(long *)(param_1 + 0xb0) + 0x90),local_80,((ulong)(uVar3 - 1) + 1) * 8);
    return *(undefined8 *)(param_1 + 0xb0);
  }
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  local_80[4] = 0;
  local_80[5] = 0;
  local_80[6] = 0;
  local_80[7] = 0;
  lVar4 = FUN_004d7580(param_2);
  lVar5 = FUN_004c8ea0(param_2,1);
  lVar11 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_2 + 0x50) + 0x30) + 0x38) + 0x278
                              ) + 0xb8);
  *(undefined4 *)(lVar11 + 0x100) = 0x43;
  *(undefined4 *)(lVar11 + 0xfc) = *(undefined4 *)(lVar5 + 0x44);
  FUN_0050b460(*(undefined4 *)(lVar5 + 0x44));
  *(undefined8 *)(lVar11 + 0x150) = *(undefined8 *)(lVar5 + 0x90);
  uVar3 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar3 == 0) goto LAB_004fa3e4;
  iVar2 = (uVar3 - 4 >> 2) + 1;
  puVar7 = *(undefined8 **)(lVar4 + 0x98);
  puVar8 = *(undefined8 **)(lVar11 + 0x150);
  uVar6 = iVar2 * 4;
  if (uVar3 - 1 < 3) {
    uVar6 = 0;
LAB_004fa368:
    uVar1 = uVar6 + 1;
    *(uint *)((long)local_80 + (ulong)uVar6 * 4) =
         *(uint *)((long)puVar8 + (ulong)uVar6 * 4) | *(uint *)((long)puVar7 + (ulong)uVar6 * 4);
    if (uVar1 < uVar3) {
      uVar6 = uVar6 + 2;
      *(uint *)((long)local_80 + (ulong)uVar1 * 4) =
           *(uint *)((long)puVar8 + (ulong)uVar1 * 4) | *(uint *)((long)puVar7 + (ulong)uVar1 * 4);
      if (uVar6 < uVar3) {
        *(uint *)((long)local_80 + (ulong)uVar6 * 4) =
             *(uint *)((long)puVar8 + (ulong)uVar6 * 4) | *(uint *)((long)puVar7 + (ulong)uVar6 * 4)
        ;
      }
    }
  }
  else {
    uVar13 = puVar8[1];
    uVar12 = *puVar8;
    uVar15 = puVar7[1];
    uVar14 = *puVar7;
    local_80[0] = CONCAT17((byte)((ulong)uVar12 >> 0x38) | (byte)((ulong)uVar14 >> 0x38),
                           CONCAT16((byte)((ulong)uVar12 >> 0x30) | (byte)((ulong)uVar14 >> 0x30),
                                    CONCAT15((byte)((ulong)uVar12 >> 0x28) |
                                             (byte)((ulong)uVar14 >> 0x28),
                                             CONCAT14((byte)((ulong)uVar12 >> 0x20) |
                                                      (byte)((ulong)uVar14 >> 0x20),
                                                      CONCAT13((byte)((ulong)uVar12 >> 0x18) |
                                                               (byte)((ulong)uVar14 >> 0x18),
                                                               CONCAT12((byte)((ulong)uVar12 >> 0x10
                                                                              ) | (byte)((ulong)
                                                  uVar14 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar12 >> 8) |
                                                           (byte)((ulong)uVar14 >> 8),
                                                           (byte)uVar12 | (byte)uVar14)))))));
    local_80[1] = CONCAT17((byte)((ulong)uVar13 >> 0x38) | (byte)((ulong)uVar15 >> 0x38),
                           CONCAT16((byte)((ulong)uVar13 >> 0x30) | (byte)((ulong)uVar15 >> 0x30),
                                    CONCAT15((byte)((ulong)uVar13 >> 0x28) |
                                             (byte)((ulong)uVar15 >> 0x28),
                                             CONCAT14((byte)((ulong)uVar13 >> 0x20) |
                                                      (byte)((ulong)uVar15 >> 0x20),
                                                      CONCAT13((byte)((ulong)uVar13 >> 0x18) |
                                                               (byte)((ulong)uVar15 >> 0x18),
                                                               CONCAT12((byte)((ulong)uVar13 >> 0x10
                                                                              ) | (byte)((ulong)
                                                  uVar15 >> 0x10),
                                                  CONCAT11((byte)((ulong)uVar13 >> 8) |
                                                           (byte)((ulong)uVar15 >> 8),
                                                           (byte)uVar13 | (byte)uVar15)))))));
    if (iVar2 != 1) {
      uVar13 = puVar8[3];
      uVar12 = puVar8[2];
      uVar15 = puVar7[3];
      uVar14 = puVar7[2];
      local_80[2] = CONCAT17((byte)((ulong)uVar12 >> 0x38) | (byte)((ulong)uVar14 >> 0x38),
                             CONCAT16((byte)((ulong)uVar12 >> 0x30) | (byte)((ulong)uVar14 >> 0x30),
                                      CONCAT15((byte)((ulong)uVar12 >> 0x28) |
                                               (byte)((ulong)uVar14 >> 0x28),
                                               CONCAT14((byte)((ulong)uVar12 >> 0x20) |
                                                        (byte)((ulong)uVar14 >> 0x20),
                                                        CONCAT13((byte)((ulong)uVar12 >> 0x18) |
                                                                 (byte)((ulong)uVar14 >> 0x18),
                                                                 CONCAT12((byte)((ulong)uVar12 >>
                                                                                0x10) |
                                                                          (byte)((ulong)uVar14 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  uVar12 >> 8) | (byte)((ulong)uVar14 >> 8),
                                                  (byte)uVar12 | (byte)uVar14)))))));
      local_80[3] = CONCAT17((byte)((ulong)uVar13 >> 0x38) | (byte)((ulong)uVar15 >> 0x38),
                             CONCAT16((byte)((ulong)uVar13 >> 0x30) | (byte)((ulong)uVar15 >> 0x30),
                                      CONCAT15((byte)((ulong)uVar13 >> 0x28) |
                                               (byte)((ulong)uVar15 >> 0x28),
                                               CONCAT14((byte)((ulong)uVar13 >> 0x20) |
                                                        (byte)((ulong)uVar15 >> 0x20),
                                                        CONCAT13((byte)((ulong)uVar13 >> 0x18) |
                                                                 (byte)((ulong)uVar15 >> 0x18),
                                                                 CONCAT12((byte)((ulong)uVar13 >>
                                                                                0x10) |
                                                                          (byte)((ulong)uVar15 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  uVar13 >> 8) | (byte)((ulong)uVar15 >> 8),
                                                  (byte)uVar13 | (byte)uVar15)))))));
      if (iVar2 != 2) {
        uVar13 = puVar8[5];
        uVar12 = puVar8[4];
        uVar15 = puVar7[5];
        uVar14 = puVar7[4];
        local_80[4] = CONCAT17((byte)((ulong)uVar12 >> 0x38) | (byte)((ulong)uVar14 >> 0x38),
                               CONCAT16((byte)((ulong)uVar12 >> 0x30) |
                                        (byte)((ulong)uVar14 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar12 >> 0x28) |
                                                 (byte)((ulong)uVar14 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar12 >> 0x20) |
                                                          (byte)((ulong)uVar14 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar12 >> 0x18) |
                                                                   (byte)((ulong)uVar14 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar12 >>
                                                                                  0x10) |
                                                                            (byte)((ulong)uVar14 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar12 >> 8) | (byte)((ulong)uVar14 >> 8),
                                                  (byte)uVar12 | (byte)uVar14)))))));
        local_80[5] = CONCAT17((byte)((ulong)uVar13 >> 0x38) | (byte)((ulong)uVar15 >> 0x38),
                               CONCAT16((byte)((ulong)uVar13 >> 0x30) |
                                        (byte)((ulong)uVar15 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar13 >> 0x28) |
                                                 (byte)((ulong)uVar15 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar13 >> 0x20) |
                                                          (byte)((ulong)uVar15 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar13 >> 0x18) |
                                                                   (byte)((ulong)uVar15 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar13 >>
                                                                                  0x10) |
                                                                            (byte)((ulong)uVar15 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar13 >> 8) | (byte)((ulong)uVar15 >> 8),
                                                  (byte)uVar13 | (byte)uVar15)))))));
        if (iVar2 != 3) {
          uVar13 = puVar8[7];
          uVar12 = puVar8[6];
          uVar15 = puVar7[7];
          uVar14 = puVar7[6];
          local_80[6] = CONCAT17((byte)((ulong)uVar12 >> 0x38) | (byte)((ulong)uVar14 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar12 >> 0x30) |
                                          (byte)((ulong)uVar14 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar12 >> 0x28) |
                                                   (byte)((ulong)uVar14 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar12 >> 0x20) |
                                                            (byte)((ulong)uVar14 >> 0x20),
                                                            CONCAT13((byte)((ulong)uVar12 >> 0x18) |
                                                                     (byte)((ulong)uVar14 >> 0x18),
                                                                     CONCAT12((byte)((ulong)uVar12
                                                                                    >> 0x10) |
                                                                              (byte)((ulong)uVar14
                                                                                    >> 0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )uVar12 >> 8) | (byte)((ulong)uVar14 >> 8),
                                                  (byte)uVar12 | (byte)uVar14)))))));
          local_80[7] = CONCAT17((byte)((ulong)uVar13 >> 0x38) | (byte)((ulong)uVar15 >> 0x38),
                                 CONCAT16((byte)((ulong)uVar13 >> 0x30) |
                                          (byte)((ulong)uVar15 >> 0x30),
                                          CONCAT15((byte)((ulong)uVar13 >> 0x28) |
                                                   (byte)((ulong)uVar15 >> 0x28),
                                                   CONCAT14((byte)((ulong)uVar13 >> 0x20) |
                                                            (byte)((ulong)uVar15 >> 0x20),
                                                            CONCAT13((byte)((ulong)uVar13 >> 0x18) |
                                                                     (byte)((ulong)uVar15 >> 0x18),
                                                                     CONCAT12((byte)((ulong)uVar13
                                                                                    >> 0x10) |
                                                                              (byte)((ulong)uVar15
                                                                                    >> 0x10),
                                                                              CONCAT11((byte)((ulong
                                                  )uVar13 >> 8) | (byte)((ulong)uVar15 >> 8),
                                                  (byte)uVar13 | (byte)uVar15)))))));
        }
      }
    }
    if (uVar3 != uVar6) goto LAB_004fa368;
  }
  memcpy(*(void **)(*(long *)(param_1 + 0xb0) + 0x90),local_80,((ulong)(uVar3 - 1) + 1) * 4);
LAB_004fa3e4:
  return *(undefined8 *)(param_1 + 0xb0);
}

