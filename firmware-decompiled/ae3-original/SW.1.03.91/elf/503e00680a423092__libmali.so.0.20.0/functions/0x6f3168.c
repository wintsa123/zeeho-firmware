// 功能：功能未能确认；通过 *param_2 + 0x78 处的函数指针间接调用。
// rea decompile_all
// name: FUN_006f3168
// address: 0x6f3168
// body: available
// range: 0x6f3168-0x6f332f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006f3168(long param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  undefined4 uVar4;
  char cVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  
  if ((int)param_2[1] == 1) {
    if (*(code **)(*param_2 + 0x78) == FUN_006be5d8) {
      if ((int)param_2[2] != 1) {
        return;
      }
      if (1 < *(int *)(param_2[3] + 0x24) - 2U) {
        return;
      }
      if (((int)param_2[0xd] == 1) && (*(int *)(param_2[0xe] + 0x24) - 2U < 2)) {
        return;
      }
      plVar2 = param_2 + 5;
      lVar8 = param_2[2];
      lVar3 = param_2[3];
      param_2[2] = param_2[0xd];
      param_2[3] = param_2[0xe];
      param_2[0xd] = lVar8;
      param_2[0xe] = lVar3;
      if (plVar2 != param_2 + 0xf) {
        plVar6 = (long *)param_2[5];
        if ((plVar6 == param_2 + 7) || ((long *)param_2[0xf] == param_2 + 0x11)) {
          if (*(uint *)((long)param_2 + 0x34) < *(uint *)(param_2 + 0x10)) {
            FUN_00ffe354(plVar2,param_2 + 7,*(uint *)(param_2 + 0x10),0x18);
          }
          FUN_006f2abc(plVar2,param_2 + 0xf);
        }
        else {
          lVar8 = param_2[6];
          uVar4 = *(undefined4 *)((long)param_2 + 0x34);
          param_2[5] = param_2[0xf];
          param_2[0xf] = (long)plVar6;
          *(int *)(param_2 + 6) = (int)param_2[0x10];
          *(int *)(param_2 + 0x10) = (int)lVar8;
          *(undefined4 *)((long)param_2 + 0x34) = *(undefined4 *)((long)param_2 + 0x84);
          *(undefined4 *)((long)param_2 + 0x84) = uVar4;
        }
      }
    }
    else {
      cVar5 = (**(code **)(*param_2 + 0x78))(param_2);
      if (cVar5 == '\0') {
        return;
      }
    }
    if (*(int *)(param_1 + 0x128) != 0) {
      uVar7 = 0;
      if ((int)param_2[0x10] != 0) {
        do {
          lVar8 = uVar7 * 0x18;
          uVar1 = (int)uVar7 + 1;
          uVar7 = (ulong)uVar1;
          *(undefined8 *)(*(long *)(param_1 + 0x120) + (ulong)*(byte *)(param_2[0xf] + lVar8) * 8) =
               0;
        } while (uVar1 < *(uint *)(param_2 + 0x10));
      }
      uVar7 = 0;
      if ((int)param_2[6] != 0) {
        do {
          lVar8 = uVar7 * 0x18;
          uVar1 = (int)uVar7 + 1;
          uVar7 = (ulong)uVar1;
          *(long **)(*(long *)(param_1 + 0x120) + (ulong)*(byte *)(param_2[5] + lVar8) * 8) =
               param_2;
        } while (uVar1 < *(uint *)(param_2 + 6));
        return;
      }
    }
  }
  return;
}

