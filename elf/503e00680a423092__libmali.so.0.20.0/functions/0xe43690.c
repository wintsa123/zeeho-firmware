// 功能：功能未能确认；函数体调用了 FUN_00e34a4c、FUN_00e784cc。
// rea decompile_all
// name: FUN_00e43690
// address: 0xe43690
// body: available
// range: 0xe43690-0xe4376f inclusive
// range: 0xe43808-0xe4383f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e43690(ulong param_1,undefined8 *param_2)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  int local_4;
  
  param_1 = param_1 & 0xfffffffffffffff8;
  lVar4 = *(long *)(param_1 - 0x18);
  if (*(char *)(lVar4 + 0x10) != '\0') {
    return 0;
  }
  if ((*(byte *)(lVar4 + 0x21) >> 5 & 1) != 0) {
    return (ulong)*(uint *)(lVar4 + 0x24);
  }
  if (param_2 == (undefined8 *)0x0) {
    return 0;
  }
  if ((*(byte *)(lVar4 + 0x20) & 0xf) - 7 < 2) {
    return 0;
  }
  cVar1 = FUN_00e34a4c(*param_2,lVar4,&local_4);
  if (cVar1 == '\0') {
    return 0;
  }
  cVar1 = FUN_00e784cc(param_1 + 0x38,0xffffffff,0x24);
  if (cVar1 != '\0') goto LAB_00e436f8;
  if (*(char *)(param_1 + 0x17) < '\0') {
    lVar4 = FUN_00f0bbd4(param_1);
    if (*(char *)(param_1 + 0x17) < '\0') {
      auVar5 = FUN_00f0bbd4(param_1);
      lVar3 = auVar5._0_8_ + auVar5._8_8_;
    }
    else {
      lVar3 = 0;
    }
    if ((int)(lVar3 - lVar4 >> 4) == 0) goto LAB_00e43728;
  }
  else {
LAB_00e43728:
    cVar1 = FUN_00ed17cc(param_1,0x24);
    if (cVar1 != '\0') goto LAB_00e436f8;
  }
  cVar1 = FUN_007f8f8c(param_1,0x25);
  if (cVar1 == '\0') {
    return 0;
  }
LAB_00e436f8:
  if (local_4 - 0x9bU < 0x104) {
                    /* WARNING: Could not recover jumptable at 0x00e4371c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)((long)(char)(&DAT_012b060c)[local_4 - 0x9bU] * 4 + 0xe43720))();
    return uVar2;
  }
  return 0;
}

