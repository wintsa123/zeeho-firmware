// 功能：功能未能确认；检查 uVar4 与掩码 0xffef 按位与的结果是否为零。
// rea decompile_all
// name: FUN_006d1930
// address: 0x6d1930
// body: available
// range: 0x6d1930-0x6d1b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_006d1930(long param_1,int param_2,byte *param_3)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  undefined2 local_1a;
  undefined8 local_18;
  ushort local_10;
  undefined4 local_c;
  uint local_8;
  
  if (param_3 == (byte *)0x0) {
    uVar1 = **(ushort **)(param_1 + 0x18) - 0x141;
    if ((0x671 < uVar1) || (*(short *)(&DAT_012215f0 + (ulong)uVar1 * 0x50) == -1)) {
      return 0x70;
    }
    param_3 = &DAT_01253bb0 + (long)*(short *)(&DAT_012215f0 + (ulong)uVar1 * 0x50) * 4;
  }
  bVar2 = param_3[2];
  uVar5 = (ulong)bVar2;
  uVar6 = (ulong)*param_3;
  uVar1 = (uint)bVar2 + (uint)param_3[3];
  uVar9 = *param_3 & 0x1f;
  if (bVar2 != uVar1) {
    do {
      lVar3 = uVar5 * 8;
      if ((&DAT_01253730)[lVar3] == '\0') {
        uVar8 = *(uint *)(&DAT_01253734 + lVar3);
        uVar4 = uVar8 >> 0x10;
        local_18 = *(undefined8 *)(param_1 + 0x18);
        if ((uVar4 & 0xffef) == 0) {
          lVar7 = 0x1fffffffe0;
        }
        else {
          local_10 = 0;
          local_c = 6;
          local_8 = 1;
          FUN_005d06a8(&local_18,uVar4);
          lVar7 = 0x1fffffffe0;
          if (uVar4 == local_8) {
            uVar8 = *(uint *)(&DAT_01253734 + lVar3);
            lVar7 = (ulong)local_10 << 5;
          }
          else {
            uVar8 = *(uint *)(&DAT_01253734 + lVar3);
          }
        }
        local_1a = (undefined2)uVar8;
        local_18 = *(ulong *)(*(long *)(param_1 + 0x28) + lVar7 + 0x10);
        lVar7 = FUN_006d1590((long)&local_18 + 1,(long)&local_18 + (local_18 >> 4 & 0xf) + 1,
                             &local_1a,0);
        if (lVar7 != (long)&local_18 + (local_18 >> 4 & 0xf) + 1) {
          uVar6 = (ulong)*param_3;
          uVar9 = (uint)(byte)(&DAT_01253731)[lVar3];
          goto LAB_006d19b4;
        }
      }
      else if (*(int *)(&DAT_01253734 + lVar3) == param_2) {
        uVar9 = (uint)(byte)(&DAT_01253731)[lVar3];
        uVar6 = (ulong)*param_3;
        goto LAB_006d19b4;
      }
      uVar8 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar8;
    } while (uVar1 != uVar8);
    uVar6 = (ulong)*param_3;
  }
LAB_006d19b4:
  bVar2 = param_3[1];
  return uVar9 & 0x1f | ((uint)(uVar6 >> 5) & 3) << 5 | (int)(uVar6 >> 7) << 7 | (bVar2 & 3) << 8 |
         (bVar2 >> 2 & 1) << 10 | (uint)(bVar2 >> 3) << 0xb;
}

