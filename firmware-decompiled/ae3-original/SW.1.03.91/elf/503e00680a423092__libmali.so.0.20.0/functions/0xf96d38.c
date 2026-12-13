// 功能：功能未能确认；通过 *param_1 + 0xd8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f96d38
// address: 0xf96d38
// body: available
// range: 0xf96d38-0xf96e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f96d38(long *param_1,long param_2,undefined8 *param_3)

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)(param_2 + 0x1c) == 3) &&
     ((uVar1 = *(uint *)(param_2 + 0x14), (uVar1 & 0xfffffffb) == 3 || uVar1 - 0x1b < 2 ||
      (uVar1 == 0xb)))) {
    FUN_0100fe70(param_2,&local_c,&local_8,&local_4);
    if (local_c != 0) {
      uVar1 = *(uint *)(param_2 + 0x14);
      if (uVar1 == 0x1c) {
        FUN_01010910(param_2,&local_c,&local_8,&local_4);
        uVar3 = 3;
      }
      else if (uVar1 == 0x1b) {
        FUN_01010588(param_2,&local_c,&local_8,&local_4);
        uVar3 = 2;
      }
      else if ((uVar1 & 0xfffffff7) == 3) {
        cVar2 = FUN_01010184(param_2,&local_c,&local_8,&local_4);
        if (cVar2 == '\0') {
          return;
        }
        uVar3 = 1;
      }
      else {
        FUN_01010588(param_2,&local_c,&local_8,&local_4);
        uVar3 = 0;
      }
      if ((local_c != 0) && (*(code **)(*param_1 + 0xd8) != (code *)&LAB_006d8d34)) {
        (**(code **)(*param_1 + 0xd8))(param_1,uVar3,local_c,local_8,local_4,*param_3,param_3[1]);
      }
    }
  }
  return;
}

