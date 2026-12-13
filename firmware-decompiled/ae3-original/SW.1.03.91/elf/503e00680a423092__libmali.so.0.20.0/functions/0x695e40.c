// 功能：功能未能确认；函数体调用了 FUN_00ffdf30、FUN_00695e40。
// rea decompile_all
// name: FUN_00695e40
// address: 0x695e40
// body: available
// range: 0x695e40-0x695ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00695e40(undefined8 param_1,long *param_2,long *param_3,long *param_4)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  
  plVar2 = (long *)*param_3;
  if (plVar2 == (long *)param_3[1]) {
    uVar1 = *(uint *)((long)param_3 + 0x14);
    plVar5 = plVar2 + uVar1;
    if (plVar2 != plVar5) {
      plVar3 = (long *)0x0;
      plVar4 = (long *)*plVar2;
      while (param_2 != plVar4) {
        if (plVar4 == (long *)0xfffffffffffffffe) {
          plVar3 = plVar2;
        }
        plVar2 = plVar2 + 1;
        if (plVar5 == plVar2) {
          if (plVar3 == (long *)0x0) goto LAB_00695fbc;
          *plVar3 = (long)param_2;
          lVar6 = *param_3;
          *(int *)(param_3 + 3) = (int)param_3[3] + -1;
          goto LAB_00695e80;
        }
        plVar4 = (long *)*plVar2;
      }
      goto joined_r0x00695e98;
    }
LAB_00695fbc:
    if (*(uint *)(param_3 + 2) <= uVar1) goto LAB_00695e70;
    *(uint *)((long)param_3 + 0x14) = uVar1 + 1;
    *plVar5 = (long)param_2;
    lVar6 = *param_3;
    plVar3 = (long *)(lVar6 + (ulong)(*(int *)((long)param_3 + 0x14) - 1) * 8);
  }
  else {
LAB_00695e70:
    plVar3 = (long *)FUN_00ffdf30(param_3,param_2);
    lVar6 = *param_3;
  }
LAB_00695e80:
  plVar2 = plVar3;
  if (param_3[1] == lVar6) {
    plVar5 = (long *)(lVar6 + (ulong)*(uint *)((long)param_3 + 0x14) * 8);
  }
  else {
    plVar5 = (long *)(param_3[1] + (ulong)*(uint *)(param_3 + 2) * 8);
  }
joined_r0x00695e98:
  for (; (plVar5 != plVar2 && (*plVar2 + 2U < 2)); plVar2 = plVar2 + 1) {
  }
  plVar2 = param_2 + -9;
  do {
    lVar6 = *plVar2;
    if (0x17 < *(byte *)(lVar6 + 0x10)) {
      if (*(byte *)(lVar6 + 0x10) == 0x55) {
        FUN_00695e40(param_1,lVar6,param_3,param_4);
      }
      else {
        uVar1 = *(uint *)(param_4 + 1);
        if (*(uint *)((long)param_4 + 0xc) <= uVar1) {
          FUN_00ffe354(param_4,param_4 + 2,0,8);
          uVar1 = *(uint *)(param_4 + 1);
        }
        *(long *)(*param_4 + (ulong)uVar1 * 8) = lVar6;
        *(int *)(param_4 + 1) = (int)param_4[1] + 1;
      }
    }
    plVar2 = plVar2 + 3;
  } while (plVar2 != param_2);
  return;
}

