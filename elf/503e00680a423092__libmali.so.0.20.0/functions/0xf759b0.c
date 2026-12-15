// 功能：功能未能确认；通过 *param_1 + 400 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f759b0
// address: 0xf759b0
// body: available
// range: 0xf759b0-0xf75af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f759b0(long *param_1,long *param_2,char param_3,char param_4,long param_5)

{
  long lVar1;
  long lVar2;
  
  if (*(char *)(param_5 + 0x40) == '\0') {
    (**(code **)(*param_1 + 400))(param_1,*param_2,*(undefined8 *)(*param_2 + -0x18));
    (**(code **)(*param_1 + 400))(param_1,&DAT_01308310,1);
    FUN_00f95614(param_1,(int)param_2[1]);
  }
  else {
    FUN_00f758dc(param_5,param_1,*param_2,*(undefined8 *)(*param_2 + -0x18));
    FUN_00f95614(param_1,(int)param_2[1]);
  }
  if (param_3 != '\0') {
    (**(code **)(*param_1 + 0x198))(param_1,param_2[2],0x10);
  }
  if (param_4 != '\0') {
    if (*(char *)(param_5 + 0x40) == '\0') {
      if ((char)param_2[5] == '\0') {
        lVar2 = 0;
        lVar1 = 0;
      }
      else {
        lVar1 = param_2[3];
        lVar2 = param_2[4];
      }
      (**(code **)(*param_1 + 400))(param_1,lVar1,lVar2);
      (**(code **)(*param_1 + 400))(param_1,&DAT_01308310,1);
      return;
    }
    if ((char)param_2[5] == '\0') {
      lVar2 = 0;
      lVar1 = 0;
    }
    else {
      lVar1 = param_2[3];
      lVar2 = param_2[4];
    }
    FUN_00f758dc(param_5,param_1,lVar1,lVar2);
  }
  return;
}

