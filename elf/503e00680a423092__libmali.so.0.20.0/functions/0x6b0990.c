// 功能：功能未能确认；可见对 std::string::string 的调用。
// rea decompile_all
// name: FUN_006b0990
// address: 0x6b0990
// body: available
// range: 0x6b0990-0x6b0ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b0990(long param_1,undefined8 param_2,long *param_3,undefined8 param_4,int param_5,
                 undefined4 param_6)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  allocator aaStack_18 [8];
  undefined1 auStack_10 [8];
  long local_8;
  
  uVar5 = 0;
  uVar4 = *(uint *)(param_3 + 1);
  if (uVar4 != 0) {
    do {
      plVar7 = *(long **)(param_1 + 8);
      lVar2 = *plVar7;
      uVar6 = *(undefined8 *)(*param_3 + uVar5 * 8);
      if (*(code **)(lVar2 + 0x10) == FUN_006b08cc) {
        if (param_5 == 0) {
          pcVar3 = *(code **)(lVar2 + 0x58);
LAB_006b0a2c:
          std::string::string((string *)&local_8,"",aaStack_18);
          (*pcVar3)(plVar7,param_2,uVar6,param_4,param_6,(string *)&local_8);
          if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_006b0884((undefined8 *)(local_8 + -0x18),auStack_10);
          }
          goto LAB_006b0a6c;
        }
        if (param_5 == 1) {
          pcVar3 = *(code **)(lVar2 + 0x60);
          goto LAB_006b0a2c;
        }
      }
      else {
        (**(code **)(lVar2 + 0x10))(plVar7,param_2,uVar6,param_4,param_5,param_6);
LAB_006b0a6c:
        uVar4 = *(uint *)(param_3 + 1);
      }
      uVar1 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar1;
    } while (uVar1 < uVar4);
  }
  return;
}

