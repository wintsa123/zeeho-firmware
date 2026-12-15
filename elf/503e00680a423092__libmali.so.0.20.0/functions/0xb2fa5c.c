// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00b2fa5c
// address: 0xb2fa5c
// body: available
// range: 0xb2fa5c-0xb2fb03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b2fa5c(long param_1,long param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  
  if ((*(uint *)(param_2 + 0x20) >> 0x15 & 1) == 0) {
    auVar3 = ZEXT816(0);
  }
  else {
    auVar3 = FUN_00ec7fa4(param_2);
    if (auVar3._8_8_ == 4) {
      iVar1 = memcmp(auVar3._0_8_,&DAT_0129f340,4);
    }
    else {
      if (auVar3._8_8_ < 5) goto LAB_00b2fa84;
      iVar1 = memcmp(auVar3._0_8_,".bss.",5);
    }
    uVar2 = 0xd;
    if (iVar1 == 0) goto LAB_00b2fa88;
  }
LAB_00b2fa84:
  uVar2 = param_3 & 0xff;
LAB_00b2fa88:
  FUN_00f7084c(*(undefined8 *)(param_1 + 0x2e0),auVar3._0_8_,auVar3._8_8_,
               param_3 & 0xffffff00 | uVar2);
  return;
}

