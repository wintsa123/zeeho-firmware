// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_009bcedc
// address: 0x9bcedc
// body: available
// range: 0x9bcedc-0x9bd0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_009bcedc(long *param_1,undefined8 param_2,undefined8 param_3,uint *param_4,long param_5,
                   undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *local_8;
  
  if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
    lVar8 = param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3];
    cVar1 = *(char *)(lVar8 + 0x10);
  }
  else {
    lVar8 = *(long *)param_1[-1];
    cVar1 = *(char *)(lVar8 + 0x10);
  }
  if (cVar1 == '>') {
    uVar3 = FUN_009b78c8(param_7,lVar8);
    uVar3 = uVar3 & 0xff ^ 1;
    uVar5 = FUN_009b5850(lVar8);
    plVar6 = (long *)FUN_009bcd8c(param_2,param_1,uVar5,*param_1);
    FUN_009b5f04(param_2,param_1,plVar6);
    FUN_009b8494(param_2,param_1,0);
  }
  else {
    if ((*(byte *)(lVar8 + 0x17) >> 6 & 1) == 0) {
      puVar4 = (undefined8 *)(lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      puVar4 = *(undefined8 **)(lVar8 + -8);
    }
    uVar3 = 0;
    FUN_009b6a68(param_2,param_1,0,*puVar4);
    plVar6 = param_1;
  }
  *param_4 = 0;
  if (*(long *)(lVar8 + 8) == 0) {
    FUN_009b8494(param_2,lVar8,0);
  }
  if (*(byte *)(plVar6 + 2) < 0x18) {
    return plVar6;
  }
  if ((*(byte *)((long)plVar6 + 0x17) >> 6 & 1) == 0) {
    lVar8 = *(long *)plVar6[((ulong)*(uint *)((long)plVar6 + 0x14) & 0xfffffff) * -3];
  }
  else {
    lVar8 = **(long **)plVar6[-1];
  }
  local_8 = plVar6;
  if (*plVar6 == lVar8) {
    plVar7 = (long *)FUN_009b5850(plVar6);
    FUN_009b8494(param_2,plVar6,plVar7);
    return plVar7;
  }
  if (param_5 != 0) {
    FUN_007579c0(param_5,&local_8);
  }
  uVar2 = FUN_009b78c8(param_7,local_8);
  *param_4 = (uVar2 & 0xff | uVar3) ^ 1;
  return plVar6;
}

