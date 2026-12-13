// 功能：功能未能确认；函数体调用了 FUN_00a5a2a0、FUN_00679938。
// rea decompile_all
// name: FUN_0067a59c
// address: 0x67a59c
// body: available
// range: 0x67a59c-0x67a703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067a59c(long param_1,long param_2,long param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  uint local_8;
  uint local_4;
  
  puVar7 = *(uint **)(param_3 + 0x28);
  uVar5 = FUN_00a5a2a0(param_3);
  puVar2 = puVar7 + (uVar5 & 0xffffffff) * 8;
  for (; puVar7 != puVar2; puVar7 = puVar7 + 8) {
    uVar3 = puVar7[1];
    if (((int)uVar3 < 1) ||
       ((1L << (uVar3 & 0x3f) & *(ulong *)(*(long *)(param_1 + 0x78) + (ulong)(uVar3 >> 6) * 8)) ==
        0)) {
      FUN_00679938(&local_8,uVar3,*puVar7 >> 8 & 0xfff,*(undefined8 *)(param_2 + 8));
      FUN_00677c28(param_2,&local_8);
    }
  }
  lVar8 = *(long *)(param_3 + 0x28);
  uVar5 = FUN_00a5a2a0(param_3);
  uVar3 = *(uint *)(param_3 + 0x30);
  lVar9 = *(long *)(param_3 + 0x28);
  for (puVar7 = (uint *)(lVar8 + (uVar5 & 0xffffffff) * 0x20);
      puVar7 != (uint *)(lVar9 + (ulong)uVar3 * 0x20); puVar7 = puVar7 + 8) {
    if (((char)*puVar7 == '\0') && ((*puVar7 & 0x1000000) == 0)) {
      lVar8 = *(long *)(param_1 + 0x10);
      FUN_00679938(&local_8,puVar7[1],*puVar7 >> 8 & 0xfff,*(undefined8 *)(param_2 + 8));
      for (uVar1 = local_8; uVar1 != local_4; uVar1 = uVar1 + 1) {
        uVar4 = uVar1 >> 6;
        uVar6 = 1L << (uVar1 & 0x3f);
        uVar5 = *(ulong *)(*(long *)(param_2 + 0x10) + (ulong)uVar4 * 8);
        if (((uVar5 >> (uVar1 & 0x3f) & 1) == 0) &&
           ((uVar6 & *(ulong *)(*(long *)(lVar8 + 0xa8) + (ulong)uVar4 * 8)) == 0)) {
          *(ulong *)(*(long *)(param_2 + 0x10) + (ulong)uVar4 * 8) = uVar5 | uVar6;
        }
      }
    }
  }
  return;
}

