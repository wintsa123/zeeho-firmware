// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00da4a0c
// address: 0xda4a0c
// body: available
// range: 0xda4a0c-0xda4bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00da4a0c(undefined4 param_1,long *param_2,long *param_3,undefined8 param_4,int param_5)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_8 [8];
  
  iVar1 = param_5 + -1;
  if (param_5 == 0) {
    return (long *)0x0;
  }
  plVar3 = param_2;
  if ((char)param_2[2] != 'P') {
    param_1 = FUN_00ed61b8();
    plVar3 = param_3;
    param_3 = param_2;
  }
  lVar8 = plVar3[-6];
  plVar7 = (long *)plVar3[-9];
  lVar9 = plVar3[-3];
  plVar3 = (long *)FUN_00da4f8c(param_1,lVar8,param_3,param_4,iVar1);
  if (plVar7 == plVar3) {
LAB_00da4b88:
    plVar3 = (long *)FUN_00e98500(*plVar7);
  }
  else if (plVar3 == (long *)0x0) {
    cVar2 = FUN_00d95d78(plVar7,param_1,lVar8,param_3);
    if (cVar2 == '\0') {
      return (long *)0x0;
    }
    goto LAB_00da4b88;
  }
  plVar4 = (long *)FUN_00da4f8c(param_1,lVar9,param_3,param_4,iVar1);
  if (plVar7 != plVar4) {
    if (plVar4 != (long *)0x0) goto LAB_00da4ab4;
    cVar2 = FUN_00d95d78(plVar7,param_1,lVar9,param_3);
    if (cVar2 == '\0') {
      return (long *)0x0;
    }
  }
  plVar4 = (long *)FUN_00e98564(*plVar7);
LAB_00da4ab4:
  if (plVar3 == plVar4) {
    return plVar3;
  }
  if ((*(char *)(*plVar7 + 8) == '\x10') == (*(char *)(*param_3 + 8) == '\x10')) {
    cVar2 = FUN_00d969d4(plVar4);
    if ((cVar2 != '\0') &&
       (plVar5 = (long *)FUN_00da42cc(plVar7,plVar3,param_4,iVar1), plVar5 != (long *)0x0)) {
      return plVar5;
    }
    cVar2 = FUN_009be04c(auStack_8,plVar3);
    if ((cVar2 != '\0') &&
       (plVar5 = (long *)FUN_00da305c(plVar7,plVar4,param_4,iVar1), plVar5 != (long *)0x0)) {
      return plVar5;
    }
    cVar2 = FUN_009be04c(auStack_8,plVar4);
    if ((cVar2 != '\0') && (cVar2 = FUN_00d969d4(plVar3), cVar2 != '\0')) {
      uVar6 = FUN_00e983f4(*plVar7);
      plVar3 = (long *)FUN_00da2080(plVar7,uVar6,param_4,iVar1);
      return plVar3;
    }
  }
  return (long *)0x0;
}

