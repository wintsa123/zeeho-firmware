// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x228 处的操作。
// rea decompile_all
// name: FUN_00281e80
// address: 0x281e80
// body: available
// range: 0x281e80-0x281ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00281e80(long param_1,int *param_2)

{
  undefined4 uVar1;
  long *plVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long lStack_10;
  long lStack_8;
  
  uVar7 = param_2[10];
  if (uVar7 < 2) {
    plVar8 = &lStack_8;
    plVar2 = &lStack_10;
    plVar9 = (long *)0x0;
    if (uVar7 == 0) {
      uVar1 = 1;
      goto LAB_00281f60;
    }
  }
  else {
    plVar2 = (long *)FUN_003a45c0(*(undefined8 *)(*(long *)(param_1 + 0x208) + 8),
                                  (ulong)(uVar7 * 2) << 3);
    if (plVar2 == (long *)0x0) {
      return 2;
    }
    plVar8 = plVar2 + uVar7;
    plVar9 = plVar2;
  }
  uVar4 = 0;
  plVar5 = plVar2;
  plVar6 = plVar8;
  do {
    plVar3 = (long *)FUN_0027d300(param_2,uVar4);
    if ((*param_2 == 0) && (plVar3[1] != 0)) {
      *plVar5 = plVar3[1];
      *plVar6 = plVar3[7];
      if (*plVar5 == 0) goto LAB_00281f48;
    }
    else {
      *plVar5 = *plVar3;
      *plVar6 = plVar3[6];
      if (*plVar5 == 0) {
LAB_00281f48:
        *(undefined4 *)(param_1 + 0x228) = 0;
        uVar7 = 0;
        *(undefined4 *)(param_1 + 0x22c) = 0;
        plVar8 = (long *)0x0;
        plVar2 = (long *)0x0;
        uVar1 = 1;
        goto LAB_00281f60;
      }
    }
    uVar4 = uVar4 + 1;
    plVar6 = plVar6 + 1;
    plVar5 = plVar5 + 1;
  } while (uVar4 != uVar7);
  uVar1 = 5;
  if (*(char *)((long)param_2 + 0x31) != '\0') {
    uVar1 = 7;
  }
LAB_00281f60:
  uVar1 = FUN_00337100(*(undefined8 *)(param_1 + 0x278),*param_2,param_2[1],plVar2,plVar8,0,uVar7,
                       uVar1);
  FUN_003a4640(plVar9);
  return uVar1;
}

