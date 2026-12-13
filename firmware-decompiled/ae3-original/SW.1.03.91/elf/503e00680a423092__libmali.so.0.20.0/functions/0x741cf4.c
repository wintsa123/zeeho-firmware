// 功能：功能未能确认；通过 *plVar9 + 0x88 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00741cf4
// address: 0x741cf4
// body: available
// range: 0x741cf4-0x741f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00741cf4(long param_1,undefined8 param_2)

{
  undefined1 uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  
  FUN_00f014dc(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 8));
  plVar2 = *(long **)(param_1 + 0x28);
  if (*(code **)(*plVar2 + 0x88) == FUN_00741cf4) {
    FUN_00f014dc(plVar2[5],plVar2[1]);
    plVar3 = (long *)plVar2[5];
    if (*(code **)(*plVar3 + 0x88) == FUN_00741cf4) {
      FUN_00f014dc(plVar3[5],plVar3[1]);
      plVar4 = (long *)plVar3[5];
      if (*(code **)(*plVar4 + 0x88) == FUN_00741cf4) {
        FUN_00f014dc(plVar4[5],plVar4[1]);
        plVar5 = (long *)plVar4[5];
        if (*(code **)(*plVar5 + 0x88) == FUN_00741cf4) {
          FUN_00f014dc(plVar5[5],plVar5[1]);
          plVar6 = (long *)plVar5[5];
          if (*(code **)(*plVar6 + 0x88) == FUN_00741cf4) {
            FUN_00f014dc(plVar6[5],plVar6[1]);
            plVar7 = (long *)plVar6[5];
            if (*(code **)(*plVar7 + 0x88) == FUN_00741cf4) {
              FUN_00f014dc(plVar7[5],plVar7[1]);
              plVar8 = (long *)plVar7[5];
              if (*(code **)(*plVar8 + 0x88) == FUN_00741cf4) {
                FUN_00f014dc(plVar8[5],plVar8[1]);
                plVar9 = (long *)plVar8[5];
                if (*(code **)(*plVar9 + 0x88) == FUN_00741cf4) {
                  FUN_00f014dc(plVar9[5],plVar9[1]);
                  uVar1 = (**(code **)(*(long *)plVar9[5] + 0x88))((long *)plVar9[5],param_2);
                  *(undefined8 *)(plVar9[5] + 8) = 0;
                }
                else {
                  uVar1 = (**(code **)(*plVar9 + 0x88))(plVar9,param_2);
                }
                *(undefined8 *)(plVar8[5] + 8) = 0;
              }
              else {
                uVar1 = (**(code **)(*plVar8 + 0x88))(plVar8,param_2);
              }
              *(undefined8 *)(plVar7[5] + 8) = 0;
            }
            else {
              uVar1 = (**(code **)(*plVar7 + 0x88))(plVar7,param_2);
            }
            *(undefined8 *)(plVar6[5] + 8) = 0;
          }
          else {
            uVar1 = (**(code **)(*plVar6 + 0x88))(plVar6,param_2);
          }
          *(undefined8 *)(plVar5[5] + 8) = 0;
        }
        else {
          uVar1 = (**(code **)(*plVar5 + 0x88))(plVar5,param_2);
        }
        *(undefined8 *)(plVar4[5] + 8) = 0;
      }
      else {
        uVar1 = (**(code **)(*plVar4 + 0x88))(plVar4,param_2);
      }
      *(undefined8 *)(plVar3[5] + 8) = 0;
    }
    else {
      uVar1 = (**(code **)(*plVar3 + 0x88))(plVar3,param_2);
    }
    *(undefined8 *)(plVar2[5] + 8) = 0;
  }
  else {
    uVar1 = (**(code **)(*plVar2 + 0x88))(plVar2,param_2);
  }
  *(undefined8 *)(*(long *)(param_1 + 0x28) + 8) = 0;
  return uVar1;
}

