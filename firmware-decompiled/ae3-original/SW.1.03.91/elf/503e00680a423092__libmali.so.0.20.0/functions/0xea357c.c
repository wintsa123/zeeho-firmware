// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00ea357c
// address: 0xea357c
// body: available
// range: 0xea357c-0xea3727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00ea357c(long *param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  char extraout_w1;
  long lVar4;
  long *plVar5;
  char cVar6;
  
  if (param_2 == 0) {
    return '\0';
  }
  plVar2 = (long *)param_1[0x32];
  if (plVar2 == (long *)param_1[0x33]) {
    uVar1 = *(uint *)((long)param_1 + 0x1a4);
    plVar5 = plVar2 + uVar1;
    if (plVar2 != plVar5) {
      plVar3 = (long *)0x0;
      lVar4 = *plVar2;
      while (param_2 != lVar4) {
        if (lVar4 == -2) {
          plVar3 = plVar2;
        }
        plVar2 = plVar2 + 1;
        if (plVar5 == plVar2) {
          if (plVar3 == (long *)0x0) goto LAB_00ea36e8;
          *plVar3 = param_2;
          cVar6 = '\x01';
          *(int *)(param_1 + 0x35) = (int)param_1[0x35] + -1;
          lVar4 = param_1[0x32];
          goto LAB_00ea35b4;
        }
        lVar4 = *plVar2;
      }
      cVar6 = '\0';
      goto LAB_00ea35c8;
    }
LAB_00ea36e8:
    if (*(uint *)(param_1 + 0x34) <= uVar1) goto LAB_00ea35a4;
    *(uint *)((long)param_1 + 0x1a4) = uVar1 + 1;
    *plVar5 = param_2;
    cVar6 = '\x01';
    lVar4 = param_1[0x32];
    plVar3 = (long *)(lVar4 + (ulong)(*(int *)((long)param_1 + 0x1a4) - 1) * 8);
  }
  else {
LAB_00ea35a4:
    plVar3 = (long *)FUN_00ffdf30(param_1 + 0x32);
    lVar4 = param_1[0x32];
    cVar6 = extraout_w1;
  }
LAB_00ea35b4:
  plVar2 = plVar3;
  if (param_1[0x33] == lVar4) {
    plVar5 = (long *)(lVar4 + (ulong)*(uint *)((long)param_1 + 0x1a4) * 8);
  }
  else {
    plVar5 = (long *)(param_1[0x33] + (ulong)*(uint *)(param_1 + 0x34) * 8);
  }
LAB_00ea35c8:
  if (plVar5 != plVar2) {
    lVar4 = *plVar2;
    while ((lVar4 + 2U < 2 && (plVar2 = plVar2 + 1, plVar2 != plVar5))) {
      lVar4 = *plVar2;
    }
  }
  if (cVar6 == '\0') {
    return '\0';
  }
  uVar1 = *(uint *)(param_1 + 1);
  if (*(uint *)((long)param_1 + 0xc) <= uVar1) {
    FUN_00ffe354(param_1,param_1 + 2,0,8);
    uVar1 = *(uint *)(param_1 + 1);
  }
  *(long *)(*param_1 + (ulong)uVar1 * 8) = param_2;
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  return cVar6;
}

