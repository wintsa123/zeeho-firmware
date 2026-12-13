// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fd4700
// address: 0xfd4700
// body: available
// range: 0xfd4700-0xfd488b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd4700(long param_1,char param_2)

{
  undefined **ppuVar1;
  byte bVar2;
  undefined8 uVar3;
  long lVar4;
  void *local_30;
  uint local_28;
  undefined *local_18;
  undefined8 local_10;
  
  local_30 = (void *)0x360000000000000;
  lVar4 = *(long *)(param_1 + 8);
  local_28 = 0x40;
  FUN_00fd1688(&local_18,&local_30);
  ppuVar1 = (undefined **)(lVar4 + 8);
  if (*(undefined **)(lVar4 + 8) == &DAT_0130b6a0) {
    if (local_18 != &DAT_0130b6a0) goto LAB_00fd47c8;
    if (ppuVar1 == &local_18) goto LAB_00fd4774;
    if (*(long *)(lVar4 + 0x10) != 0) {
      FUN_00fcdad4();
    }
    if (ppuVar1 == (undefined **)0x0) goto LAB_00fd4774;
    *(undefined **)(lVar4 + 8) = local_18;
  }
  else {
    if (local_18 != &DAT_0130b6a0) {
      FUN_00fcdf0c(ppuVar1,&local_18);
      goto LAB_00fd4774;
    }
LAB_00fd47c8:
    if ((ppuVar1 == &local_18) || (FUN_005deeac(ppuVar1), ppuVar1 == (undefined **)0x0))
    goto LAB_00fd4774;
    if (local_18 != &DAT_0130b6a0) {
      *(undefined **)(lVar4 + 8) = &DAT_0130b6c0;
      FUN_00fcdf0c(ppuVar1,&local_18);
      goto LAB_00fd4774;
    }
    *(undefined **)(lVar4 + 8) = &DAT_0130b6a0;
  }
  uVar3 = local_10;
  local_18 = &DAT_0130b6c0;
  local_10 = 0;
  *(undefined8 *)(lVar4 + 0x10) = uVar3;
LAB_00fd4774:
  FUN_005deeac(&local_18);
  if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
    operator_delete__(local_30);
  }
  if (param_2 != '\0') {
    lVar4 = *(long *)(param_1 + 8);
    if (*(undefined **)(lVar4 + 8) == &DAT_0130b6a0) {
      FUN_00fd3970(lVar4 + 8);
    }
    else {
      bVar2 = *(byte *)(lVar4 + 0x1a);
      *(byte *)(lVar4 + 0x1a) =
           bVar2 & 0xf0 | bVar2 & 7 | (byte)(((uint)(((ulong)bVar2 ^ 8) >> 3) & 1) << 3);
    }
  }
  FUN_00d77bb4(*(long *)(param_1 + 8) + 0x20,0);
  return;
}

