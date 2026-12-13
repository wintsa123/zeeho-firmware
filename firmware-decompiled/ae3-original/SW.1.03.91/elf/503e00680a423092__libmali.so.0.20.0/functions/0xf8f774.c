// 功能：功能未能确认；函数体调用了 FUN_00f7ffc8。
// rea decompile_all
// name: FUN_00f8f774
// address: 0xf8f774
// body: available
// range: 0xf8f774-0xf8f89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f8f774(long *param_1,undefined8 param_2,ulong *param_3,ulong *param_4,undefined1 param_5
                  )

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = *param_4 & 0xfffffffffffffff8;
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x30);
  if ((uVar1 == 0) && ((*(byte *)((long)param_4 + 9) & 0xc) == 8)) {
    *(byte *)(param_4 + 1) = (byte)param_4[1] | 4;
    uVar1 = FUN_00f7ffc8(param_4[3]);
    *param_4 = uVar1 | *param_4 & 7;
  }
  if (UNRECOVERED_JUMPTABLE != FUN_00f8f6e4) {
                    /* WARNING: Could not recover jumptable at 0x00f8f7fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3,uVar1,param_5,0);
    return uVar1;
  }
  uVar2 = *param_3 & 0xfffffffffffffff8;
  if (uVar2 == 0) {
    if ((*(byte *)((long)param_3 + 9) & 0xc) == 8) {
      *(byte *)(param_3 + 1) = (byte)param_3[1] | 4;
      uVar2 = FUN_00f7ffc8(param_3[3]);
      *param_3 = uVar2 | *param_3 & 7;
      goto LAB_00f8f7b8;
    }
  }
  else {
LAB_00f8f7b8:
    if (uVar2 != 0) {
      lVar3 = *(long *)(uVar2 + 0x18);
      goto LAB_00f8f7c0;
    }
  }
  lVar3 = 0;
LAB_00f8f7c0:
  return (ulong)(*(long *)(uVar1 + 0x18) == lVar3);
}

