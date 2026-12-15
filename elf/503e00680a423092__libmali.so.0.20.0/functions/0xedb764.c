// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00edb764
// address: 0xedb764
// body: available
// range: 0xedb764-0xedb87b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xedb7e0 to 0xfec9a0 FUN_00fec9a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xedb814 to 0xfec9a0 FUN_00fec9a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xedb844 to 0xfec9a0 FUN_00fec9a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00edb764(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  code *pcVar1;
  undefined4 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0xedb7ec);
    (*pcVar1)();
  }
  lVar3 = param_2 + -8;
  if (*(char *)(param_2 + 8) == '\0') {
    uVar2 = FUN_00e7773c(lVar3);
    FUN_00fec53c(param_5,uVar2);
    FUN_00fec9a0(param_5,param_3);
    return;
  }
  if (*(char *)(param_2 + 8) == '\x01') {
    uVar2 = FUN_00e7773c(lVar3);
    lVar3 = FUN_00e77744(lVar3);
    FUN_00fec53c(param_5,uVar2);
    if (lVar3 != 0) {
      FUN_00fec6c4(param_5,lVar3);
    }
  }
  else {
    auVar4 = FUN_00e7774c();
    auVar5 = FUN_00e77758(lVar3);
    FUN_00fec76c(param_5,auVar4._0_8_,auVar4._8_8_);
    if (auVar5._8_8_ != 0) {
      FUN_00fec76c(param_5,auVar5._0_8_,auVar5._8_8_);
      FUN_00fec9a0(param_5,param_3);
      return;
    }
  }
  FUN_00fec9a0(param_5,param_3);
  return;
}

