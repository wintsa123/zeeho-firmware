// 功能：功能未能确认。
// rea decompile_all
// name: std::__copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>
// address: 0x104ac20
// body: available
// range: 0x104ac20-0x104ad77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* long std::__copy_streambufs_eof<wchar_t, std::char_traits<wchar_t> >(std::wstreambuf*,
   std::wstreambuf*, bool&) */

long std::__copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>
               (wstreambuf *param_1,wstreambuf *param_2,bool *param_3)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  
  piVar4 = *(int **)(param_1 + 0x18);
  piVar3 = *(int **)(param_1 + 0x10);
  *param_3 = true;
  if (piVar3 < piVar4) {
    iVar1 = *piVar3;
  }
  else {
    iVar1 = (**(code **)(*(long *)param_1 + 0x48))();
  }
  lVar6 = 0;
  do {
    while( true ) {
      if (iVar1 == -1) {
        return lVar6;
      }
      lVar5 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10) >> 2;
      if (lVar5 < 2) break;
      lVar2 = (**(code **)(*(long *)param_2 + 0x60))(param_2,*(long *)(param_1 + 0x10),lVar5);
      lVar6 = lVar6 + lVar2;
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + lVar2 * 4;
      if (lVar2 < lVar5) {
LAB_0104ad38:
        *param_3 = false;
        return lVar6;
      }
LAB_0104ac98:
      iVar1 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
    }
    piVar3 = *(int **)(param_2 + 0x28);
    if (piVar3 < *(int **)(param_2 + 0x30)) {
      *piVar3 = iVar1;
      *(int **)(param_2 + 0x28) = piVar3 + 1;
    }
    else {
      iVar1 = (**(code **)(*(long *)param_2 + 0x68))(param_2,iVar1);
      if (iVar1 == -1) goto LAB_0104ad38;
    }
    piVar3 = *(int **)(param_1 + 0x10);
    lVar6 = lVar6 + 1;
    if (piVar3 < *(int **)(param_1 + 0x18)) {
      iVar1 = *piVar3;
      *(int **)(param_1 + 0x10) = piVar3 + 1;
    }
    else {
      iVar1 = (**(code **)(*(long *)param_1 + 0x50))(param_1);
    }
    if (iVar1 == -1) {
      return lVar6;
    }
    if (*(int **)(param_1 + 0x18) <= *(int **)(param_1 + 0x10)) goto LAB_0104ac98;
    iVar1 = **(int **)(param_1 + 0x10);
  } while( true );
}

