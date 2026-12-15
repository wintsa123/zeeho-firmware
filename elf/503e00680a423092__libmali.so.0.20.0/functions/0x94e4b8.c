// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_0094e4b8
// address: 0x94e4b8
// body: available
// range: 0x94e4b8-0x94e693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x94e680 to 0x101f140 FUN_0101f140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0094e4b8(undefined8 param_1,long *param_2,undefined4 param_3)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  long *plVar5;
  undefined4 *puVar6;
  int iVar7;
  
  if (param_2 == (long *)0x0) {
    return;
  }
  FUN_0094e4b8(param_1,*param_2);
  plVar5 = (long *)*param_2;
  if (plVar5 == (long *)0x0) {
    iVar7 = 2;
  }
  else {
    iVar7 = 1;
    do {
      plVar5 = (long *)*plVar5;
      iVar7 = iVar7 + 1;
    } while (plVar5 != (long *)0x0);
    iVar7 = iVar7 * 2;
  }
  lVar1 = FUN_010208bc(param_1,iVar7);
  if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(char **)(lVar1 + 0x18)) < 0xe) {
    uVar2 = FUN_0101f278(lVar1,"Parent Loop BB",0xe);
    lVar1 = FUN_0101f034(uVar2,param_3);
    pcVar3 = *(char **)(lVar1 + 0x18);
    if (*(char **)(lVar1 + 0x10) != pcVar3) goto LAB_0094e558;
  }
  else {
    builtin_strncpy(*(char **)(lVar1 + 0x18),"Parent Loop BB",0xe);
    *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 0xe;
    lVar1 = FUN_0101f034(lVar1,param_3);
    pcVar3 = *(char **)(lVar1 + 0x18);
    if (*(char **)(lVar1 + 0x10) != pcVar3) {
LAB_0094e558:
      *pcVar3 = '_';
      *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 1;
      goto LAB_0094e570;
    }
  }
  lVar1 = FUN_0101f278(lVar1,"_",1);
LAB_0094e570:
  lVar1 = FUN_0101f054(lVar1,(long)*(int *)(*(long *)param_2[4] + 0x30));
  puVar6 = *(undefined4 **)(lVar1 + 0x18);
  if ((ulong)(*(long *)(lVar1 + 0x10) - (long)puVar6) < 7) {
    lVar1 = FUN_0101f278(lVar1,&DAT_0128f5d0,7);
  }
  else {
    *puVar6 = 0x70654420;
    *(undefined4 *)((long)puVar6 + 3) = 0x3d687470;
    *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 7;
  }
  param_2 = (long *)*param_2;
  if (param_2 == (long *)0x0) {
    iVar7 = 1;
  }
  else {
    iVar7 = 1;
    do {
      param_2 = (long *)*param_2;
      iVar7 = iVar7 + 1;
    } while (param_2 != (long *)0x0);
  }
  lVar1 = FUN_0101f034(lVar1,iVar7);
  puVar4 = *(undefined1 **)(lVar1 + 0x18);
  if (puVar4 < *(undefined1 **)(lVar1 + 0x10)) {
    *(undefined1 **)(lVar1 + 0x18) = puVar4 + 1;
    *puVar4 = 10;
    return;
  }
  FUN_0101f140(lVar1,10);
  return;
}

