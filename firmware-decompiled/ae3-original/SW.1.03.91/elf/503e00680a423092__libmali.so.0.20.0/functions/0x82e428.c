// 功能：功能未能确认；函数体调用了 FUN_0082dac4、FUN_0082dacc。
// rea decompile_all
// name: FUN_0082e428
// address: 0x82e428
// body: available
// range: 0x82e428-0x82e56b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0082e428(long param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  plVar1 = (long *)(param_1 + 0xc0);
  if (*(long *)(*(long *)(param_1 + 200) + 0x20) == 0) {
    lVar6 = *(long *)(param_1 + 0xc0);
    if (*(code **)(lVar6 + 0x10) == FUN_0082dac4) {
      iVar2 = *(int *)(param_1 + 0xd8);
    }
    else {
      iVar2 = FUN_0082dac4(plVar1);
    }
    if (iVar2 != 0) {
      lVar4 = 0;
      iVar5 = 0;
      do {
        if (*(code **)(lVar6 + 0x18) == FUN_0082dacc) {
          uVar3 = (ulong)*(uint *)(param_2 + 1);
          auVar7._8_8_ = *(undefined8 *)(*(long *)(param_1 + 0xd0) + lVar4 + 8);
          auVar7._0_8_ = *(undefined8 *)(*(long *)(param_1 + 0xd0) + lVar4);
          if (*(uint *)((long)param_2 + 0xc) <= *(uint *)(param_2 + 1)) goto LAB_0082e540;
        }
        else {
          auVar7 = FUN_0082dacc(plVar1,iVar5);
          uVar3 = (ulong)*(uint *)(param_2 + 1);
          if (*(uint *)((long)param_2 + 0xc) <= *(uint *)(param_2 + 1)) {
LAB_0082e540:
            FUN_00ffe354(param_2,param_2 + 2,0,0x10);
            uVar3 = (ulong)*(uint *)(param_2 + 1);
          }
        }
        iVar5 = iVar5 + 1;
        lVar4 = lVar4 + 0x38;
        *(undefined1 (*) [16])(*param_2 + uVar3 * 0x10) = auVar7;
        *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        if (iVar5 == iVar2) {
          return;
        }
        lVar6 = *plVar1;
      } while( true );
    }
  }
  return;
}

