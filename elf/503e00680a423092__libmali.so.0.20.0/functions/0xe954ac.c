// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e954ac
// address: 0xe954ac
// body: available
// range: 0xe954ac-0xe9566b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e954ac(long *param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *local_8;
  
  lVar6 = *param_1;
  lVar5 = lVar6 + 0x80;
  cVar3 = FUN_00e92224(lVar5,param_2,&local_8);
  plVar7 = local_8;
  if (cVar3 != '\0') {
    if (local_8[2] != 0) {
      return local_8[2];
    }
    goto LAB_00e9556c;
  }
  uVar2 = *(uint *)(lVar6 + 0x90);
  iVar1 = *(int *)(lVar6 + 0x88) + 1;
  if ((uint)(iVar1 * 4) < uVar2 * 3) {
    if ((uVar2 - *(int *)(lVar6 + 0x8c)) - iVar1 <= uVar2 >> 3) goto LAB_00e95630;
  }
  else {
    uVar2 = uVar2 * 2;
LAB_00e95630:
    FUN_00e9532c(lVar5,uVar2);
    FUN_00e92224(lVar5,param_2,&local_8);
    iVar1 = *(int *)(lVar6 + 0x88) + 1;
    plVar7 = local_8;
  }
  *(int *)(lVar6 + 0x88) = iVar1;
  if (((((int)plVar7[1] == 0) && (*plVar7 == 0)) ||
      (*(int *)(lVar6 + 0x8c) = *(int *)(lVar6 + 0x8c) + -1, *(uint *)(plVar7 + 1) < 0x41)) &&
     (*(uint *)(param_2 + 1) < 0x41)) {
    *plVar7 = *param_2;
    *(int *)(plVar7 + 1) = (int)param_2[1];
    FUN_00620e88(plVar7);
  }
  else {
    FUN_00fd8db0(plVar7,param_2);
  }
  plVar7[2] = 0;
LAB_00e9556c:
  uVar4 = FUN_00f06fbc(param_1,(int)param_2[1]);
  lVar5 = FUN_00f0bbf8(0x28,0);
  FUN_00f0beb0(lVar5,uVar4,0xd);
  *(uint *)(lVar5 + 0x14) = *(uint *)(lVar5 + 0x14) & 0xf0000000;
  uVar2 = *(uint *)(param_2 + 1);
  *(uint *)(lVar5 + 0x20) = uVar2;
  if (uVar2 < 0x41) {
    *(long *)(lVar5 + 0x18) = *param_2;
  }
  else {
    FUN_00fd8bd8(lVar5 + 0x18,param_2);
  }
  lVar6 = plVar7[2];
  plVar7[2] = lVar5;
  if (lVar6 != 0) {
    if ((0x40 < *(uint *)(lVar6 + 0x20)) && (*(void **)(lVar6 + 0x18) != (void *)0x0)) {
      operator_delete__(*(void **)(lVar6 + 0x18));
    }
    FUN_00f0ff88(lVar6);
    FUN_00f0bd44(lVar6);
    lVar5 = plVar7[2];
  }
  return lVar5;
}

