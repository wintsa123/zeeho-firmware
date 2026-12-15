// 功能：功能未能确认；函数体调用了 FUN_003eef80。
// rea decompile_all
// name: FUN_003eef80
// address: 0x3eef80
// body: available
// range: 0x3eef80-0x3ef09f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003eef80(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  
  lVar4 = *(long *)(param_1 + 8);
  for (; (lVar4 != 0 && (*(long *)(param_2 + 8) != 0)); param_2 = *(long *)(param_2 + 8) + 8) {
    param_1 = lVar4 + 8;
    lVar4 = *(long *)(lVar4 + 0x10);
  }
  lVar4 = *(long *)(param_1 + 0x18);
  if ((lVar4 == 0) || (lVar5 = *(long *)(param_2 + 0x18), lVar5 == 0)) {
    lVar5 = *(long *)(param_1 + 0x50);
    if ((lVar5 == 0) || (lVar3 = *(long *)(param_2 + 0x50), lVar3 == 0)) {
      if (*(long *)(param_1 + 0x10) == 0) {
        return true;
      }
      if (*(long *)(param_2 + 0x10) == 0) {
        return true;
      }
      return *(char *)(*(long *)(param_1 + 0x10) + 0x18) ==
             *(char *)(*(long *)(param_2 + 0x10) + 0x18);
    }
    if (lVar4 == 0) {
      uVar7 = *(uint *)(lVar5 + 4);
      if (uVar7 != *(uint *)(lVar3 + 4)) {
        return false;
      }
      lVar4 = *(long *)(lVar5 + 0x18);
      lVar5 = *(long *)(lVar3 + 0x18);
      goto LAB_003eefec;
    }
    lVar5 = *(long *)(param_2 + 0x18);
  }
  uVar7 = *(uint *)(lVar4 + 0xc);
  if (uVar7 != *(uint *)(lVar5 + 0xc)) {
    return false;
  }
  lVar4 = *(long *)(lVar4 + 0x10);
  lVar5 = *(long *)(lVar5 + 0x10);
LAB_003eefec:
  if (uVar7 == 0) {
    return true;
  }
  uVar6 = 0;
  do {
    lVar3 = uVar6 * 0x78;
    uVar1 = (int)uVar6 + 1;
    uVar6 = (ulong)uVar1;
    cVar2 = FUN_003eef80(lVar4 + lVar3 + 0x20,lVar5 + lVar3 + 0x20);
    if (uVar7 <= uVar1) {
      return (bool)cVar2;
    }
  } while (cVar2 != '\0');
  return false;
}

