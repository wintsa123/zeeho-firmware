// 功能：功能未能确认；函数体调用了 FUN_00ed3928、FUN_0076aa44。
// rea decompile_all
// name: FUN_0076ae00
// address: 0x76ae00
// body: available
// range: 0x76ae00-0x76af27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x76aec4 to 0x76aa44 FUN_0076aa44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0076ae00(undefined8 param_1,long param_2,undefined8 param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  if ((param_5 != 0 || param_4 != 0) ||
     (iVar2 = FUN_00ed3928(*(undefined8 *)(param_2 + -0x18),0), iVar2 == -1)) {
    return 0;
  }
  uVar5 = *(undefined8 *)(**(long **)(param_2 + -0x48) + 0x20);
  iVar2 = FUN_00ed3928(*(undefined8 *)(param_2 + -0x18),0);
  iVar4 = (int)uVar5;
  if (iVar2 < iVar4) {
    uVar5 = *(undefined8 *)(param_2 + -0x48);
    iVar2 = 0;
    if (0 < param_6) {
      do {
        iVar3 = FUN_00ed3928(*(undefined8 *)(param_2 + -0x18),iVar2);
        if (iVar3 == -1) {
          return 0;
        }
        if (iVar4 <= iVar3) {
          return 0;
        }
        bVar1 = iVar3 != iVar2;
        iVar2 = iVar2 + 1;
        if (bVar1) {
          return 0;
        }
      } while (iVar2 != param_6);
    }
  }
  else {
    uVar5 = *(undefined8 *)(param_2 + -0x30);
    if (0 < param_6) {
      iVar2 = 0;
      do {
        iVar3 = FUN_00ed3928(*(undefined8 *)(param_2 + -0x18),iVar2);
        if (iVar3 == -1) {
          return 0;
        }
        if (iVar3 < iVar4) {
          return 0;
        }
        bVar1 = iVar2 != iVar3 - iVar4;
        iVar2 = iVar2 + 1;
        if (bVar1) {
          return 0;
        }
      } while (iVar2 != param_6);
    }
  }
  uVar5 = FUN_0076aa44(param_1,uVar5,param_3,0,0,param_6);
  return uVar5;
}

