// 功能：功能未能确认；通过 *param_1 + 0x1a8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f8e638
// address: 0xf8e638
// body: available
// range: 0xf8e638-0xf8e80f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf8e690 to 0xf9474c FUN_00f9474c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf8e6c4 to 0xf9474c FUN_00f9474c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8e638(long *param_1,ulong *param_2,ulong *param_3,undefined4 param_4)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  code *pcVar4;
  
  pcVar4 = *(code **)(**(long **)(param_1[0x20] + 8) + 0x48);
  if (pcVar4 != (code *)&LAB_006f1230) {
    cVar1 = (*pcVar4)();
    if (cVar1 != '\0') {
      FUN_00f9474c(param_1);
      return;
    }
  }
  uVar2 = *param_2 & 0xfffffffffffffff8;
  if (uVar2 == 0) {
    if ((*(byte *)((long)param_2 + 9) & 0xc) != 8) goto LAB_00f8e684;
    *(byte *)(param_2 + 1) = (byte)param_2[1] | 4;
    uVar2 = FUN_00f7ffc8(param_2[3]);
    *param_2 = uVar2 | *param_2 & 7;
    if (uVar2 == 0) goto LAB_00f8e684;
    uVar2 = uVar2 & 0xfffffffffffffff8;
    if ((uVar2 == 0) && ((*(byte *)((long)param_2 + 9) & 0xc) == 8)) {
      *(byte *)(param_2 + 1) = (byte)param_2[1] | 4;
      uVar2 = FUN_00f7ffc8(param_2[3]);
      *param_2 = uVar2 | *param_2 & 7;
    }
  }
  uVar3 = *param_3 & 0xfffffffffffffff8;
  if ((uVar3 == 0) && ((*(byte *)((long)param_3 + 9) & 0xc) == 8)) {
    *(byte *)(param_3 + 1) = (byte)param_3[1] | 4;
    uVar3 = FUN_00f7ffc8(param_3[3]);
    *param_3 = uVar3 | *param_3 & 7;
  }
  if (((uVar2 == uVar3) && ((*(byte *)((long)param_2 + 9) & 0xc) != 8)) &&
     ((*(byte *)((long)param_3 + 9) & 0xc) != 8)) {
                    /* WARNING: Could not recover jumptable at 0x00f8e80c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1a8))(param_1,param_2[3] - param_3[3],param_4);
    return;
  }
LAB_00f8e684:
  FUN_00f9474c(param_1);
  return;
}

