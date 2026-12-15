// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_003a48a0
// address: 0x3a48a0
// body: available
// range: 0x3a48a0-0x3a4c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_003a48a0(long param_1,ulong param_2,ulong param_3)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  char cVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong local_10;
  long *local_8;
  
  uVar9 = param_3 & 0xffffffff;
  lVar8 = *(long *)(param_1 + 0x60);
  if (lVar8 != 0) {
    lVar10 = *(long *)(lVar8 + 0x10);
    uVar7 = *(ulong *)(lVar8 + 0x20);
    if (*(char *)(lVar10 + 9) == '\0') {
      if (*(ulong *)(lVar8 + 0x28) <= uVar7) goto LAB_003a48e8;
    }
    else {
      lVar6 = 1L << ((ulong)*(byte *)(*(long *)(lVar10 + 0x80) + 0x10) & 0x3f);
      uVar5 = -lVar6 & (uVar7 - 1) + lVar6;
      if (uVar7 < uVar5) {
        uVar7 = uVar5;
      }
      if (*(ulong *)(lVar8 + 0x28) <= uVar7) goto LAB_003a48e8;
    }
    local_8 = (long *)(uVar7 + *(long *)(*(long *)(lVar8 + 0x18) + 8));
    cVar4 = FUN_003a8000(&local_8,uVar9,0);
    if ((((cVar4 != '\0') &&
         (uVar7 = (long)local_8 - *(long *)(*(long *)(lVar8 + 0x18) + 8), param_2 <= ~uVar7)) &&
        (uVar7 = param_2 + uVar7, uVar7 <= *(ulong *)(lVar8 + 0x28))) && (local_8 != (long *)0x0)) {
      *(ulong *)(lVar8 + 0x20) = uVar7;
      *(undefined1 *)(lVar10 + 9) = 0;
      return local_8;
    }
  }
LAB_003a48e8:
  if ((*(long *)(param_1 + 0x70) != 0) && (lVar8 = *(long *)(param_1 + 0x70) + -8, lVar8 != 0)) {
    do {
      lVar10 = *(long *)(lVar8 + 0x18);
      uVar7 = *(ulong *)(lVar8 + 0x28);
      if (*(char *)(lVar10 + 9) != '\0') {
        lVar6 = 1L << ((ulong)*(byte *)(*(long *)(lVar10 + 0x80) + 0x10) & 0x3f);
        uVar5 = -lVar6 & (uVar7 - 1) + lVar6;
        if (uVar7 < uVar5) {
          uVar7 = uVar5;
        }
      }
      if (uVar7 < *(ulong *)(lVar8 + 0x30)) {
        local_8 = (long *)(uVar7 + *(long *)(*(long *)(lVar8 + 0x20) + 8));
        cVar4 = FUN_003a8000(&local_8,uVar9,0);
        plVar1 = local_8;
        if (((cVar4 != '\0') &&
            (uVar5 = (long)local_8 - *(long *)(*(long *)(lVar8 + 0x20) + 8), uVar7 = param_2 + uVar5
            , param_2 <= ~uVar5)) &&
           ((uVar7 <= *(ulong *)(lVar8 + 0x30) && (local_8 != (long *)0x0)))) {
          *(ulong *)(lVar8 + 0x28) = uVar7;
          *(undefined1 *)(lVar10 + 9) = 0;
          FUN_0053b0e0(param_1 + 0x70,lVar8 + 8);
          FUN_0053b280(param_1 + 0x60,lVar8 + 8);
          return plVar1;
        }
      }
      plVar1 = (long *)(lVar8 + 8);
      lVar8 = *plVar1 + -8;
    } while ((*plVar1 != 0) && (lVar8 != 0));
  }
  local_10 = 1L << ((ulong)*(byte *)(param_1 + 8) & 0x3f);
  uVar7 = (param_2 - 1) + (1L << (param_3 & 0x3f));
  if (local_10 < uVar7) {
    if (uVar7 == 1) {
      *(undefined1 *)(param_1 + 8) = 0;
      local_10 = 1;
    }
    else {
      uVar3 = 0x40 - (int)LZCOUNT(uVar7 - 1);
      local_10 = 1L << ((ulong)uVar3 & 0x3f);
      *(char *)(param_1 + 8) = (char)uVar3;
    }
  }
  lVar8 = FUN_003aa0c0(*(undefined8 *)(param_1 + 0x80),&local_10,local_10);
  if (lVar8 != 0) {
    lVar10 = FUN_003a7460(param_1 + 0x10,&local_8);
    plVar1 = local_8;
    if (lVar10 == 0) {
      FUN_003aa5c0(*(undefined8 *)(param_1 + 0x80),lVar8);
    }
    else {
      plVar2 = local_8 + 1;
      *local_8 = lVar10;
      local_8[3] = param_1;
      local_8[4] = lVar8;
      local_8[6] = local_10;
      FUN_0053b280(param_1 + 0x60,plVar2);
      lVar8 = plVar1[3];
      plVar1[5] = 0;
      uVar7 = 0;
      if (*(char *)(lVar8 + 9) != '\0') {
        lVar10 = 1L << ((ulong)*(byte *)(*(long *)(lVar8 + 0x80) + 0x10) & 0x3f);
        uVar7 = -lVar10 & lVar10 - 1U;
      }
      if (uVar7 < (ulong)plVar1[6]) {
        local_8 = (long *)(uVar7 + *(long *)(plVar1[4] + 8));
        cVar4 = FUN_003a8000(&local_8,uVar9,0);
        if ((((cVar4 != '\0') &&
             (uVar9 = (long)local_8 - *(long *)(plVar1[4] + 8), param_2 <= ~uVar9)) &&
            (param_2 = param_2 + uVar9, param_2 <= (ulong)plVar1[6])) && (local_8 != (long *)0x0)) {
          plVar1[5] = param_2;
          *(undefined1 *)(lVar8 + 9) = 0;
          return local_8;
        }
      }
      FUN_0053b0e0(param_1 + 0x60,plVar2);
      lVar8 = plVar1[3];
      FUN_003aa5c0(*(undefined8 *)(lVar8 + 0x80),plVar1[4]);
      FUN_003a7800(lVar8 + 0x10,*plVar1);
    }
  }
  return (long *)0x0;
}

