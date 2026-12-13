// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00a9a140
// address: 0xa9a140
// body: available
// range: 0xa9a140-0xa9a1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a9a140(long *param_1,undefined8 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  
  piVar5 = (int *)*param_2;
  piVar1 = piVar5 + *(uint *)(param_2 + 1);
  do {
    if (piVar5 == piVar1) {
      return;
    }
    lVar7 = *param_1;
    if ((int)param_1[2] != 0) {
      iVar2 = *piVar5;
      uVar4 = (int)param_1[2] - 1;
      uVar6 = iVar2 * 0x25 & uVar4;
      iVar8 = *(int *)(lVar7 + (ulong)uVar6 * 4);
      if (iVar2 == iVar8) {
LAB_00a9a188:
        *(undefined4 *)(lVar7 + (ulong)uVar6 * 4) = 0xfffffffe;
        *(int *)(param_1 + 1) = (int)param_1[1] + -1;
        *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
      }
      else if (iVar8 != -1) {
        iVar8 = 1;
        do {
          uVar6 = uVar6 + iVar8;
          iVar8 = iVar8 + 1;
          uVar6 = uVar6 & uVar4;
          iVar3 = *(int *)(lVar7 + (ulong)uVar6 * 4);
          if (iVar2 == iVar3) goto LAB_00a9a188;
        } while (iVar3 != -1);
      }
    }
    piVar5 = piVar5 + 1;
  } while( true );
}

