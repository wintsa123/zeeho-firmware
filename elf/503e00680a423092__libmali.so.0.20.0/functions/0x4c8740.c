// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_004c8740
// address: 0x4c8740
// body: available
// range: 0x4c8740-0x4c896f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c8740(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_2 + 0x50);
  if (*(long *)(param_1 + 0x58) == 0) {
    uVar2 = *(ulong *)(param_1 + 0x78);
    if ((uVar2 < 2) && (lVar3 = *(long *)(lVar4 + 0x40), lVar3 != 0)) {
LAB_004c8944:
      if (*(int *)(lVar3 + 0x48) == 0x48) goto LAB_004c893c;
      lVar1 = 0;
      do {
        lVar1 = lVar1 + 0x100000000;
        *(long *)(lVar3 + 0x78) = lVar1;
        lVar3 = *(long *)(lVar3 + 0x60);
      } while (lVar3 != 0);
      uVar2 = *(ulong *)(param_1 + 0x78);
    }
LAB_004c8918:
    *(ulong *)(param_2 + 0x78) = uVar2 >> 1;
  }
  else {
    lVar3 = *(long *)(*(long *)(param_1 + 0x58) + 0x78);
    uVar2 = *(long *)(param_1 + 0x78) - lVar3;
    if ((uVar2 < 2) && (lVar1 = *(long *)(lVar4 + 0x40), lVar1 != 0)) {
LAB_004c88b4:
      if (*(int *)(lVar1 + 0x48) == 0x48) goto LAB_004c88ac;
      lVar3 = 0;
      do {
        lVar3 = lVar3 + 0x100000000;
        *(long *)(lVar1 + 0x78) = lVar3;
        lVar1 = *(long *)(lVar1 + 0x60);
      } while (lVar1 != 0);
      lVar3 = *(long *)(*(long *)(param_1 + 0x58) + 0x78);
      uVar2 = *(long *)(param_1 + 0x78) - lVar3;
    }
LAB_004c876c:
    *(ulong *)(param_2 + 0x78) = lVar3 + (uVar2 >> 1);
  }
  if (param_2 == *(long *)(lVar4 + 0x40)) {
    *(undefined8 *)(lVar4 + 0x40) = *(undefined8 *)(param_2 + 0x60);
    lVar3 = *(long *)(lVar4 + 0x48);
  }
  else {
    *(undefined8 *)(*(long *)(param_2 + 0x58) + 0x60) = *(undefined8 *)(param_2 + 0x60);
    lVar3 = *(long *)(lVar4 + 0x48);
  }
  if (param_2 == lVar3) {
    *(undefined8 *)(lVar4 + 0x48) = *(undefined8 *)(param_2 + 0x58);
  }
  else {
    *(undefined8 *)(*(long *)(param_2 + 0x60) + 0x58) = *(undefined8 *)(param_2 + 0x58);
  }
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(int *)(lVar4 + 0xc4) = *(int *)(lVar4 + 0xc4) + -1;
  if (*(long *)(param_1 + 0x58) == 0) {
    *(undefined8 *)(param_2 + 0x60) = *(undefined8 *)(lVar4 + 0x40);
    if (*(long *)(lVar4 + 0x40) == 0) {
      *(long *)(lVar4 + 0x48) = param_2;
      *(long *)(lVar4 + 0x40) = param_2;
    }
    else {
      *(long *)(*(long *)(lVar4 + 0x40) + 0x58) = param_2;
      *(long *)(lVar4 + 0x40) = param_2;
    }
  }
  else {
    *(long *)(param_2 + 0x58) = *(long *)(param_1 + 0x58);
    *(long *)(*(long *)(param_1 + 0x58) + 0x60) = param_2;
    *(long *)(param_2 + 0x60) = param_1;
    *(long *)(param_1 + 0x58) = param_2;
  }
  *(int *)(lVar4 + 0xc4) = *(int *)(lVar4 + 0xc4) + 1;
  for (lVar3 = *(long *)(param_2 + 0x20); lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x18)) {
    while (((lVar1 = *(long *)(lVar3 + 8), *(int *)(lVar1 + 0x48) != 0x48 &&
            (*(long *)(lVar1 + 0x50) == lVar4)) &&
           (*(ulong *)(param_2 + 0x78) < *(ulong *)(lVar1 + 0x78)))) {
      FUN_004c8740(param_2);
      lVar3 = *(long *)(lVar3 + 0x18);
      if (lVar3 == 0) goto LAB_004c8830;
    }
  }
LAB_004c8830:
  lVar4 = *(long *)(param_2 + 0x30);
  do {
    if (lVar4 == 0) {
      return;
    }
    while ((*(long *)(*(long *)(lVar4 + 8) + 0x50) == *(long *)(param_2 + 0x50) &&
           (*(ulong *)(param_2 + 0x78) < *(ulong *)(*(long *)(lVar4 + 8) + 0x78)))) {
      FUN_004c8740(param_2);
      lVar4 = *(long *)(lVar4 + 0x18);
      if (lVar4 == 0) {
        return;
      }
    }
    lVar4 = *(long *)(lVar4 + 0x18);
  } while( true );
LAB_004c893c:
  lVar3 = *(long *)(lVar3 + 0x60);
  if (lVar3 == 0) goto LAB_004c8918;
  goto LAB_004c8944;
LAB_004c88ac:
  lVar1 = *(long *)(lVar1 + 0x60);
  if (lVar1 == 0) goto LAB_004c876c;
  goto LAB_004c88b4;
}

