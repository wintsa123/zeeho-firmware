// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a28df8
// address: 0xa28df8
// body: available
// range: 0xa28df8-0xa28f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a28df8(long param_1,long param_2,ulong param_3,ulong param_4,ulong param_5)

{
  uint uVar1;
  ulong *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar8) {
    lVar5 = param_2;
    do {
      lVar3 = lVar5 + 1;
      lVar6 = lVar5 * 0x10;
      lVar5 = lVar3 * 2;
      lVar3 = lVar3 * 0x20;
      lVar7 = lVar5 + -1;
      puVar2 = (ulong *)(param_1 + lVar3);
      uVar4 = *(ulong *)(param_1 + lVar3);
      if ((*(uint *)((uVar4 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar4 >> 1) & 3) <
          (*(uint *)((puVar2[-2] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar2[-2] >> 1) & 3)) {
        lVar5 = lVar7;
        puVar2 = (ulong *)(param_1 + lVar7 * 0x10);
      }
      *(ulong *)(param_1 + lVar6) = *puVar2;
      *(ulong *)(param_1 + lVar6 + 8) = puVar2[1];
    } while (lVar5 < lVar8);
    if ((param_3 & 1) == 0) goto LAB_00a28e84;
  }
  else {
    if ((param_3 & 1) != 0) {
      puVar2 = (ulong *)(param_1 + param_2 * 0x10);
      goto LAB_00a28f38;
    }
    puVar2 = (ulong *)(param_1 + param_2 * 0x10);
    lVar5 = param_2;
LAB_00a28e84:
    if (lVar5 == (long)(param_3 - 2) / 2) {
      lVar8 = lVar5 + 1;
      lVar5 = lVar8 * 2 + -1;
      lVar8 = lVar8 * 0x20 + -0x10;
      *puVar2 = *(ulong *)(param_1 + lVar8);
      puVar2[1] = *(ulong *)(param_1 + lVar8 + 8);
      puVar2 = (ulong *)(param_1 + lVar5 * 0x10);
    }
  }
  if (param_2 < lVar5) {
    uVar1 = (uint)(param_4 >> 1) & 3;
    lVar8 = (lVar5 + -1) / 2;
    lVar3 = lVar8 * 0x10;
    if ((*(uint *)((*(ulong *)(param_1 + lVar3) & 0xfffffffffffffff8) + 0x18) |
        (uint)(*(ulong *)(param_1 + lVar3) >> 1) & 3) <
        (*(uint *)((param_4 & 0xfffffffffffffff8) + 0x18) | uVar1)) {
      do {
        lVar6 = lVar8;
        puVar2 = (ulong *)(param_1 + lVar3);
        *(undefined8 *)(param_1 + lVar5 * 0x10) = *(undefined8 *)(param_1 + lVar3);
        lVar8 = (lVar6 + -1) / 2;
        *(ulong *)(param_1 + lVar5 * 0x10 + 8) = puVar2[1];
        lVar3 = lVar8 * 0x10;
        if (lVar6 <= param_2) break;
        lVar5 = lVar6;
      } while ((*(uint *)((*(ulong *)(param_1 + lVar3) & 0xfffffffffffffff8) + 0x18) |
               (uint)(*(ulong *)(param_1 + lVar3) >> 1) & 3) <
               (uVar1 | *(uint *)((param_4 & 0xfffffffffffffff8) + 0x18)));
    }
  }
LAB_00a28f38:
  *puVar2 = param_4;
  puVar2[1] = param_5;
  return;
}

