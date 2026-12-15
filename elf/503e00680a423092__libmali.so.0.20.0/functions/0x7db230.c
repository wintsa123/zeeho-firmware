// 功能：功能未能确认；可见将 0 写入 plVar6 偏移 1 处的操作。
// rea decompile_all
// name: FUN_007db230
// address: 0x7db230
// body: available
// range: 0x7db230-0x7db377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007db230(long param_1,long *param_2)

{
  ushort uVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  
  do {
    uVar4 = *(uint *)(param_2 + 1);
    do {
      uVar2 = (ulong)uVar4;
      if (uVar4 == 0) {
        return;
      }
      iVar5 = uVar4 - 1;
      uVar4 = uVar4 - 1;
      lVar9 = *(long *)(*param_2 + uVar2 * 8 + -8);
      *(int *)(param_2 + 1) = iVar5;
    } while (*(short *)(lVar9 + 0x18) == 0);
    for (plVar6 = *(long **)(param_1 + 0x280); plVar6 != (long *)0x0; plVar6 = (long *)plVar6[1]) {
      (**(code **)(*plVar6 + 0x10))(plVar6,lVar9,0);
    }
    FUN_007dad70(param_1,lVar9);
    uVar1 = *(ushort *)(lVar9 + 0x38);
    plVar7 = *(long **)(lVar9 + 0x20);
    plVar6 = plVar7;
    while (plVar6 != plVar7 + (ulong)uVar1 * 5) {
      plVar8 = plVar6 + 5;
      lVar3 = *plVar6;
      if (lVar3 != 0) {
        *(long *)plVar6[3] = plVar6[4];
        if (plVar6[4] != 0) {
          *(long *)(plVar6[4] + 0x18) = plVar6[3];
        }
      }
      *plVar6 = 0;
      *(undefined4 *)(plVar6 + 1) = 0;
      plVar6 = plVar8;
      if (*(long *)(lVar3 + 0x30) == 0) {
        uVar4 = *(uint *)(param_2 + 1);
        if (*(uint *)((long)param_2 + 0xc) <= uVar4) {
          FUN_00ffe354(param_2,param_2 + 2,0,8);
          uVar4 = *(uint *)(param_2 + 1);
        }
        *(long *)(*param_2 + (ulong)uVar4 * 8) = lVar3;
        *(int *)(param_2 + 1) = (int)param_2[1] + 1;
      }
    }
    FUN_007c6e50(param_1,lVar9);
  } while( true );
}

