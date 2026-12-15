// 功能：功能未能确认；根据 *param_2 分派处理分支。
// rea decompile_all
// name: FUN_00f96708
// address: 0xf96708
// body: available
// range: 0xf96708-0xf9688b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f96708(long *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
LAB_00f96738:
  do {
    switch(*param_2) {
    case 0:
      puVar1 = *(undefined4 **)(param_2 + 6);
LAB_00f967bc:
      do {
        switch(*puVar1) {
        case 0:
          puVar2 = *(undefined4 **)(puVar1 + 6);
          do {
            switch(*puVar2) {
            case 0:
              FUN_00f96708(param_1,*(undefined8 *)(puVar2 + 6));
              puVar2 = *(undefined4 **)(puVar2 + 8);
              break;
            default:
              goto switchD_00f96834_caseD_1;
            case 2:
              (**(code **)(*param_1 + 0x30))(param_1,*(undefined8 *)(puVar2 + 6));
              puVar1 = *(undefined4 **)(puVar1 + 8);
              goto LAB_00f967bc;
            case 3:
              puVar2 = *(undefined4 **)(puVar2 + 6);
              break;
            case 4:
              (**(code **)(*(long *)(puVar2 + -2) + 0x38))(puVar2 + -2,param_1);
              goto switchD_00f96834_caseD_1;
            }
          } while( true );
        default:
          goto switchD_00f967d4_caseD_1;
        case 2:
          (**(code **)(*param_1 + 0x30))(param_1,*(undefined8 *)(puVar1 + 6));
          param_2 = *(undefined4 **)(param_2 + 8);
          goto LAB_00f96738;
        case 3:
          puVar1 = *(undefined4 **)(puVar1 + 6);
          break;
        case 4:
          (**(code **)(*(long *)(puVar1 + -2) + 0x38))(puVar1 + -2,param_1);
          goto switchD_00f967d4_caseD_1;
        }
      } while( true );
    default:
      return;
    case 2:
                    /* WARNING: Could not recover jumptable at 0x00f96790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x30))(param_1,*(undefined8 *)(param_2 + 6));
      return;
    case 3:
      param_2 = *(undefined4 **)(param_2 + 6);
      break;
    case 4:
                    /* WARNING: Could not recover jumptable at 0x00f967b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_2 + -2) + 0x38))(param_2 + -2,param_1);
      return;
    }
  } while( true );
switchD_00f967d4_caseD_1:
  param_2 = *(undefined4 **)(param_2 + 8);
  goto LAB_00f96738;
switchD_00f96834_caseD_1:
  puVar1 = *(undefined4 **)(puVar1 + 8);
  goto LAB_00f967bc;
}

