// 功能：功能未能确认；函数体调用了 FUN_00ffe354。
// rea decompile_all
// name: FUN_005db4f0
// address: 0x5db4f0
// body: available
// range: 0x5db4f0-0x5db62b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_005db4f0(long *param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  plVar2 = (long *)*param_1;
  plVar5 = plVar2 + (ulong)*(uint *)(param_1 + 1) * 3;
  if (plVar2 != plVar5) {
    lVar4 = *param_2;
    if (lVar4 == 0) {
      do {
        if ((*plVar2 == 0) && (*(int *)((long)param_2 + 0xc) == *(int *)((long)plVar2 + 0xc)))
        goto LAB_005db5ec;
        plVar2 = plVar2 + 3;
      } while (plVar5 != plVar2);
    }
    else {
      do {
        lVar3 = *plVar2;
        if (lVar3 != 0) {
          if (lVar4 == lVar3) {
            if (*(int *)((long)param_2 + 0xc) == *(int *)((long)plVar2 + 0xc)) {
LAB_005db5ec:
              auVar7._8_8_ = 0;
              auVar7._0_8_ = plVar2;
              return auVar7;
            }
          }
          else if (*(int *)(lVar4 + 0xd8) == *(int *)(lVar3 + 0xd8)) goto LAB_005db5ec;
        }
        plVar2 = plVar2 + 3;
      } while (plVar5 != plVar2);
    }
  }
  if (*(uint *)((long)param_1 + 0xc) <= *(uint *)(param_1 + 1)) {
    FUN_00ffe354(param_1,param_1 + 2,0,0x18);
    plVar5 = (long *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 0x18);
  }
  lVar4 = param_2[1];
  *plVar5 = *param_2;
  plVar5[1] = lVar4;
  plVar5[2] = param_2[2];
  uVar1 = (int)param_1[1] + 1;
  *(uint *)(param_1 + 1) = uVar1;
  auVar6._8_8_ = 1;
  auVar6._0_8_ = *param_1 + (ulong)uVar1 * 0x18 + -0x18;
  return auVar6;
}

