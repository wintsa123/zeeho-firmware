// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_002f41a0
// address: 0x2f41a0
// body: available
// range: 0x2f41a0-0x2f42df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f4228 to 0x353800 FUN_00353800 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2f42c8 to 0x353800 FUN_00353800 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f41a0(long param_1)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  uint *puVar7;
  ulong uVar8;
  
  if (*(int *)(param_1 + 0x7c) == 0) {
    if (*(int *)(param_1 + -0x14) == 4) {
      *(undefined8 *)(param_1 + 0x10) = 0;
      goto LAB_002f4210;
    }
  }
  else {
    uVar8 = 0;
    do {
      lVar4 = uVar8 * 0x20;
      uVar5 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar5;
      lVar6 = *(long *)(param_1 + 0x70) + lVar4;
      FUN_003a5e80(lVar6,*(undefined8 *)(*(long *)(param_1 + 0x70) + lVar4),
                   *(undefined4 *)(lVar6 + 0x1c));
      uVar3 = *(uint *)(param_1 + 0x7c);
    } while (uVar5 < uVar3);
    if (*(int *)(param_1 + -0x14) == 4) {
      *(undefined8 *)(param_1 + 0x10) = 0;
      if (uVar3 != 0) {
        puVar7 = (uint *)(*(long *)(param_1 + 0x70) + 0x18);
        do {
          lVar6 = *(long *)(puVar7 + -2);
          if (*puVar7 != 0) {
            uVar8 = *(ulong *)(param_1 + 0x10);
            uVar5 = 0;
            do {
              uVar2 = uVar5 + 1;
              uVar1 = (ulong)uVar5;
              uVar5 = uVar5 + 2;
              uVar8 = (ulong)((float)uVar8 +
                             (float)(ulong)(*(long *)(lVar6 + (ulong)uVar2 * 8) -
                                           *(long *)(lVar6 + uVar1 * 8)) * 38.46154);
              *(ulong *)(param_1 + 0x10) = uVar8;
            } while (uVar5 < *puVar7);
          }
          puVar7 = puVar7 + 8;
        } while (puVar7 != (uint *)(*(long *)(param_1 + 0x70) + (ulong)(uVar3 - 1) * 0x20 + 0x38));
        *(undefined1 *)(param_1 + 0x18) = 1;
        FUN_00353800(*(undefined8 *)(param_1 + 0x20),0);
        return;
      }
      goto LAB_002f4210;
    }
  }
  *(long *)(param_1 + 0x10) =
       (long)((float)**(ulong **)(*(long *)(param_1 + 0x70) + 0x10) * 38.46154);
LAB_002f4210:
  *(undefined1 *)(param_1 + 0x18) = 1;
  FUN_00353800(*(undefined8 *)(param_1 + 0x20),0);
  return;
}

