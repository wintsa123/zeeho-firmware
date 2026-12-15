// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00331960
// address: 0x331960
// body: available
// range: 0x331960-0x331a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00331960(long param_1,long param_2,int param_3)

{
  uint uVar1;
  ulong *puVar2;
  ulong *puVar3;
  int iVar4;
  void *pvVar5;
  ulong *local_10 [2];
  
  param_2 = param_2 + 8;
  uVar1 = param_3 << 3;
  iVar4 = FUN_003a5fa0(param_2,local_10,8,3);
  puVar2 = local_10[0];
  if (iVar4 == 0) {
    *local_10[0] = 0;
    if ((local_10[0] != (ulong *)0x0) &&
       (iVar4 = FUN_003a5fa0(param_2,local_10,0x10,5), puVar3 = local_10[0], iVar4 == 0)) {
      *local_10[0] = 0;
      local_10[0][1] = 0;
      if (local_10[0] != (ulong *)0x0) {
        iVar4 = FUN_003a5fa0(param_2,local_10,(ulong)uVar1,6);
        if (iVar4 == 0) {
          memset(local_10[0],0,(ulong)uVar1);
          if (local_10[0] != (ulong *)0x0) {
            pvVar5 = memcpy(local_10[0],*(void **)(param_1 + 0x30),(ulong)(uint)(param_3 * 2) << 2);
            *(uint *)((long)puVar2 + 4) = 0;
            *(uint *)puVar2 = (uint)*puVar2 & 0x200 | 0x2bc04000;
            *(uint *)((long)puVar3 + 0xc) = uVar1;
            *(uint *)(puVar3 + 1) = 8;
            *puVar3 = *puVar3 & 0xff00000000000000 | (ulong)pvVar5 & 0xffffffffffffc0 | 1;
            *(ulong **)(param_1 + 8) = puVar2;
            *(ulong **)(param_1 + 0x10) = puVar3;
            return 0;
          }
        }
      }
    }
  }
  return 1;
}

