// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00f7cf74
// address: 0xf7cf74
// body: available
// range: 0xf7cf74-0xf7d0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf7d06c to 0xf8ea24 FUN_00f8ea24 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf7d0a8 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7cf74(long param_1,undefined4 *param_2,undefined4 param_3,undefined8 param_4)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (*(uint *)(param_1 + 0x70) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0xf7cf98);
    (*pcVar1)();
  }
  if (*(int *)(*(long *)(*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 + -0x20
                        ) + 0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Emitting values inside a locked bundle is forbidden",1);
  }
  puVar3 = param_2;
  do {
    switch(*puVar3) {
    case 0:
      FUN_00f7c1a4(param_1,*(undefined8 *)(puVar3 + 6));
      puVar3 = *(undefined4 **)(puVar3 + 8);
      break;
    case 2:
      uVar2 = (uint)*(ushort *)(puVar3 + 4);
      if (*(ushort *)(puVar3 + 4) < 0x10) {
        if ((uVar2 < 0xb) && (3 < uVar2 - 6)) goto switchD_00f7cfe4_caseD_1;
      }
      else if ((uVar2 < 0x3d) || ((0x62 < uVar2 && (1 < uVar2 - 0x78))))
      goto switchD_00f7cfe4_caseD_1;
      FUN_00f65654(*(undefined8 *)(param_1 + 0x100),*(undefined8 *)(puVar3 + 6),0);
      FUN_00f9b454(*(undefined8 *)(puVar3 + 6),6);
    default:
switchD_00f7cfe4_caseD_1:
      FUN_00f8ea24(param_1,param_2,param_3,param_4);
      return;
    case 3:
      puVar3 = *(undefined4 **)(puVar3 + 6);
      break;
    case 4:
      (**(code **)(*(long *)(puVar3 + -2) + 0x48))(puVar3 + -2,*(undefined8 *)(param_1 + 0x100));
      goto switchD_00f7cfe4_caseD_1;
    }
  } while( true );
}

