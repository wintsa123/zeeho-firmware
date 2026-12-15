// 功能：功能未能确认；检查 uVar6 与掩码 0xffef 按位与的结果是否为零。
// rea decompile_all
// name: FUN_006d1cd8
// address: 0x6d1cd8
// body: available
// range: 0x6d1cd8-0x6d1eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_006d1cd8(long param_1)

{
  byte bVar1;
  ushort uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  undefined2 local_1a;
  undefined8 local_18;
  ushort local_10;
  undefined4 local_c;
  uint local_8;
  
  uVar11 = **(ushort **)(param_1 + 0x18) - 0x141;
  if (uVar11 < 0x672) {
    uVar2 = *(ushort *)(&DAT_012215f0 + (ulong)uVar11 * 0x50);
    if (uVar2 != 0xffff) {
      uVar12 = -((ulong)(long)(short)uVar2 >> 0xf & 1) & 0xfffffffffffc0000 | (ulong)uVar2 << 2;
      bVar1 = (&DAT_01253bb2)[uVar12];
      uVar8 = (ulong)bVar1;
      uVar11 = (byte)(&DAT_01253bb0)[uVar12] & 0x1f;
      uVar9 = (uint)bVar1 + (uint)(byte)(&DAT_01253bb3)[uVar12];
      if (bVar1 != uVar9) {
        do {
          lVar3 = uVar8 * 8;
          if ((&DAT_01253730)[lVar3] == '\0') {
            uVar10 = *(uint *)(&DAT_01253734 + lVar3);
            local_18 = *(undefined8 *)(param_1 + 0x18);
            uVar6 = uVar10 >> 0x10;
            if ((uVar6 & 0xffef) == 0) {
              lVar5 = 0x1fffffffe0;
            }
            else {
              local_10 = 0;
              local_c = 6;
              local_8 = 1;
              FUN_005d06a8(&local_18,uVar6);
              lVar5 = 0x1fffffffe0;
              if (uVar6 == local_8) {
                uVar10 = *(uint *)(&DAT_01253734 + lVar3);
                lVar5 = (ulong)local_10 << 5;
              }
              else {
                uVar10 = *(uint *)(&DAT_01253734 + lVar3);
              }
            }
            local_1a = (undefined2)uVar10;
            local_18 = *(ulong *)(*(long *)(param_1 + 0x28) + lVar5 + 0x10);
            lVar5 = FUN_006d1590((long)&local_18 + 1,(long)&local_18 + (local_18 >> 4 & 0xf) + 1,
                                 &local_1a,0);
            if (lVar5 != (long)&local_18 + (local_18 >> 4 & 0xf) + 1) {
              uVar11 = (uint)(byte)(&DAT_01253731)[lVar3];
              break;
            }
          }
          else if (*(int *)(&DAT_01253734 + lVar3) == 0x7b3) {
            uVar11 = (uint)(byte)(&DAT_01253731)[lVar3];
            break;
          }
          uVar10 = (int)uVar8 + 1;
          uVar8 = (ulong)uVar10;
        } while (uVar9 != uVar10);
      }
      uVar11 = uVar11 & 0x1f;
      bVar1 = (&DAT_01253bb1)[uVar12];
      uVar10 = (byte)(&DAT_01253bb0)[uVar12] >> 5 & 3;
      uVar6 = (uint)((byte)(&DAT_01253bb0)[uVar12] >> 7);
      uVar9 = bVar1 & 3;
      uVar7 = bVar1 >> 2 & 1;
      uVar4 = (uint)(bVar1 >> 3);
      goto LAB_006d1dd4;
    }
  }
  uVar4 = 0;
  uVar7 = 0;
  uVar9 = 0;
  uVar6 = 0;
  uVar10 = 3;
  uVar11 = 0x10;
LAB_006d1dd4:
  return uVar11 | uVar10 << 5 | uVar6 << 7 | uVar9 << 8 | uVar7 << 10 | uVar4 << 0xb;
}

