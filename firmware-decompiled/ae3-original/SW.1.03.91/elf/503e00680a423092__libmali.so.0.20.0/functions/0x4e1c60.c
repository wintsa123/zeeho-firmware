// 功能：功能未能确认；可见将 0x43 写入 lVar5 偏移 0x48 处的操作。
// rea decompile_all
// name: FUN_004e1c60
// address: 0x4e1c60
// body: available
// range: 0x4e1c60-0x4e1d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004e1c60(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  long lVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  lVar2 = FUN_004c8ea0(param_2,0);
  lVar5 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_2 + 0x50) + 0x30) + 0x38) + 0x278)
                   + 0xb8);
  *(undefined4 *)(lVar5 + 0x48) = 0x43;
  *(undefined4 *)(lVar5 + 0x44) = *(undefined4 *)(lVar2 + 0x44);
  FUN_0050b460(*(undefined4 *)(lVar2 + 0x44));
  *(undefined8 *)(lVar5 + 0x98) = *(undefined8 *)(lVar2 + 0x90);
  if (iVar1 == 1) {
    FUN_004bb460(*(undefined8 *)(lVar5 + 0x98),&local_10);
    puVar4 = *(undefined2 **)(*(long *)(param_1 + 0xb0) + 0x90);
    *puVar4 = (undefined2)local_10;
    puVar4[1] = local_10._2_2_;
    puVar4[2] = (undefined2)local_c;
    puVar4[3] = local_c._2_2_;
    return *(undefined8 *)(param_1 + 0xb0);
  }
  FUN_004bb760();
  puVar3 = *(undefined4 **)(*(long *)(param_1 + 0xb0) + 0x90);
  *puVar3 = local_10;
  puVar3[1] = local_c;
  puVar3[2] = local_8;
  puVar3[3] = local_4;
  return *(undefined8 *)(param_1 + 0xb0);
}

