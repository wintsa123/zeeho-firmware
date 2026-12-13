// 功能：功能未能确认；通过 *param_2 + 400 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f75af4
// address: 0xf75af4
// body: available
// range: 0xf75af4-0xf75c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f75af4(long param_1,long *param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  
  plVar5 = *(long **)(param_1 + 8);
  plVar1 = plVar5 + *(uint *)(param_1 + 0x10);
  for (; plVar5 != plVar1; plVar5 = plVar5 + 1) {
    (**(code **)(*param_2 + 400))(param_2,*plVar5,*(undefined8 *)(*plVar5 + -0x18));
    (**(code **)(*param_2 + 400))(param_2,&DAT_01308310,1);
  }
  uVar4 = 1;
  (**(code **)(*param_2 + 0x1a8))(param_2,0);
  if (1 < *(uint *)(param_1 + 0x38)) {
    do {
      uVar2 = (ulong)uVar4;
      uVar4 = uVar4 + 1;
      lVar3 = *(long *)(*(long *)(param_1 + 0x30) + uVar2 * 0x30);
      (**(code **)(*param_2 + 400))(param_2,lVar3,*(undefined8 *)(lVar3 + -0x18));
      (**(code **)(*param_2 + 400))(param_2,&DAT_01308310,1);
      FUN_00f95614(param_2,*(undefined4 *)(*(long *)(param_1 + 0x30) + uVar2 * 0x30 + 8));
      (**(code **)(*param_2 + 0x1a8))(param_2,0,1);
      (**(code **)(*param_2 + 0x1a8))(param_2,0,1);
    } while (uVar4 < *(uint *)(param_1 + 0x38));
  }
                    /* WARNING: Could not recover jumptable at 0x00f75c48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x1a8))(param_2,0,1);
  return;
}

