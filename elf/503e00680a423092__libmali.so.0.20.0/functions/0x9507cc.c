// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_009507cc
// address: 0x9507cc
// body: available
// range: 0x9507cc-0x9508b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009507cc(long param_1,ulong param_2,undefined8 param_3)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  
  uVar1 = *(byte *)(param_2 + 0x20) & 0xf;
  lVar3 = (long)(char)(&switchD_009507fc::switchdataD_0128f4d4)[uVar1] * 4 + 0x950800;
  switch(uVar1) {
  case 0:
  case 1:
  case 6:
  case 9:
    plVar4 = *(long **)(param_1 + 0x88);
    goto LAB_00950848;
  default:
    if (*(char *)(*(long *)(param_1 + 0x78) + 0x148) != '\0') {
      (**(code **)(**(long **)(param_1 + 0x88) + 0x100))(*(long **)(param_1 + 0x88),param_3,8);
      if ((*(char *)(*(long *)(param_1 + 0x78) + 0x149) == '\0') ||
         (cVar2 = FUN_00ec8fbc(param_2), cVar2 == '\0')) {
        plVar4 = *(long **)(param_1 + 0x88);
        lVar3 = 0x15;
      }
      else {
        plVar4 = *(long **)(param_1 + 0x88);
        lVar3 = 0x17;
      }
      goto LAB_0095082c;
    }
    param_2 = (ulong)*(byte *)(*(long *)(param_1 + 0x78) + 0x14a);
    lVar3 = 0x14;
switchD_009507fc_caseD_d:
    plVar4 = *(long **)(param_1 + 0x88);
    if ((int)param_2 != 0) {
LAB_00950848:
      lVar3 = 8;
    }
LAB_0095082c:
                    /* WARNING: Could not recover jumptable at 0x00950840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0x100))(plVar4,param_3,lVar3);
    return;
  case 7:
  case 8:
  case 0xb:
  case 0xc:
    return;
  case 0xd:
  case 0xe:
  case 0xf:
    goto switchD_009507fc_caseD_d;
  }
}

