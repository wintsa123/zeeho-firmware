// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_003606e0
// address: 0x3606e0
// body: available
// range: 0x3606e0-0x3607b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003606e0(long param_1,long param_2,long param_3,uint param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  
  if (param_4 != 0) {
    lVar5 = 0;
    puVar4 = (undefined8 *)(param_1 + 0x100);
    do {
      lVar1 = lVar5 * 4;
      uVar3 = puVar4[1];
      lVar5 = lVar5 + 1;
      puVar2 = (undefined8 *)(param_3 + (ulong)*(uint *)(param_2 + lVar1) * 0x40);
      *puVar2 = *puVar4;
      puVar2[1] = uVar3;
      uVar3 = puVar4[3];
      puVar2[2] = puVar4[2];
      puVar2[3] = uVar3;
      uVar3 = puVar4[5];
      puVar2[4] = puVar4[4];
      puVar2[5] = uVar3;
      uVar3 = puVar4[7];
      puVar2[6] = puVar4[6];
      puVar2[7] = uVar3;
      if (1 < *(uint *)((long)puVar2 + 0x34) + 2) {
        *(undefined4 *)((long)puVar2 + 0x34) =
             *(undefined4 *)(param_2 + (ulong)*(uint *)((long)puVar2 + 0x34) * 4);
      }
      if (1 < *(uint *)(puVar2 + 7) + 2) {
        *(undefined4 *)(puVar2 + 7) = *(undefined4 *)(param_2 + (ulong)*(uint *)(puVar2 + 7) * 4);
      }
      puVar4 = puVar4 + 8;
    } while ((uint)lVar5 < param_4);
    lVar5 = 0;
    do {
      puVar4 = (undefined8 *)(param_3 + lVar5);
      puVar2 = (undefined8 *)(param_1 + lVar5 + 0x100);
      lVar5 = lVar5 + 0x40;
      uVar3 = puVar4[1];
      *puVar2 = *puVar4;
      puVar2[1] = uVar3;
      uVar3 = puVar4[3];
      puVar2[2] = puVar4[2];
      puVar2[3] = uVar3;
      uVar3 = puVar4[5];
      puVar2[4] = puVar4[4];
      puVar2[5] = uVar3;
      uVar3 = puVar4[7];
      puVar2[6] = puVar4[6];
      puVar2[7] = uVar3;
    } while (lVar5 != ((ulong)(param_4 - 1) + 1) * 0x40);
  }
  if (*(uint *)(param_1 + 0x24) != 0xfffffffe) {
    *(undefined4 *)(param_1 + 0x24) =
         *(undefined4 *)(param_2 + (ulong)*(uint *)(param_1 + 0x24) * 4);
  }
  return;
}

