// 功能：功能未能确认；根据 *param_2 分派处理分支。
// rea decompile_all
// name: FUN_00f7c1a4
// address: 0xf7c1a4
// body: available
// range: 0xf7c1a4-0xf7c417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf7c25c to 0xf9b454 FUN_00f9b454 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7c1a4(long param_1,undefined4 *param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
LAB_00f7c1d4:
  do {
    switch(*param_2) {
    case 0:
      puVar3 = *(undefined4 **)(param_2 + 6);
LAB_00f7c288:
      do {
        switch(*puVar3) {
        case 0:
          puVar4 = *(undefined4 **)(puVar3 + 6);
          do {
            switch(*puVar4) {
            case 0:
              FUN_00f7c1a4(param_1,*(undefined8 *)(puVar4 + 6));
              puVar4 = *(undefined4 **)(puVar4 + 8);
              break;
            default:
              goto switchD_00f7c350_caseD_1;
            case 2:
              uVar1 = *(ushort *)(puVar4 + 4);
              if (uVar1 < 0x10) {
                if ((uVar1 < 0xb) && (3 < uVar1 - 6)) goto switchD_00f7c350_caseD_1;
              }
              else {
                uVar2 = (uint)uVar1;
                if (uVar2 < 0x3d) goto switchD_00f7c350_caseD_1;
                if ((0x62 < uVar2) && (1 < uVar2 - 0x78)) {
                  puVar3 = *(undefined4 **)(puVar3 + 8);
                  goto LAB_00f7c288;
                }
              }
              FUN_00f65654(*(undefined8 *)(param_1 + 0x100),*(undefined8 *)(puVar4 + 6),0);
              FUN_00f9b454(*(undefined8 *)(puVar4 + 6),6);
              goto switchD_00f7c350_caseD_1;
            case 3:
              puVar4 = *(undefined4 **)(puVar4 + 6);
              break;
            case 4:
              (**(code **)(*(long *)(puVar4 + -2) + 0x48))
                        (puVar4 + -2,*(undefined8 *)(param_1 + 0x100));
              puVar3 = *(undefined4 **)(puVar3 + 8);
              goto LAB_00f7c288;
            }
          } while( true );
        default:
          goto switchD_00f7c2a0_caseD_1;
        case 2:
          uVar1 = *(ushort *)(puVar3 + 4);
          if (uVar1 < 0x10) {
            if ((uVar1 < 0xb) && (3 < uVar1 - 6)) goto switchD_00f7c2a0_caseD_1;
          }
          else {
            uVar2 = (uint)uVar1;
            if (uVar2 < 0x3d) goto switchD_00f7c2a0_caseD_1;
            if ((0x62 < uVar2) && (1 < uVar2 - 0x78)) {
              param_2 = *(undefined4 **)(param_2 + 8);
              goto LAB_00f7c1d4;
            }
          }
          FUN_00f65654(*(undefined8 *)(param_1 + 0x100),*(undefined8 *)(puVar3 + 6),0);
          FUN_00f9b454(*(undefined8 *)(puVar3 + 6),6);
          goto switchD_00f7c2a0_caseD_1;
        case 3:
          puVar3 = *(undefined4 **)(puVar3 + 6);
          break;
        case 4:
          (**(code **)(*(long *)(puVar3 + -2) + 0x48))(puVar3 + -2,*(undefined8 *)(param_1 + 0x100))
          ;
          param_2 = *(undefined4 **)(param_2 + 8);
          goto LAB_00f7c1d4;
        }
      } while( true );
    default:
      return;
    case 2:
      uVar2 = (uint)*(ushort *)(param_2 + 4);
      if (*(ushort *)(param_2 + 4) < 0x10) {
        if ((uVar2 < 0xb) && (3 < uVar2 - 6)) {
          return;
        }
      }
      else {
        if (uVar2 < 0x3d) {
          return;
        }
        if ((0x62 < uVar2) && (1 < uVar2 - 0x78)) {
          return;
        }
      }
      FUN_00f65654(*(undefined8 *)(param_1 + 0x100),*(undefined8 *)(param_2 + 6),0);
      FUN_00f9b454(*(undefined8 *)(param_2 + 6),6);
      return;
    case 3:
      param_2 = *(undefined4 **)(param_2 + 6);
      break;
    case 4:
                    /* WARNING: Could not recover jumptable at 0x00f7c280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_2 + -2) + 0x48))(param_2 + -2,*(undefined8 *)(param_1 + 0x100));
      return;
    }
  } while( true );
switchD_00f7c2a0_caseD_1:
  param_2 = *(undefined4 **)(param_2 + 8);
  goto LAB_00f7c1d4;
switchD_00f7c350_caseD_1:
  puVar3 = *(undefined4 **)(puVar3 + 8);
  goto LAB_00f7c288;
}

