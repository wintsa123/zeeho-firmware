// 功能：功能未能确认；根据 *(undefined2 *)(param_2 + 0x18) 分派处理分支。
// rea decompile_all
// name: FUN_0091c200
// address: 0x91c200
// body: available
// range: 0x91c200-0x91c393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x91c230 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0091c200(undefined8 param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  
  switch(*(undefined2 *)(param_2 + 0x18)) {
  case 0x76:
    auVar3 = FUN_0091b9bc(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0x77:
    auVar3 = FUN_0091b834(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Do not know how to scalarize this operator\'s operand!\n",1);
  case 0x95:
    auVar3 = FUN_0091bb30(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0x97:
    auVar3 = FUN_0091bc10(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
  case 0xa0:
  case 0xa1:
  case 0xa6:
  case 0xa7:
    auVar3 = FUN_0091b6c4(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0xa8:
    auVar3 = FUN_0091c02c(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0xac:
    auVar3 = FUN_0091b614(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
    break;
  case 0xcb:
    auVar3 = FUN_0091be30(param_1,param_2);
    lVar1 = auVar3._0_8_;
    uVar2 = auVar3._8_8_ & 0xffffffff;
  }
  if (lVar1 != 0) {
    if (param_2 == lVar1) {
      return 1;
    }
    FUN_008f5d78(param_1,param_2,0,lVar1,uVar2);
  }
  return 0;
}

