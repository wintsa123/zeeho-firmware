// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004f3ae0
// address: 0x4f3ae0
// body: available
// range: 0x4f3ae0-0x4f42df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004f3ae0(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long local_80 [16];
  
  iVar3 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar3 == 1) {
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    lVar5 = FUN_004d7580(param_2);
    lVar6 = FUN_004c8ea0(param_2,1);
    lVar10 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_2 + 0x50) + 0x30) + 0x38) +
                                0x278) + 0xb8);
    *(undefined4 *)(lVar10 + 0x100) = 0x43;
    *(undefined4 *)(lVar10 + 0xfc) = *(undefined4 *)(lVar6 + 0x44);
    FUN_0050b460(*(undefined4 *)(lVar6 + 0x44));
    *(undefined8 *)(lVar10 + 0x150) = *(undefined8 *)(lVar6 + 0x90);
    uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar4 == 0) goto LAB_004f3f70;
    puVar8 = *(undefined8 **)(lVar5 + 0x98);
    uVar7 = (uVar4 - 0x10 & 0xfffffff0) + 0x10;
    puVar9 = *(undefined8 **)(lVar10 + 0x150);
    if (uVar4 - 1 < 0xf) {
      uVar7 = 0;
    }
    else {
      uVar12 = puVar8[3];
      uVar11 = puVar8[2];
      uVar14 = puVar9[3];
      uVar13 = puVar9[2];
      uVar18 = puVar8[1];
      uVar17 = *puVar8;
      uVar16 = puVar9[1];
      uVar15 = *puVar9;
      local_80[0] = CONCAT26((short)(char)((ulong)uVar17 >> 0x30) *
                             (short)(char)((ulong)uVar15 >> 0x30),
                             CONCAT24((short)(char)((ulong)uVar17 >> 0x20) *
                                      (short)(char)((ulong)uVar15 >> 0x20),
                                      CONCAT22((short)(char)((ulong)uVar17 >> 0x10) *
                                               (short)(char)((ulong)uVar15 >> 0x10),
                                               (short)(char)uVar17 * (short)(char)uVar15)));
      local_80[1] = CONCAT26((short)(char)((ulong)uVar18 >> 0x30) *
                             (short)(char)((ulong)uVar16 >> 0x30),
                             CONCAT24((short)(char)((ulong)uVar18 >> 0x20) *
                                      (short)(char)((ulong)uVar16 >> 0x20),
                                      CONCAT22((short)(char)((ulong)uVar18 >> 0x10) *
                                               (short)(char)((ulong)uVar16 >> 0x10),
                                               (short)(char)uVar18 * (short)(char)uVar16)));
      local_80[2] = CONCAT26((short)(char)((ulong)uVar11 >> 0x30) *
                             (short)(char)((ulong)uVar13 >> 0x30),
                             CONCAT24((short)(char)((ulong)uVar11 >> 0x20) *
                                      (short)(char)((ulong)uVar13 >> 0x20),
                                      CONCAT22((short)(char)((ulong)uVar11 >> 0x10) *
                                               (short)(char)((ulong)uVar13 >> 0x10),
                                               (short)(char)uVar11 * (short)(char)uVar13)));
      local_80[3] = CONCAT26((short)(char)((ulong)uVar12 >> 0x30) *
                             (short)(char)((ulong)uVar14 >> 0x30),
                             CONCAT24((short)(char)((ulong)uVar12 >> 0x20) *
                                      (short)(char)((ulong)uVar14 >> 0x20),
                                      CONCAT22((short)(char)((ulong)uVar12 >> 0x10) *
                                               (short)(char)((ulong)uVar14 >> 0x10),
                                               (short)(char)uVar12 * (short)(char)uVar14)));
      if (uVar4 == uVar7) goto LAB_004f4298;
    }
    lVar5 = (ulong)uVar7 * 2;
    *(short *)((long)local_80 + lVar5) =
         (short)*(char *)((long)puVar9 + lVar5) * (short)*(char *)((long)puVar8 + lVar5);
    if (uVar7 + 1 < uVar4) {
      lVar5 = (ulong)(uVar7 + 1) * 2;
      *(short *)((long)local_80 + lVar5) =
           (short)*(char *)((long)puVar9 + lVar5) * (short)*(char *)((long)puVar8 + lVar5);
      if (uVar7 + 2 < uVar4) {
        lVar5 = (ulong)(uVar7 + 2) * 2;
        *(short *)((long)local_80 + lVar5) =
             (short)*(char *)((long)puVar9 + lVar5) * (short)*(char *)((long)puVar8 + lVar5);
        if (uVar7 + 3 < uVar4) {
          lVar5 = (ulong)(uVar7 + 3) * 2;
          *(short *)((long)local_80 + lVar5) =
               (short)*(char *)((long)puVar9 + lVar5) * (short)*(char *)((long)puVar8 + lVar5);
          if (uVar7 + 4 < uVar4) {
            lVar5 = (ulong)(uVar7 + 4) * 2;
            *(short *)((long)local_80 + lVar5) =
                 (short)*(char *)((long)puVar9 + lVar5) * (short)*(char *)((long)puVar8 + lVar5);
            if (uVar7 + 5 < uVar4) {
              lVar5 = (ulong)(uVar7 + 5) * 2;
              *(short *)((long)local_80 + lVar5) =
                   (short)*(char *)((long)puVar9 + lVar5) * (short)*(char *)((long)puVar8 + lVar5);
              if (uVar7 + 6 < uVar4) {
                lVar5 = (ulong)(uVar7 + 6) * 2;
                *(short *)((long)local_80 + lVar5) =
                     (short)*(char *)((long)puVar9 + lVar5) * (short)*(char *)((long)puVar8 + lVar5)
                ;
                if (uVar7 + 7 < uVar4) {
                  lVar5 = (ulong)(uVar7 + 7) * 2;
                  *(short *)((long)local_80 + lVar5) =
                       (short)*(char *)((long)puVar9 + lVar5) *
                       (short)*(char *)((long)puVar8 + lVar5);
                  if (uVar7 + 8 < uVar4) {
                    lVar5 = (ulong)(uVar7 + 8) * 2;
                    *(short *)((long)local_80 + lVar5) =
                         (short)*(char *)((long)puVar9 + lVar5) *
                         (short)*(char *)((long)puVar8 + lVar5);
                    if (uVar7 + 9 < uVar4) {
                      lVar5 = (ulong)(uVar7 + 9) * 2;
                      *(short *)((long)local_80 + lVar5) =
                           (short)*(char *)((long)puVar9 + lVar5) *
                           (short)*(char *)((long)puVar8 + lVar5);
                      if (uVar7 + 10 < uVar4) {
                        lVar5 = (ulong)(uVar7 + 10) * 2;
                        *(short *)((long)local_80 + lVar5) =
                             (short)*(char *)((long)puVar9 + lVar5) *
                             (short)*(char *)((long)puVar8 + lVar5);
                        if (uVar7 + 0xb < uVar4) {
                          lVar5 = (ulong)(uVar7 + 0xb) * 2;
                          *(short *)((long)local_80 + lVar5) =
                               (short)*(char *)((long)puVar9 + lVar5) *
                               (short)*(char *)((long)puVar8 + lVar5);
                          if (uVar7 + 0xc < uVar4) {
                            lVar5 = (ulong)(uVar7 + 0xc) * 2;
                            *(short *)((long)local_80 + lVar5) =
                                 (short)*(char *)((long)puVar9 + lVar5) *
                                 (short)*(char *)((long)puVar8 + lVar5);
                            if (uVar7 + 0xd < uVar4) {
                              lVar5 = (ulong)(uVar7 + 0xd) * 2;
                              *(short *)((long)local_80 + lVar5) =
                                   (short)*(char *)((long)puVar9 + lVar5) *
                                   (short)*(char *)((long)puVar8 + lVar5);
                              if (uVar7 + 0xe < uVar4) {
                                lVar5 = (ulong)(uVar7 + 0xe) * 2;
                                *(short *)((long)local_80 + lVar5) =
                                     (short)*(char *)((long)puVar9 + lVar5) *
                                     (short)*(char *)((long)puVar8 + lVar5);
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
LAB_004f4298:
    memcpy(*(void **)(*(long *)(param_1 + 0xb0) + 0x90),local_80,((ulong)(uVar4 - 1) + 1) * 2);
    return *(undefined8 *)(param_1 + 0xb0);
  }
  if (iVar3 == 2) {
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    local_80[4] = 0;
    local_80[5] = 0;
    local_80[6] = 0;
    local_80[7] = 0;
    lVar5 = FUN_004d7580(param_2);
    lVar6 = FUN_004c8ea0(param_2,1);
    lVar10 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_2 + 0x50) + 0x30) + 0x38) +
                                0x278) + 0xb8);
    *(undefined4 *)(lVar10 + 0x100) = 0x43;
    *(undefined4 *)(lVar10 + 0xfc) = *(undefined4 *)(lVar6 + 0x44);
    FUN_0050b460(*(undefined4 *)(lVar6 + 0x44));
    *(undefined8 *)(lVar10 + 0x150) = *(undefined8 *)(lVar6 + 0x90);
    uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar4 != 0) {
      iVar3 = (uVar4 - 8 >> 3) + 1;
      puVar9 = *(undefined8 **)(lVar5 + 0x98);
      puVar8 = *(undefined8 **)(lVar10 + 0x150);
      uVar7 = iVar3 * 8;
      if (uVar4 - 1 < 7) {
        uVar7 = 0;
      }
      else {
        local_80[0] = CONCAT44((int)(short)((ulong)*puVar9 >> 0x20) *
                               (int)(short)((ulong)*puVar8 >> 0x20),
                               (int)(short)*puVar9 * (int)(short)*puVar8);
        local_80[1] = CONCAT44((int)(short)((ulong)puVar9[1] >> 0x20) *
                               (int)(short)((ulong)puVar8[1] >> 0x20),
                               (int)(short)puVar9[1] * (int)(short)puVar8[1]);
        local_80[2] = CONCAT44((int)(short)((ulong)puVar9[2] >> 0x20) *
                               (int)(short)((ulong)puVar8[2] >> 0x20),
                               (int)(short)puVar9[2] * (int)(short)puVar8[2]);
        local_80[3] = CONCAT44((int)(short)((ulong)puVar9[3] >> 0x20) *
                               (int)(short)((ulong)puVar8[3] >> 0x20),
                               (int)(short)puVar9[3] * (int)(short)puVar8[3]);
        if (iVar3 != 1) {
          local_80[4] = CONCAT44((int)(short)((ulong)puVar9[4] >> 0x20) *
                                 (int)(short)((ulong)puVar8[4] >> 0x20),
                                 (int)(short)puVar9[4] * (int)(short)puVar8[4]);
          local_80[5] = CONCAT44((int)(short)((ulong)puVar9[5] >> 0x20) *
                                 (int)(short)((ulong)puVar8[5] >> 0x20),
                                 (int)(short)puVar9[5] * (int)(short)puVar8[5]);
          local_80[6] = CONCAT44((int)(short)((ulong)puVar9[6] >> 0x20) *
                                 (int)(short)((ulong)puVar8[6] >> 0x20),
                                 (int)(short)puVar9[6] * (int)(short)puVar8[6]);
          local_80[7] = CONCAT44((int)(short)((ulong)puVar9[7] >> 0x20) *
                                 (int)(short)((ulong)puVar8[7] >> 0x20),
                                 (int)(short)puVar9[7] * (int)(short)puVar8[7]);
        }
        if (uVar7 == uVar4) goto LAB_004f3d40;
      }
      uVar1 = uVar7 + 1;
      *(int *)((long)local_80 + (ulong)uVar7 * 4) =
           (int)(short)*(undefined4 *)((long)puVar9 + (ulong)uVar7 * 4) *
           (int)(short)*(undefined4 *)((long)puVar8 + (ulong)uVar7 * 4);
      if (uVar1 < uVar4) {
        uVar2 = uVar7 + 2;
        *(int *)((long)local_80 + (ulong)uVar1 * 4) =
             (int)(short)*(undefined4 *)((long)puVar9 + (ulong)uVar1 * 4) *
             (int)(short)*(undefined4 *)((long)puVar8 + (ulong)uVar1 * 4);
        if (uVar2 < uVar4) {
          uVar1 = uVar7 + 3;
          *(int *)((long)local_80 + (ulong)uVar2 * 4) =
               (int)(short)*(undefined4 *)((long)puVar9 + (ulong)uVar2 * 4) *
               (int)(short)*(undefined4 *)((long)puVar8 + (ulong)uVar2 * 4);
          if (uVar1 < uVar4) {
            uVar2 = uVar7 + 4;
            *(int *)((long)local_80 + (ulong)uVar1 * 4) =
                 (int)(short)*(undefined4 *)((long)puVar9 + (ulong)uVar1 * 4) *
                 (int)(short)*(undefined4 *)((long)puVar8 + (ulong)uVar1 * 4);
            if (uVar2 < uVar4) {
              uVar1 = uVar7 + 5;
              *(int *)((long)local_80 + (ulong)uVar2 * 4) =
                   (int)(short)*(undefined4 *)((long)puVar9 + (ulong)uVar2 * 4) *
                   (int)(short)*(undefined4 *)((long)puVar8 + (ulong)uVar2 * 4);
              if (uVar1 < uVar4) {
                uVar7 = uVar7 + 6;
                *(int *)((long)local_80 + (ulong)uVar1 * 4) =
                     (int)(short)*(undefined4 *)((long)puVar9 + (ulong)uVar1 * 4) *
                     (int)(short)*(undefined4 *)((long)puVar8 + (ulong)uVar1 * 4);
                if (uVar7 < uVar4) {
                  *(int *)((long)local_80 + (ulong)uVar7 * 4) =
                       (int)(short)*(undefined4 *)((long)puVar9 + (ulong)uVar7 * 4) *
                       (int)(short)*(undefined4 *)((long)puVar8 + (ulong)uVar7 * 4);
                }
              }
            }
          }
        }
      }
LAB_004f3d40:
      memcpy(*(void **)(*(long *)(param_1 + 0xb0) + 0x90),local_80,((ulong)(uVar4 - 1) + 1) * 4);
      return *(undefined8 *)(param_1 + 0xb0);
    }
    goto LAB_004f3f70;
  }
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
  lVar5 = FUN_004d7580(param_2);
  lVar6 = FUN_004c8ea0(param_2,1);
  lVar10 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_2 + 0x50) + 0x30) + 0x38) + 0x278
                              ) + 0xb8);
  *(undefined4 *)(lVar10 + 0x100) = 0x43;
  *(undefined4 *)(lVar10 + 0xfc) = *(undefined4 *)(lVar6 + 0x44);
  FUN_0050b460(*(undefined4 *)(lVar6 + 0x44));
  *(undefined8 *)(lVar10 + 0x150) = *(undefined8 *)(lVar6 + 0x90);
  uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar4 == 0) goto LAB_004f3f70;
  iVar3 = (uVar4 - 4 >> 2) + 1;
  puVar9 = *(undefined8 **)(lVar5 + 0x98);
  puVar8 = *(undefined8 **)(lVar10 + 0x150);
  uVar7 = iVar3 * 4;
  if (uVar4 - 1 < 3) {
    uVar7 = 0;
LAB_004f3ef4:
    uVar1 = uVar7 + 1;
    local_80[uVar7] = (long)(int)puVar9[uVar7] * (long)(int)puVar8[uVar7];
    if (uVar1 < uVar4) {
      uVar7 = uVar7 + 2;
      local_80[uVar1] = (long)(int)puVar9[uVar1] * (long)(int)puVar8[uVar1];
      if (uVar7 < uVar4) {
        local_80[uVar7] = (long)(int)puVar9[uVar7] * (long)(int)puVar8[uVar7];
      }
    }
  }
  else {
    local_80[0] = (long)(int)*puVar9 * (long)(int)*puVar8;
    local_80[1] = (long)(int)puVar9[1] * (long)(int)puVar8[1];
    local_80[2] = (long)(int)puVar9[2] * (long)(int)puVar8[2];
    local_80[3] = (long)(int)puVar9[3] * (long)(int)puVar8[3];
    if (iVar3 != 1) {
      local_80[4] = (long)(int)puVar9[4] * (long)(int)puVar8[4];
      local_80[5] = (long)(int)puVar9[5] * (long)(int)puVar8[5];
      local_80[6] = (long)(int)puVar9[6] * (long)(int)puVar8[6];
      local_80[7] = (long)(int)puVar9[7] * (long)(int)puVar8[7];
      if (iVar3 != 2) {
        local_80[8] = (long)(int)puVar9[8] * (long)(int)puVar8[8];
        local_80[9] = (long)(int)puVar9[9] * (long)(int)puVar8[9];
        local_80[10] = (long)(int)puVar9[10] * (long)(int)puVar8[10];
        local_80[0xb] = (long)(int)puVar9[0xb] * (long)(int)puVar8[0xb];
        if (iVar3 != 3) {
          local_80[0xc] = (long)(int)puVar9[0xc] * (long)(int)puVar8[0xc];
          local_80[0xd] = (long)(int)puVar9[0xd] * (long)(int)puVar8[0xd];
          local_80[0xe] = (long)(int)puVar9[0xe] * (long)(int)puVar8[0xe];
          local_80[0xf] = (long)(int)puVar9[0xf] * (long)(int)puVar8[0xf];
        }
      }
    }
    if (uVar4 != uVar7) goto LAB_004f3ef4;
  }
  memcpy(*(void **)(*(long *)(param_1 + 0xb0) + 0x90),local_80,((ulong)(uVar4 - 1) + 1) * 8);
LAB_004f3f70:
  return *(undefined8 *)(param_1 + 0xb0);
}

