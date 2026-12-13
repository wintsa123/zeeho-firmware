// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_004d47c0
// address: 0x4d47c0
// body: available
// range: 0x4d47c0-0x4d49c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d499c to 0x4c8540 FUN_004c8540 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d47c0(long param_1,int param_2,long param_3)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  
  lVar3 = *(long *)(param_1 + 0x20);
  while( true ) {
    if (lVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x4d4978);
      (*pcVar1)();
    }
    if (param_2 == *(int *)(lVar3 + 0x40)) break;
    lVar3 = *(long *)(lVar3 + 0x18);
  }
  uVar7 = *(undefined8 *)(lVar3 + 8);
  FUN_0050c440(lVar3,0);
  FUN_004d0c00(uVar7);
  FUN_004d0c00(param_3);
  lVar3 = *(long *)(param_3 + 0x28);
  if (lVar3 == 0) {
    lVar3 = *(long *)(param_3 + 0x38);
    lVar2 = 0;
    uVar6 = 0xffffffffffffffff;
    if (lVar3 != 0) goto LAB_004d4858;
  }
  else {
    lVar2 = 0;
    uVar6 = 0xffffffffffffffff;
    do {
      lVar5 = *(long *)(lVar3 + 0x10);
      if ((((*(int *)(lVar5 + 0x48) != 0x48) && (*(int *)(lVar5 + 0x48) != 0x13f)) &&
          (*(long *)(lVar5 + 0x50) == *(long *)(param_3 + 0x50))) &&
         (*(ulong *)(lVar5 + 0x78) < uVar6)) {
        lVar2 = lVar5;
        uVar6 = *(ulong *)(lVar5 + 0x78);
      }
      lVar3 = *(long *)(lVar3 + 0x20);
    } while (lVar3 != 0);
    lVar3 = *(long *)(param_3 + 0x38);
    if (lVar3 != 0) {
LAB_004d4858:
      do {
        while ((lVar5 = *(long *)(lVar3 + 0x10),
               *(long *)(lVar5 + 0x50) == *(long *)(param_3 + 0x50) &&
               (*(ulong *)(lVar5 + 0x78) < uVar6))) {
          lVar3 = *(long *)(lVar3 + 0x20);
          lVar2 = lVar5;
          uVar6 = *(ulong *)(lVar5 + 0x78);
          if (lVar3 == 0) goto LAB_004d4894;
        }
        lVar3 = *(long *)(lVar3 + 0x20);
      } while (lVar3 != 0);
    }
LAB_004d4894:
    if ((lVar2 != 0) && (*(ulong *)(lVar2 + 0x78) < *(ulong *)(param_3 + 0x78))) {
      FUN_004c8740(lVar2,param_3);
    }
  }
  lVar3 = *(long *)(param_1 + 0x20);
  if (lVar3 == 0) {
    lVar3 = *(long *)(param_1 + 0x30);
    lVar2 = 0;
    uVar6 = 0;
    if (lVar3 == 0) {
      return;
    }
  }
  else {
    lVar2 = 0;
    uVar6 = 0;
    do {
      while (((lVar5 = *(long *)(lVar3 + 8), *(int *)(lVar5 + 0x48) != 0x48 &&
              (*(long *)(lVar5 + 0x50) == *(long *)(param_1 + 0x50))) &&
             (uVar4 = *(ulong *)(lVar5 + 0x78), uVar6 < uVar4))) {
        lVar3 = *(long *)(lVar3 + 0x18);
        lVar2 = lVar5;
        uVar6 = uVar4;
        if (lVar3 == 0) goto LAB_004d4908;
      }
      lVar3 = *(long *)(lVar3 + 0x18);
    } while (lVar3 != 0);
LAB_004d4908:
    lVar3 = *(long *)(param_1 + 0x30);
    if (lVar3 == 0) goto LAB_004d494c;
  }
  do {
    while ((lVar5 = *(long *)(lVar3 + 8), *(long *)(param_1 + 0x50) == *(long *)(lVar5 + 0x50) &&
           (uVar6 < *(ulong *)(lVar5 + 0x78)))) {
      lVar3 = *(long *)(lVar3 + 0x18);
      lVar2 = lVar5;
      uVar6 = *(ulong *)(lVar5 + 0x78);
      if (lVar3 == 0) goto LAB_004d494c;
    }
    lVar3 = *(long *)(lVar3 + 0x18);
  } while (lVar3 != 0);
LAB_004d494c:
  if ((lVar2 == 0) || (*(ulong *)(lVar2 + 0x78) <= *(ulong *)(param_1 + 0x78))) {
    return;
  }
  FUN_004c8540(lVar2,param_1);
  return;
}

