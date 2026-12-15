// 功能：功能未能确认；检查 uVar5 与掩码 0xffef 按位与的结果是否为零。
// rea decompile_all
// name: FUN_006d16b4
// address: 0x6d16b4
// body: available
// range: 0x6d16b4-0x6d192f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_006d16b4(long param_1)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  short sVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  undefined2 local_22;
  undefined8 local_20;
  undefined8 local_18;
  ushort local_10;
  undefined4 local_c;
  uint local_8;
  
  iVar16 = *(int *)(param_1 + 0xd8);
  if (((iVar16 == 0x7b3) || (0x671 < iVar16 - 0x141U)) ||
     (sVar6 = *(short *)(&DAT_012215f0 + (ulong)(iVar16 - 0x141U) * 0x50), sVar6 == -1)) {
    if (((*(int *)(param_1 + 0x1a8) == 0x7b3) ||
        (uVar2 = *(int *)(param_1 + 0x1a8) - 0x141, 0x671 < uVar2)) ||
       (sVar6 = *(short *)(&DAT_012215f0 + (ulong)uVar2 * 0x50), sVar6 == -1)) {
      return 0x70;
    }
  }
  else {
    iVar16 = 0x7b3;
  }
  lVar1 = (long)sVar6 * 4;
  pbVar12 = &DAT_01253bb0 + lVar1;
  bVar3 = (&DAT_01253bb2)[lVar1];
  uVar15 = (ulong)bVar3;
  bVar4 = *pbVar12;
  uVar8 = (ulong)bVar4;
  uVar2 = (uint)bVar3 + (uint)(byte)(&DAT_01253bb3)[lVar1];
  uVar10 = (ulong)(bVar4 >> 5) & 3;
  uVar13 = bVar4 & 0x1f;
  uVar11 = (uint)uVar10;
  if (bVar3 != uVar2) {
    lVar14 = param_1 + 0xd0 + uVar10 * 0xd0;
    do {
      lVar7 = uVar15 * 8;
      if ((&DAT_01253730)[lVar7] == '\0') {
        uVar5 = *(ushort *)(&DAT_01253736 + lVar7);
        FUN_006d1f14(&local_20,lVar14 + 8);
        if ((uVar5 & 0xffef) == 0) {
LAB_006d18a4:
          lVar9 = 0xffffffff0;
        }
        else {
          local_18 = local_20;
          local_8 = 1;
          local_10 = 0;
          local_c = 6;
          FUN_005d06a8(&local_18,uVar5);
          if (uVar5 != local_8) goto LAB_006d18a4;
          lVar9 = (ulong)local_10 << 4;
        }
        local_22 = (undefined2)*(undefined4 *)(&DAT_01253734 + lVar7);
        local_18 = *(ulong *)(*(long *)(lVar14 + 0x18) + lVar9 + 8);
        lVar9 = FUN_006d1590((long)&local_18 + 1,(long)&local_18 + (local_18 >> 4 & 0xf) + 1,
                             &local_22,0);
        if (lVar9 != (long)&local_18 + (local_18 >> 4 & 0xf) + 1) {
          uVar8 = (ulong)*pbVar12;
          uVar11 = *pbVar12 >> 5 & 3;
          uVar13 = (uint)(byte)(&DAT_01253731)[lVar7];
          goto LAB_006d17a0;
        }
      }
      else if (*(int *)(&DAT_01253734 + lVar7) == iVar16) {
        uVar8 = (ulong)*pbVar12;
        uVar13 = (uint)(byte)(&DAT_01253731)[lVar7];
        uVar11 = *pbVar12 >> 5 & 3;
        goto LAB_006d17a0;
      }
      uVar11 = (int)uVar15 + 1;
      uVar15 = (ulong)uVar11;
    } while (uVar2 != uVar11);
    uVar8 = (ulong)*pbVar12;
    uVar11 = *pbVar12 >> 5 & 3;
  }
LAB_006d17a0:
  bVar3 = (&DAT_01253bb1)[lVar1];
  return uVar13 & 0x1f | uVar11 << 5 | (int)(uVar8 >> 7) << 7 | (bVar3 & 3) << 8 |
         (bVar3 >> 2 & 1) << 10 | (uint)(bVar3 >> 3) << 0xb;
}

