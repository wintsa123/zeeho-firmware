// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_0035d260
// address: 0x35d260
// body: available
// range: 0x35d260-0x35d547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0035d260(long param_1,long param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 local_20;
  int local_18;
  long local_10 [2];
  
  if (*(int *)(param_2 + 0x30) == 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0x34) == 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0x38) == 0) {
    return 0;
  }
  local_20 = 0;
  local_18 = 0;
  lVar10 = *(long *)(*(long *)(param_1 + 0x58) + 8);
  if (lVar10 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x35d4e0);
    (*pcVar3)();
  }
  lVar10 = *(long *)(lVar10 + 0x10);
  if (*(char *)(lVar10 + 0x448) == '\0') {
    iVar5 = -1;
    iVar13 = -1;
    iVar4 = -1;
  }
  else {
    iVar11 = 0xa0;
    local_20 = *(undefined8 *)(lVar10 + 0x44c);
    local_18 = *(int *)(lVar10 + 0x454);
    iVar5 = *(int *)(lVar10 + 0x44c) + -1;
    iVar4 = *(int *)(lVar10 + 0x450) + -1;
    iVar13 = local_18 + -1;
    if (iVar5 == 0) goto LAB_0035d2cc;
  }
  iVar11 = 0xc0 - (int)LZCOUNT(iVar5);
LAB_0035d2cc:
  iVar9 = *(int *)(param_2 + 0x30) + -1;
  iVar5 = (int)LZCOUNT(iVar4);
  if (iVar4 == 0) {
    iVar5 = 0x20;
  }
  iVar12 = *(int *)(param_2 + 0x34) + -1;
  iVar4 = (int)LZCOUNT(iVar13);
  if (iVar13 == 0) {
    iVar4 = 0x20;
  }
  iVar13 = (int)LZCOUNT(iVar9);
  if (iVar9 == 0) {
    iVar13 = 0x20;
  }
  iVar2 = *(int *)(param_2 + 0x38) + -1;
  iVar9 = (int)LZCOUNT(iVar12);
  if (iVar12 == 0) {
    iVar9 = 0x20;
  }
  iVar12 = (int)LZCOUNT(iVar2);
  if (iVar2 == 0) {
    iVar12 = 0x20;
  }
  if (0x20 < (uint)(((((iVar11 - iVar5) - iVar4) - iVar13) - iVar9) - iVar12)) {
    return 3;
  }
  lVar10 = *(long *)(param_1 + 0x50) + 0x3b0;
  lVar1 = *(long *)(param_1 + 0x50) + 8;
  lVar8 = lVar1;
  if (*(char *)(param_2 + 0x78) != '\0') {
    lVar8 = lVar10;
  }
  if (*(char *)(param_2 + 0x79) != '\0') {
    lVar1 = lVar10;
  }
  iVar4 = FUN_0035cfe0(0xc0,6,lVar8,local_10);
  if (iVar4 != 0) {
    return iVar4;
  }
  *(undefined1 *)(local_10[0] + 0x10) = 9;
  *(byte *)(local_10[0] + 0x40) = *(byte *)(local_10[0] + 0x40) | 2;
  plVar7 = (long *)FUN_00361400(param_1);
  iVar4 = FUN_0035f7a0(param_1,lVar8,0,plVar7,0,local_10[0] + 0x40);
  if (iVar4 != 0) {
    return iVar4;
  }
  if ((long *)plVar7[1] == (long *)0x0) {
    lVar10 = 0;
  }
  else {
    lVar10 = *(long *)plVar7[1];
  }
  lVar8 = *plVar7;
  if (lVar8 == 0) {
    iVar13 = 0;
    iVar11 = 0;
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(lVar8 + 0x18);
    iVar13 = *(int *)(lVar8 + 0x20);
    iVar11 = *(int *)(lVar8 + 0x1c) - iVar4;
  }
  *(long *)(local_10[0] + 0x78) = lVar10;
  lVar8 = *(long *)(*(long *)(param_1 + 0x58) + 8);
  if (lVar8 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x35d518);
    (*pcVar3)();
  }
  lVar8 = *(long *)(*(long *)(lVar8 + 0x10) + 0x18);
  FUN_0035d040(local_10[0],&local_20,param_2 + 0x30,iVar13 != 0 | *(byte *)(lVar10 + 0x11) >> 3 & 1)
  ;
  if ((*(int *)(lVar8 + 0x38) != 0) &&
     (iVar5 = FUN_00360360(param_1,lVar1,*(undefined8 *)(param_1 + 0x3670),0,local_10[0] + 0x40),
     iVar5 != 0)) {
    return iVar5;
  }
  iVar5 = FUN_003621e0(param_1,param_3,param_4,local_10[0]);
  if (iVar5 != 0) {
    return iVar5;
  }
  uVar6 = FUN_003604e0(param_3,param_1,2,local_10[0],*(undefined1 *)(param_2 + 0x78),iVar4,iVar11,
                       iVar13,param_4);
  if (*(char *)(param_2 + 0x7d) == '\0') {
    FUN_00360680(param_3,uVar6,*(undefined4 *)(param_4 + 0x10));
    return 0;
  }
  return 0;
}

