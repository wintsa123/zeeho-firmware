// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_003abde0
// address: 0x3abde0
// body: available
// range: 0x3abde0-0x3abecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003abde0(long param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  
  plVar5 = *(long **)(param_1 + 0x28);
  lVar4 = 0;
  if (param_3 == 0) {
    plVar7 = (long *)*plVar5;
    param_3 = plVar5[1];
    lVar4 = plVar5[2];
    lVar6 = *plVar7;
    if (lVar6 == 0) {
LAB_003abe8c:
      plVar5[1] = 0;
      plVar5[2] = 0;
    }
    else {
      lVar8 = *(long *)(*(long *)(lVar6 + 0x28) + 8);
      lVar1 = 1L << ((ulong)*(byte *)(plVar5[0x13] + 0x10) & 0x3f);
      uVar2 = lVar8 + *(long *)(lVar6 + 0x10);
      if (uVar2 <= (ulong)-lVar1) {
        uVar2 = (uVar2 + lVar1 + -1 & -lVar1) - lVar8;
        if (*(ulong *)(lVar6 + 0x38) < uVar2) {
          uVar2 = *(ulong *)(lVar6 + 0x38);
        }
        *(ulong *)(lVar6 + 0x10) = uVar2;
        lVar6 = *plVar7;
        if (lVar6 == 0) goto LAB_003abe8c;
      }
      plVar5[1] = lVar6;
      plVar5[2] = *(long *)(lVar6 + 0x10);
    }
    if (param_3 == 0) {
      lVar4 = 0;
      param_3 = *(long *)(*plVar5 + 8);
      if (param_3 == 0) {
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        uVar3 = 0;
        goto LAB_003abe14;
      }
    }
  }
  param_2[1] = *(undefined8 *)(param_3 + 0x28);
  param_2[2] = lVar4 + *(long *)(*(long *)(param_3 + 0x28) + 8);
  param_2[3] = *(long *)(param_3 + 0x10) - lVar4;
  uVar3 = *(undefined8 *)(param_3 + 8);
LAB_003abe14:
  *param_2 = plVar5;
  return uVar3;
}

