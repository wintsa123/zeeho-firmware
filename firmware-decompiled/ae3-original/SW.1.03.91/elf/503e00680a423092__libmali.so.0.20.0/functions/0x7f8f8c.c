// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_007f8f8c
// address: 0x7f8f8c
// body: available
// range: 0x7f8f8c-0x7f90db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7f8ff0 to 0xed17cc FUN_00ed17cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_007f8f8c(long param_1,undefined4 param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  
  bVar2 = FUN_00e784cc(param_1 + 0x38,0xffffffff,param_2);
  if (bVar2 != 0) {
    return (ulong)bVar2;
  }
  switch(param_2) {
  case 4:
  case 0xd:
  case 0xe:
  case 0x24:
    if (*(char *)(param_1 + 0x17) < '\0') {
      lVar5 = FUN_00f0bbd4(param_1);
      if (*(char *)(param_1 + 0x17) < '\0') {
        auVar8 = FUN_00f0bbd4(param_1);
        iVar3 = (int)((auVar8._0_8_ + auVar8._8_8_) - lVar5 >> 4);
      }
      else {
        iVar3 = (int)(-lVar5 >> 4);
      }
      if (iVar3 != 0) {
        return 0;
      }
    }
    break;
  case 0x25:
    if (*(char *)(param_1 + 0x17) < '\0') {
      plVar6 = (long *)FUN_00f0bbd4(param_1);
      plVar7 = (long *)0x0;
      if (*(char *)(param_1 + 0x17) < '\0') {
        auVar8 = FUN_00f0bbd4(param_1);
        plVar7 = (long *)(auVar8._0_8_ + auVar8._8_8_);
      }
      if (plVar6 != plVar7) {
        uVar1 = *(uint *)(*plVar6 + 8);
        while( true ) {
          if (1 < uVar1) {
            return 0;
          }
          plVar6 = plVar6 + 2;
          if (plVar6 == plVar7) break;
          uVar1 = *(uint *)(*plVar6 + 8);
        }
      }
    }
  }
  uVar4 = FUN_00ed17cc(param_1,param_2);
  return uVar4;
}

