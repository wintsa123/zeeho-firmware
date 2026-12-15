// 功能：功能未能确认；函数体调用了 FUN_00ffe354。
// rea decompile_all
// name: FUN_007a89ec
// address: 0x7a89ec
// body: available
// range: 0x7a89ec-0x7a8b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007a89ec(long param_1,long param_2,undefined4 param_3)

{
  ulong *puVar1;
  int iVar2;
  uint uVar3;
  ulong *puVar4;
  ulong uVar5;
  
  puVar4 = *(ulong **)(param_2 + 0x20);
  puVar1 = puVar4 + (ulong)*(uint *)(param_2 + 0x28) * 2;
  if (puVar4 != puVar1) {
    do {
      uVar5 = *puVar4 & 0xfffffffffffffff8;
      iVar2 = *(int *)(uVar5 + 0xec) + -1;
      *(int *)(uVar5 + 0xec) = iVar2;
      if ((iVar2 == 0) && (uVar5 != param_1 + 0x48U)) {
        *(byte *)(uVar5 + 0xfd) = *(byte *)(uVar5 + 0xfd) | 2;
        uVar3 = *(uint *)(param_1 + 0x2d0);
        if (*(uint *)(param_1 + 0x2d4) <= uVar3) {
          FUN_00ffe354(param_1 + 0x2c8,param_1 + 0x2d8,0,8);
          uVar3 = *(uint *)(param_1 + 0x2d0);
        }
        *(ulong *)(*(long *)(param_1 + 0x2c8) + (ulong)uVar3 * 8) = uVar5;
        *(int *)(param_1 + 0x2d0) = *(int *)(param_1 + 0x2d0) + 1;
      }
      if ((((*puVar4 >> 1 & 3) == 0) && ((uint)puVar4[1] != 0)) &&
         (*(long *)(*(long *)(param_1 + 0x360) + (ulong)(uint)puVar4[1] * 8) == 0)) {
        *(int *)(param_1 + 0x358) = *(int *)(param_1 + 0x358) + 1;
        *(ulong *)(*(long *)(param_1 + 0x360) + (ulong)(uint)puVar4[1] * 8) =
             *puVar4 & 0xfffffffffffffff8;
        *(undefined4 *)(*(long *)(param_1 + 0x378) + (ulong)(uint)puVar4[1] * 4) = param_3;
      }
      puVar4 = puVar4 + 2;
    } while (puVar1 != puVar4);
  }
  return;
}

