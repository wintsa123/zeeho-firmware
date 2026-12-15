// 功能：功能未能确认；可见对 __errno_location、open 的调用。
// rea decompile_all
// name: FUN_00ff7bdc
// address: 0xff7bdc
// body: available
// range: 0xff7bdc-0xff7e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ff7bdc(undefined8 param_1,int *param_2,int param_3,int param_4,uint param_5,uint param_6)

{
  bool bVar1;
  int iVar2;
  char *__file;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int __oflag;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  if (param_4 == 1) {
    iVar11 = 0x80040;
    __oflag = 0x80440;
    iVar5 = 0x440;
    iVar2 = 0x80240;
    iVar8 = 0x80000;
    iVar4 = 0x800c0;
    iVar6 = 0x40;
    iVar7 = 0x240;
    iVar9 = 0xc0;
    iVar10 = 0;
  }
  else if (param_4 == 2) {
    iVar11 = 0x80041;
    __oflag = 0x80441;
    iVar5 = 0x441;
    iVar2 = 0x80241;
    iVar8 = 0x80001;
    iVar4 = 0x800c1;
    iVar6 = 0x41;
    iVar7 = 0x241;
    iVar9 = 0xc1;
    iVar10 = 1;
  }
  else {
    bVar1 = param_4 == 3;
    __oflag = 0x80440;
    iVar11 = 0x80040;
    if (bVar1) {
      __oflag = 0x80442;
      iVar11 = 0x80042;
    }
    iVar5 = 0x440;
    iVar2 = 0x80240;
    if (bVar1) {
      iVar5 = 0x442;
      iVar2 = 0x80242;
    }
    iVar8 = 0x80000;
    if (bVar1) {
      iVar8 = 0x80002;
    }
    iVar4 = 0x800c0;
    if (bVar1) {
      iVar4 = 0x800c2;
    }
    iVar6 = 0x40;
    if (bVar1) {
      iVar6 = 0x42;
    }
    iVar7 = 0x240;
    if (bVar1) {
      iVar7 = 0x242;
    }
    iVar9 = 0xc0;
    if (bVar1) {
      iVar9 = 0xc2;
    }
    iVar10 = 0;
    if (bVar1) {
      iVar10 = 2;
    }
  }
  if ((param_5 >> 1 & 1) == 0) {
    if (param_3 == 1) {
      __oflag = iVar4;
      iVar5 = iVar9;
    }
    else {
      if (param_3 != 0) {
        if (param_3 == 3) {
          __oflag = iVar11;
          iVar5 = iVar6;
          goto LAB_00ff7cc4;
        }
        iVar2 = iVar8;
        iVar7 = iVar10;
      }
      __oflag = iVar2;
      iVar5 = iVar7;
    }
  }
LAB_00ff7cc4:
  local_90 = auStack_80;
  if ((param_5 & 8) != 0) {
    __oflag = iVar5;
  }
  local_84 = 0x80;
  local_88 = 0;
  __file = (char *)FUN_0101160c(param_1,&local_90);
  piVar3 = __errno_location();
  do {
    *piVar3 = 0;
    iVar2 = open(__file,__oflag,(ulong)param_6);
    if (iVar2 != -1) {
      *param_2 = iVar2;
      if (iVar2 < 0) goto LAB_00ff7d8c;
      std::system_category();
      iVar2 = 0;
      goto LAB_00ff7d3c;
    }
  } while (*piVar3 == 4);
  *param_2 = -1;
LAB_00ff7d8c:
  std::generic_category();
  iVar2 = *piVar3;
LAB_00ff7d3c:
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return iVar2;
}

