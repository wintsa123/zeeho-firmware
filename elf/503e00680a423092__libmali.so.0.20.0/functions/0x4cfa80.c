// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_004cfa80
// address: 0x4cfa80
// body: available
// range: 0x4cfa80-0x4cfcbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4cfbf0 to 0x4c8740 FUN_004c8740 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004cfa80(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) | 1;
  if (*(int *)(param_1 + 0x80) == 2) {
    lVar1 = *(long *)(*(long *)(param_1 + 0x50) + 0x30);
    if (param_1 == *(long *)(lVar1 + 0xd0)) {
      *(undefined8 *)(lVar1 + 0xd0) = *(undefined8 *)(param_1 + 0x70);
    }
    else {
      *(undefined8 *)(*(long *)(param_1 + 0x68) + 0x70) = *(undefined8 *)(param_1 + 0x70);
    }
    if (param_1 == *(long *)(lVar1 + 0xd8)) {
      *(undefined8 *)(lVar1 + 0xd8) = *(undefined8 *)(param_1 + 0x68);
    }
    else {
      *(undefined8 *)(*(long *)(param_1 + 0x70) + 0x68) = *(undefined8 *)(param_1 + 0x68);
    }
    lVar1 = *(long *)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x68) = 0;
    *(undefined8 *)(param_1 + 0x70) = 0;
    if (param_1 == *(long *)(lVar1 + 0x40)) goto LAB_004cfc44;
LAB_004cfaa8:
    *(undefined8 *)(*(long *)(param_1 + 0x58) + 0x60) = *(undefined8 *)(param_1 + 0x60);
    if (param_1 != *(long *)(lVar1 + 0x48)) goto LAB_004cfac0;
LAB_004cfc58:
    *(undefined8 *)(lVar1 + 0x48) = *(undefined8 *)(param_1 + 0x58);
  }
  else {
    lVar1 = *(long *)(param_1 + 0x50);
    if (param_1 != *(long *)(lVar1 + 0x40)) goto LAB_004cfaa8;
LAB_004cfc44:
    *(undefined8 *)(lVar1 + 0x40) = *(undefined8 *)(param_1 + 0x60);
    if (param_1 == *(long *)(lVar1 + 0x48)) goto LAB_004cfc58;
LAB_004cfac0:
    *(undefined8 *)(*(long *)(param_1 + 0x60) + 0x58) = *(undefined8 *)(param_1 + 0x58);
  }
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(int *)(lVar1 + 0xc4) = *(int *)(lVar1 + 0xc4) + -1;
  *(long *)(param_1 + 0x50) = param_2;
  *(undefined4 *)(param_1 + 0x80) = 3;
  if (*(long *)(param_2 + 0x48) == 0) {
    lVar1 = 0x100000000;
  }
  else {
    lVar1 = *(long *)(*(long *)(param_2 + 0x48) + 0x78) + 0x100000000;
  }
  *(long *)(param_1 + 0x78) = lVar1;
  lVar1 = *(long *)(param_2 + 0x48);
  if ((lVar1 == 0) || (*(long *)(lVar1 + 0x60) == 0)) {
    *(long *)(param_1 + 0x58) = lVar1;
    if (*(long *)(param_2 + 0x48) == 0) {
      *(long *)(param_2 + 0x40) = param_1;
      *(long *)(param_2 + 0x48) = param_1;
    }
    else {
      *(long *)(*(long *)(param_2 + 0x48) + 0x60) = param_1;
      *(long *)(param_2 + 0x48) = param_1;
    }
  }
  else {
    *(long *)(param_1 + 0x60) = *(long *)(lVar1 + 0x60);
    *(long *)(*(long *)(lVar1 + 0x60) + 0x58) = param_1;
    *(long *)(param_1 + 0x58) = lVar1;
    *(long *)(lVar1 + 0x60) = param_1;
  }
  *(int *)(param_2 + 0xc4) = *(int *)(param_2 + 0xc4) + 1;
  lVar1 = *(long *)(param_1 + 0x28);
  if (lVar1 == 0) {
    lVar1 = *(long *)(param_1 + 0x38);
    lVar4 = 0;
    uVar3 = 0xffffffffffffffff;
    if (lVar1 == 0) {
      return;
    }
  }
  else {
    lVar4 = 0;
    uVar3 = 0xffffffffffffffff;
    do {
      lVar2 = *(long *)(lVar1 + 0x10);
      if ((((*(int *)(lVar2 + 0x48) != 0x48) && (*(int *)(lVar2 + 0x48) != 0x13f)) &&
          (*(long *)(lVar2 + 0x50) == *(long *)(param_1 + 0x50))) &&
         (*(ulong *)(lVar2 + 0x78) < uVar3)) {
        uVar3 = *(ulong *)(lVar2 + 0x78);
        lVar4 = lVar2;
      }
      lVar1 = *(long *)(lVar1 + 0x20);
    } while (lVar1 != 0);
    lVar1 = *(long *)(param_1 + 0x38);
    if (lVar1 == 0) goto LAB_004cfbb8;
  }
  do {
    while( true ) {
      lVar2 = *(long *)(lVar1 + 0x10);
      if ((*(long *)(lVar2 + 0x50) != *(long *)(param_1 + 0x50)) ||
         (uVar3 <= *(ulong *)(lVar2 + 0x78))) break;
      lVar1 = *(long *)(lVar1 + 0x20);
      uVar3 = *(ulong *)(lVar2 + 0x78);
      lVar4 = lVar2;
      if (lVar1 == 0) goto LAB_004cfbb8;
    }
    lVar1 = *(long *)(lVar1 + 0x20);
  } while (lVar1 != 0);
LAB_004cfbb8:
  if ((lVar4 == 0) || (*(ulong *)(param_1 + 0x78) <= *(ulong *)(lVar4 + 0x78))) {
    return;
  }
  FUN_004c8740(lVar4,param_1);
  return;
}

