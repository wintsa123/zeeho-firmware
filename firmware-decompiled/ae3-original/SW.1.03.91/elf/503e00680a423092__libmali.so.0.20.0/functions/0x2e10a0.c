// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_002e10a0
// address: 0x2e10a0
// body: available
// range: 0x2e10a0-0x2e149f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e10a0(long param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  int local_38;
  uint local_20 [2];
  ulong local_18;
  ulong local_10;
  uint local_8 [2];
  
  local_20[0] = 0;
  lVar15 = *(long *)(param_1 + 0x79c0);
  uVar16 = *(uint *)(lVar15 + 0x5e4);
  if (uVar16 == 0) {
    return;
  }
  uVar8 = (uVar16 & 0xaaaaaaaa) >> 1 | (uVar16 & 0x55555555) << 1;
  uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
  uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
  uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
  uVar12 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
  do {
    uVar8 = (int)uVar12 + 1;
    lVar14 = lVar15 + uVar12 * 0x28;
    *(undefined4 *)(lVar14 + 0x338) = 0;
    FUN_0053ea80(local_8,uVar12,1);
    bVar2 = *(byte *)(lVar14 + 0x32e);
    lVar14 = lVar15 + uVar12 * 0x30;
    local_18 = *(ulong *)(lVar15 + (uVar12 + 1) * 0x30 + 0x10);
    local_10 = local_18 + bVar2;
    if ((uint)bVar2 < *(uint *)(lVar14 + 0x48)) {
      local_38 = 1 << (ulong)(uVar8 & 0x1f);
      uVar8 = uVar16 & (uVar16 - local_38 ^ 0xffffffff);
      if (uVar8 != 0) {
        lVar11 = *(long *)(lVar14 + 0x48);
        uVar8 = 0x1f - (int)LZCOUNT(uVar8);
        lVar13 = (long)(int)uVar8;
        lVar14 = lVar15 + lVar13 * 0x30;
        if (*(long *)(lVar14 + 0x48) == lVar11) goto LAB_002e1380;
LAB_002e1348:
        uVar4 = uVar16 & (uVar16 - (1 << (ulong)(uVar8 + 1 & 0x1f)) ^ 0xffffffff);
        if (uVar4 != 0) {
          while( true ) {
            uVar8 = 0x1f - (int)LZCOUNT(uVar4);
            lVar13 = (long)(int)uVar8;
            lVar14 = lVar15 + lVar13 * 0x30;
            if (*(long *)(lVar14 + 0x48) != lVar11) break;
LAB_002e1380:
            uVar12 = *(ulong *)(lVar15 + (lVar13 + 1) * 0x30 + 0x10);
            if ((uVar12 < local_10 - *(uint *)(lVar14 + 0x48)) ||
               (uVar7 = uVar12 + *(byte *)(lVar15 + lVar13 * 0x28 + 0x32e),
               local_18 + *(uint *)(lVar14 + 0x48) < uVar7)) break;
            iVar6 = (int)uVar12 - (int)local_18;
            if (uVar12 < local_18) {
              if (local_8[0] != 0) {
                uVar4 = (local_8[0] & 0xaaaaaaaa) >> 1 | (local_8[0] & 0x55555555) << 1;
                uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
                uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
                uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
                uVar5 = LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
                while( true ) {
                  lVar14 = lVar15 + (long)(int)uVar5 * 0x28;
                  uVar4 = local_8[0] &
                          (local_8[0] - (1 << (ulong)((int)uVar5 + 1U & 0x1f)) ^ 0xffffffff);
                  *(int *)(lVar14 + 0x338) =
                       (*(int *)(lVar14 + 0x338) - (int)uVar12) + (int)local_18;
                  if (uVar4 == 0) break;
                  uVar5 = (ulong)(0x1f - (int)LZCOUNT(uVar4));
                }
              }
              iVar6 = 0;
              local_18 = uVar12;
            }
            if (local_10 < uVar7) {
              local_10 = uVar7;
            }
            *(int *)(lVar15 + lVar13 * 0x28 + 0x338) = iVar6;
            uVar4 = uVar16 & (uVar16 - (1 << (ulong)(uVar8 + 1 & 0x1f)) ^ 0xffffffff);
            local_8[0] = 1 << (ulong)(uVar8 & 0x1f) | local_8[0];
            if (uVar4 == 0) goto LAB_002e1164;
          }
          goto LAB_002e1348;
        }
      }
    }
    else {
      local_38 = 1 << (ulong)(uVar8 & 0x1f);
    }
LAB_002e1164:
    uVar12 = local_18;
    uVar16 = uVar16 & (local_8[0] ^ 0xffffffff);
    uVar7 = 0xffffffff;
    if (local_8[0] != 0) {
      uVar8 = (local_8[0] & 0xaaaaaaaa) >> 1 | (local_8[0] & 0x55555555) << 1;
      uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      uVar7 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
    }
    do {
      iVar6 = (int)uVar7;
      lVar14 = lVar15 + (long)iVar6 * 0x28;
      if (iVar6 == -1) break;
      uVar8 = (uint)*(byte *)(lVar14 + 0x32c);
      if (((uVar8 & *(uint *)(lVar14 + 0x338)) != 0) ||
         ((uVar8 & *(uint *)(lVar15 + (long)iVar6 * 0x30 + 0x48)) != 0)) {
        local_20[0] = local_20[0] | local_8[0];
        goto LAB_002e12ec;
      }
      uVar8 = local_8[0] & (local_8[0] - (1 << (ulong)(iVar6 + 1U & 0x1f)) ^ 0xffffffff);
      uVar7 = (ulong)(0x1f - (int)LZCOUNT(uVar8));
    } while (uVar8 != 0);
    if (local_8[0] == 0) {
      uVar7 = 0xffffffff;
    }
    else {
      uVar8 = (local_8[0] & 0xaaaaaaaa) >> 1 | (local_8[0] & 0x55555555) << 1;
      uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      uVar7 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
    }
    uVar8 = *(uint *)(lVar15 + 0x5e8);
    iVar9 = (int)local_10;
    iVar10 = (int)local_18;
    lVar14 = lVar15 + (long)(int)uVar7 * 0x30;
    iVar6 = *(int *)(lVar14 + 0x48);
    uVar1 = *(undefined4 *)(lVar14 + 0x4c);
    *(uint *)(lVar15 + 0x5e8) = uVar8 + 1;
    uVar3 = FUN_002fe420(lVar15,iVar6,uVar1,0,0);
    lVar13 = lVar15 + (ulong)uVar8 * 0x20;
    *(undefined4 *)(lVar13 + 0x5f0) = uVar3;
    lVar11 = lVar15 + ((ulong)uVar8 + 2) * 0x20;
    *(int *)(lVar13 + 0x5f4) = iVar6;
    *(undefined4 *)(lVar13 + 0x5fc) = uVar1;
    *(int *)(lVar13 + 0x5f8) = (iVar9 - iVar10) - iVar6;
    *(ulong *)(lVar11 + 0x5c0) = uVar12;
    *(undefined4 *)(lVar11 + 0x5c8) = 0;
    uVar1 = *(undefined4 *)(lVar13 + 0x5f0);
    if ((int)uVar7 != -1) {
      while( true ) {
        lVar13 = (long)(int)uVar7 * 0x28;
        uVar3 = FUN_002feaa0(lVar15,lVar15 + lVar13 + 0x328,lVar14 + 0x28,
                             *(undefined4 *)(lVar14 + 0x48));
        FUN_002fe380(lVar15,uVar7,uVar1,uVar3,*(undefined4 *)(lVar15 + lVar13 + 0x340));
        uVar8 = local_8[0] & (local_8[0] - (1 << (ulong)((int)uVar7 + 1U & 0x1f)) ^ 0xffffffff);
        if (uVar8 == 0) break;
        uVar7 = (ulong)(0x1f - (int)LZCOUNT(uVar8));
      }
    }
LAB_002e12ec:
    uVar8 = uVar16 & (uVar16 - local_38 ^ 0xffffffff);
    if (uVar8 == 0) {
      if (local_20[0] == 0) {
        return;
      }
      FUN_002e0ba0(lVar15,local_20);
      return;
    }
    uVar12 = (ulong)(0x1f - (int)LZCOUNT(uVar8));
  } while( true );
}

