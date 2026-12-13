// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00a28cd4
// address: 0xa28cd4
// body: available
// range: 0xa28cd4-0xa28df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a28cd4(ulong *param_1,ulong *param_2)

{
  uint uVar1;
  ulong *puVar2;
  bool bVar3;
  ulong *puVar4;
  long lVar5;
  uint uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  
  if ((param_1 != param_2) && (puVar7 = param_1 + 2, param_2 != puVar7)) {
    puVar10 = param_1 + 4;
    do {
      uVar9 = *puVar7;
      uVar6 = (uint)(uVar9 >> 1) & 3;
      uVar1 = *(uint *)((uVar9 & 0xfffffffffffffff8) + 0x18) | uVar6;
      if (uVar1 < (*(uint *)((*param_1 & 0xfffffffffffffff8) + 0x18) | (uint)(*param_1 >> 1) & 3)) {
        uVar8 = puVar7[1];
        lVar5 = (long)puVar7 - (long)param_1 >> 4;
        puVar4 = puVar7;
        if (0 < lVar5) {
          do {
            lVar5 = lVar5 + -1;
            *puVar4 = puVar4[-2];
            puVar4[1] = puVar4[-1];
            puVar4 = puVar4 + -2;
          } while (lVar5 != 0);
        }
        *param_1 = uVar9;
        param_1[1] = uVar8;
      }
      else {
        uVar8 = puVar7[1];
        puVar4 = puVar7;
        if (uVar1 < (*(uint *)((puVar7[-2] & 0xfffffffffffffff8) + 0x18) |
                    (uint)(puVar7[-2] >> 1) & 3)) {
          do {
            puVar2 = puVar4;
            puVar4 = puVar2 + -2;
            *puVar2 = *puVar4;
            puVar2[1] = puVar2[-1];
          } while ((uVar6 | *(uint *)((uVar9 & 0xfffffffffffffff8) + 0x18)) <
                   (*(uint *)((puVar2[-4] & 0xfffffffffffffff8) + 0x18) |
                   (uint)(puVar2[-4] >> 1) & 3));
          *puVar4 = uVar9;
          puVar2[-1] = uVar8;
        }
        else {
          *puVar7 = uVar9;
          puVar7[1] = uVar8;
        }
      }
      bVar3 = param_2 != puVar10;
      puVar7 = puVar7 + 2;
      puVar10 = puVar10 + 2;
    } while (bVar3);
  }
  return;
}

