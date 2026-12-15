// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_002e0ba0
// address: 0x2e0ba0
// body: available
// range: 0x2e0ba0-0x2e108b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e0ba0(long param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  uint local_4c;
  uint local_40 [5];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar13 = *param_2;
  if (uVar13 == 0) {
    return;
  }
  uVar19 = (uVar13 & 0xaaaaaaaa) >> 1 | (uVar13 & 0x55555555) << 1;
  uVar19 = (uVar19 & 0xcccccccc) >> 2 | (uVar19 & 0x33333333) << 2;
  uVar19 = (uVar19 & 0xf0f0f0f0) >> 4 | (uVar19 & 0xf0f0f0f) << 4;
  uVar19 = (uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8;
  local_40[0] = (uint)LZCOUNT(uVar19 >> 0x10 | uVar19 << 0x10);
  uVar19 = uVar13 & (uVar13 - (1 << (ulong)(local_40[0] + 1 & 0x1f)) ^ 0xffffffff);
  if (uVar19 == 0) {
    uVar19 = 1;
  }
  else {
    iVar14 = -(int)LZCOUNT(uVar19);
    local_40[1] = iVar14 + 0x1f;
    uVar19 = 2;
    uVar8 = uVar13 & (uVar13 - (1 << (ulong)(iVar14 + 0x20U & 0x1f)) ^ 0xffffffff);
    if (uVar8 != 0) {
      uVar19 = 3;
      iVar14 = -(int)LZCOUNT(uVar8);
      local_40[2] = iVar14 + 0x1f;
      uVar8 = uVar13 & (uVar13 - (1 << (ulong)(iVar14 + 0x20U & 0x1f)) ^ 0xffffffff);
      if (uVar8 != 0) {
        uVar19 = 4;
        iVar14 = -(int)LZCOUNT(uVar8);
        local_40[3] = iVar14 + 0x1f;
        uVar8 = uVar13 & (uVar13 - (1 << (ulong)(iVar14 + 0x20U & 0x1f)) ^ 0xffffffff);
        if (uVar8 != 0) {
          uVar19 = 5;
          iVar14 = -(int)LZCOUNT(uVar8);
          local_40[4] = iVar14 + 0x1f;
          uVar8 = uVar13 & (uVar13 - (1 << (ulong)(iVar14 + 0x20U & 0x1f)) ^ 0xffffffff);
          if (uVar8 != 0) {
            uVar19 = 6;
            iVar14 = -(int)LZCOUNT(uVar8);
            local_2c = iVar14 + 0x1f;
            uVar8 = uVar13 & (uVar13 - (1 << (ulong)(iVar14 + 0x20U & 0x1f)) ^ 0xffffffff);
            if (uVar8 != 0) {
              uVar19 = 7;
              iVar14 = -(int)LZCOUNT(uVar8);
              local_28 = iVar14 + 0x1f;
              uVar8 = uVar13 & (uVar13 - (1 << (ulong)(iVar14 + 0x20U & 0x1f)) ^ 0xffffffff);
              if (uVar8 != 0) {
                uVar19 = 8;
                iVar14 = -(int)LZCOUNT(uVar8);
                local_24 = iVar14 + 0x1f;
                uVar8 = uVar13 & (uVar13 - (1 << (ulong)(iVar14 + 0x20U & 0x1f)) ^ 0xffffffff);
                if (uVar8 != 0) {
                  uVar19 = 9;
                  iVar14 = -(int)LZCOUNT(uVar8);
                  local_20 = iVar14 + 0x1f;
                  uVar8 = uVar13 & (uVar13 - (1 << (ulong)(iVar14 + 0x20U & 0x1f)) ^ 0xffffffff);
                  if (uVar8 != 0) {
                    uVar19 = 10;
                    iVar14 = -(int)LZCOUNT(uVar8);
                    local_1c = iVar14 + 0x1f;
                    uVar8 = uVar13 & (uVar13 - (1 << (ulong)(iVar14 + 0x20U & 0x1f)) ^ 0xffffffff);
                    if (uVar8 != 0) {
                      uVar19 = 0xb;
                      iVar14 = -(int)LZCOUNT(uVar8);
                      local_18 = iVar14 + 0x1f;
                      uVar8 = uVar13 & (uVar13 - (1 << (ulong)(iVar14 + 0x20U & 0x1f)) ^ 0xffffffff)
                      ;
                      if (uVar8 != 0) {
                        uVar19 = 0xc;
                        iVar14 = -(int)LZCOUNT(uVar8);
                        local_14 = iVar14 + 0x1f;
                        uVar8 = uVar13 & (uVar13 - (1 << (ulong)(iVar14 + 0x20U & 0x1f)) ^
                                         0xffffffff);
                        if (uVar8 != 0) {
                          uVar19 = 0xd;
                          iVar14 = -(int)LZCOUNT(uVar8);
                          local_10 = iVar14 + 0x1f;
                          uVar8 = uVar13 & (uVar13 - (1 << (ulong)(iVar14 + 0x20U & 0x1f)) ^
                                           0xffffffff);
                          if (uVar8 != 0) {
                            uVar19 = 0xe;
                            iVar14 = -(int)LZCOUNT(uVar8);
                            local_c = iVar14 + 0x1f;
                            uVar8 = uVar13 & (uVar13 - (1 << (ulong)(iVar14 + 0x20U & 0x1f)) ^
                                             0xffffffff);
                            if (uVar8 != 0) {
                              uVar19 = 0xf;
                              iVar14 = -(int)LZCOUNT(uVar8);
                              local_8 = iVar14 + 0x1f;
                              uVar13 = uVar13 & (uVar13 - (1 << (ulong)(iVar14 + 0x20U & 0x1f)) ^
                                                0xffffffff);
                              if (uVar13 != 0) {
                                uVar19 = 0x10;
                                local_4 = 0x1f - (int)LZCOUNT(uVar13);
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
    do {
      lVar15 = 0;
      bVar4 = true;
      uVar13 = 0;
      do {
        uVar13 = uVar13 + 1;
        uVar8 = *(uint *)((long)local_40 + lVar15);
        lVar9 = param_1 + (ulong)uVar8 * 0x28;
        lVar10 = param_1 + (ulong)local_40[uVar13] * 0x28;
        iVar14 = *(int *)(param_1 + (ulong)*(byte *)(lVar9 + 0x331) * 0x30 + 0x4c);
        iVar1 = *(int *)(param_1 + (ulong)*(byte *)(lVar10 + 0x331) * 0x30 + 0x4c);
        iVar11 = iVar14 - iVar1;
        if (iVar14 == iVar1) {
          iVar11 = (uint)*(byte *)(lVar10 + 0x32c) - (uint)*(byte *)(lVar9 + 0x32c);
        }
        if (0 < iVar11) {
          *(uint *)((long)local_40 + lVar15) = local_40[uVar13];
          bVar4 = false;
          local_40[uVar13] = uVar8;
        }
        lVar15 = lVar15 + 4;
      } while (uVar13 != uVar19 - 1);
    } while (!bVar4);
  }
  local_4c = 0;
  do {
    uVar16 = 0;
    iVar14 = 0;
    uVar13 = 0;
    uVar18 = -(ulong)(local_4c >> 0x1f) & 0xfffffffc00000000 | (ulong)local_4c << 2;
    uVar8 = *(uint *)((long)local_40 + uVar18);
    uVar17 = (ulong)uVar8;
    iVar1 = *(int *)(param_1 + (ulong)*(byte *)(param_1 + uVar17 * 0x28 + 0x331) * 0x30 + 0x4c);
    uVar7 = uVar17;
    puVar12 = (uint *)((long)local_40 + uVar18 + 4);
    do {
      lVar15 = param_1 + uVar7 * 0x28;
      uVar13 = uVar13 + 1;
      *(int *)(lVar15 + 0x338) = iVar14;
      uVar16 = uVar16 | 1 << (ulong)(uVar8 & 0x1f);
      iVar14 = iVar14 + (uint)*(byte *)(lVar15 + 0x32e);
      if (uVar13 == uVar19) {
        uVar19 = 0;
        goto LAB_002e0f6c;
      }
      uVar8 = *puVar12;
      uVar7 = (ulong)uVar8;
      puVar12 = puVar12 + 1;
    } while (*(int *)(param_1 + (ulong)*(byte *)(param_1 + uVar7 * 0x28 + 0x331) * 0x30 + 0x4c) ==
             iVar1);
    uVar19 = uVar19 - uVar13;
LAB_002e0f6c:
    uVar2 = *(uint *)(param_1 + 0x5e8);
    bVar3 = *(byte *)(param_1 + uVar17 * 0x28 + 0x32c);
    *(uint *)(param_1 + 0x5e8) = uVar2 + 1;
    uVar8 = (uint)bVar3;
    uVar8 = iVar14 + uVar8 & (uVar8 ^ 0xffffffff);
    lVar15 = 0;
    uVar5 = FUN_002fe420(param_1,uVar8,iVar1,0,0);
    lVar9 = param_1 + (ulong)uVar2 * 0x20;
    *(undefined4 *)(lVar9 + 0x5f0) = uVar5;
    lVar10 = param_1 + ((ulong)uVar2 + 2) * 0x20;
    *(uint *)(lVar9 + 0x5f4) = uVar8;
    *(int *)(lVar9 + 0x5fc) = iVar1;
    *(uint *)(lVar9 + 0x5f8) = iVar14 - uVar8;
    *(undefined8 *)(lVar10 + 0x5c0) = 0;
    *(uint *)(lVar10 + 0x5c8) = uVar16;
    uVar5 = *(undefined4 *)(lVar9 + 0x5f0);
    if (uVar13 != 0) {
      do {
        uVar16 = *(uint *)((long)local_40 + lVar15 * 4 + uVar18);
        lVar15 = lVar15 + 1;
        lVar9 = param_1 + (ulong)uVar16 * 0x28;
        uVar6 = FUN_002feaa0(param_1,lVar9 + 0x328,
                             param_1 + (ulong)*(byte *)(lVar9 + 0x331) * 0x30 + 0x28,uVar8);
        FUN_002fe380(param_1,uVar16,uVar5,uVar6,*(undefined4 *)(lVar9 + 0x340));
      } while ((uint)lVar15 < uVar13);
    }
    local_4c = uVar13 + local_4c;
    if (uVar19 == 0) {
      return;
    }
  } while( true );
}

