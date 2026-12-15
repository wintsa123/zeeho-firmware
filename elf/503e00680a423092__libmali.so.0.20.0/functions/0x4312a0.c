// 功能：功能未能确认；函数体调用了 FUN_0050b4a0、FUN_004c1c80。
// rea decompile_all
// name: FUN_004312a0
// address: 0x4312a0
// body: available
// range: 0x4312a0-0x4313f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004312a0(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  uVar1 = FUN_0050b4a0(*(undefined4 *)(param_3 + 0x44));
  uVar2 = FUN_004c1c80(param_1,1,2,uVar1);
  uVar3 = FUN_004c1c80(param_1,2,2,uVar1);
  lVar4 = FUN_004ca5a0(param_1,param_2,1,uVar1,2);
  if ((((lVar4 == 0) ||
       (lVar5 = FUN_004c0c80(param_1,param_2,0xf,uVar3,param_3,param_4), lVar5 == 0)) ||
      (lVar6 = thunk_FUN_004d33e0(param_1,param_2,0x1f,uVar2,9,param_3,param_4), lVar6 == 0)) ||
     (((lVar6 = FUN_004c0be0(param_1,param_2,0x2b,uVar3,lVar6), lVar6 == 0 ||
       (lVar4 = FUN_004c0c80(param_1,param_2,0x6e,uVar3,lVar6,lVar4), lVar4 == 0)) ||
      (lVar4 = FUN_00430c40(param_1,0,lVar4,param_5), lVar4 == 0)))) {
    return 0;
  }
  return lVar5;
}

