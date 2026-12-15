// 功能：功能未能确认；函数体调用了 FUN_00e42e98、FUN_00cbadf8。
// rea decompile_all
// name: FUN_00d1f924
// address: 0xd1f924
// body: available
// range: 0xd1f924-0xd1fa5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d1f924(long param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  long local_8;
  
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  cVar2 = FUN_00e42e98(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3],&local_20,
                       0,1);
  cVar3 = FUN_00e42e98(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3],
                       &local_10,0,1);
  if (cVar2 == '\0') {
    uVar4 = 0;
    if ((cVar3 != '\0') && (local_8 == 0)) {
      uVar4 = FUN_00cbadf8(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3],
                           param_3,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18));
      return uVar4;
    }
  }
  else {
    if (local_18 == 0) {
      uVar4 = FUN_00e98624(*param_2);
      return uVar4;
    }
    uVar4 = 0;
    if (cVar3 != '\0') {
      lVar5 = FUN_01005f70(&local_20,local_10,local_8,0);
      lVar1 = local_18;
      if (lVar5 != -1) {
        lVar1 = lVar5;
      }
      uVar4 = FUN_00e985c8(*param_2,lVar1,0);
    }
  }
  return uVar4;
}

