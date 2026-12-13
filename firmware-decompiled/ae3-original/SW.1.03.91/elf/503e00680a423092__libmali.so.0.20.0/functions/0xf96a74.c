// 功能：功能未能确认；根据 *puVar4 分派处理分支。
// rea decompile_all
// name: FUN_00f96a74
// address: 0xf96a74
// body: available
// range: 0xf96a74-0xf96c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f96a74(long *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar2 = *(int *)(param_2 + 0x18) - 1;
  uVar3 = (ulong)uVar2;
  while( true ) {
    if (uVar2 == 0xffffffff) {
      return;
    }
    iVar1 = (int)uVar3;
    if (*(char *)(*(long *)(param_2 + 0x10) + uVar3 * 0x10) == '\x04') break;
switchD_00f96b10_caseD_1:
    uVar3 = (ulong)(iVar1 - 1);
LAB_00f96ad4:
    uVar2 = (uint)uVar3;
  }
  puVar4 = *(undefined4 **)(*(long *)(param_2 + 0x10) + uVar3 * 0x10 + 8);
LAB_00f96af8:
  do {
    switch(*puVar4) {
    case 0:
      puVar5 = *(undefined4 **)(puVar4 + 6);
LAB_00f96b58:
      do {
        switch(*puVar5) {
        case 0:
          puVar6 = *(undefined4 **)(puVar5 + 6);
          do {
            switch(*puVar6) {
            case 0:
              FUN_00f96708(param_1,*(undefined8 *)(puVar6 + 6));
              puVar6 = *(undefined4 **)(puVar6 + 8);
              break;
            default:
              goto switchD_00f96bd0_caseD_1;
            case 2:
              (**(code **)(*param_1 + 0x30))(param_1,*(undefined8 *)(puVar6 + 6));
              goto switchD_00f96bd0_caseD_1;
            case 3:
              puVar6 = *(undefined4 **)(puVar6 + 6);
              break;
            case 4:
              (**(code **)(*(long *)(puVar6 + -2) + 0x38))(puVar6 + -2,param_1);
              puVar5 = *(undefined4 **)(puVar5 + 8);
              goto LAB_00f96b58;
            }
          } while( true );
        default:
          goto switchD_00f96b70_caseD_1;
        case 2:
          (**(code **)(*param_1 + 0x30))(param_1,*(undefined8 *)(puVar5 + 6));
          puVar4 = *(undefined4 **)(puVar4 + 8);
          goto LAB_00f96af8;
        case 3:
          puVar5 = *(undefined4 **)(puVar5 + 6);
          break;
        case 4:
          (**(code **)(*(long *)(puVar5 + -2) + 0x38))(puVar5 + -2,param_1);
          goto switchD_00f96b70_caseD_1;
        }
      } while( true );
    default:
      goto switchD_00f96b10_caseD_1;
    case 2:
      uVar3 = (ulong)(iVar1 - 1);
      (**(code **)(*param_1 + 0x30))(param_1,*(undefined8 *)(puVar4 + 6));
      goto LAB_00f96ad4;
    case 3:
      puVar4 = *(undefined4 **)(puVar4 + 6);
      break;
    case 4:
      uVar3 = (ulong)(iVar1 - 1);
      (**(code **)(*(long *)(puVar4 + -2) + 0x38))(puVar4 + -2,param_1);
      goto LAB_00f96ad4;
    }
  } while( true );
switchD_00f96b70_caseD_1:
  puVar4 = *(undefined4 **)(puVar4 + 8);
  goto LAB_00f96af8;
switchD_00f96bd0_caseD_1:
  puVar5 = *(undefined4 **)(puVar5 + 8);
  goto LAB_00f96b58;
}

