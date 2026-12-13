// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00344760
// address: 0x344760
// body: available
// range: 0x344760-0x34483f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3447f0 to 0x343aa0 FUN_00343aa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00344760(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  
  lVar2 = *(long *)(param_1 + 0x30);
  if ((((lVar2 != 0) && (uVar1 = *(uint *)(param_1 + 0x48), uVar1 < 8)) &&
      (*(long *)(param_1 + 0x38) != 0)) &&
     ((lVar4 = *(long *)(*(long *)(param_1 + 0x38) + 0x10), param_2 != lVar4 && (lVar4 != 0)))) {
    iVar3 = *(int *)(lVar2 + 0x10c);
    if (0 < iVar3) {
      iVar3 = *(int *)(lVar2 + 0x108);
    }
    if (iVar3 != 0) {
      if ((uVar1 & 1) != 0) {
        FUN_003298a0(lVar4,1,0);
        uVar1 = *(uint *)(param_1 + 0x48);
      }
      if ((uVar1 >> 1 & 1) != 0) {
        FUN_003298a0(lVar4,0,0);
        uVar1 = *(uint *)(param_1 + 0x48);
      }
      if ((uVar1 >> 2 & 1) != 0) {
        FUN_003298a0(lVar4,2,*(undefined1 *)(param_1 + 0x4c));
      }
    }
  }
  if (*(short *)(param_1 + 0x26) == 0) {
    return;
  }
  FUN_00343aa0(*(undefined8 *)(param_1 + 0x4a8),param_2);
  return;
}

