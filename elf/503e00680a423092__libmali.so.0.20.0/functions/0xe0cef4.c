// 功能：功能未能确认；函数体调用了 FUN_00df2a74、FUN_00ed61b8。
// rea decompile_all
// name: FUN_00e0cef4
// address: 0xe0cef4
// body: available
// range: 0xe0cef4-0xe0d00b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00e0cef4(undefined8 param_1,undefined4 param_2,long param_3,long param_4,long param_5,
                 undefined4 *param_6,undefined8 *param_7,long *param_8)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 extraout_x1;
  long lVar4;
  char local_1;
  
  iVar2 = FUN_00df2a74(param_1,param_4,param_5);
  lVar4 = param_3;
  if (iVar2 != 1) {
    iVar2 = FUN_00df2a74(param_1,param_3,param_5);
    if (iVar2 != 1) {
      return '\0';
    }
    param_2 = FUN_00ed61b8(param_2);
    lVar4 = param_4;
    param_4 = param_3;
  }
  if (((*(short *)(lVar4 + 0x18) == 7) && (param_5 == *(long *)(lVar4 + 0x30))) &&
     (cVar1 = FUN_00e06f34(param_1,lVar4,param_2,&local_1), cVar1 != '\0')) {
    uVar3 = param_2;
    if (local_1 == '\0') {
      uVar3 = FUN_00ed5eb0(param_2,extraout_x1,param_2);
    }
    cVar1 = FUN_00e0cb30(param_1,param_5,uVar3,lVar4,param_4);
    if (cVar1 != '\0') {
      *param_6 = param_2;
      *param_7 = **(undefined8 **)(lVar4 + 0x20);
      *param_8 = param_4;
      return cVar1;
    }
  }
  return '\0';
}

