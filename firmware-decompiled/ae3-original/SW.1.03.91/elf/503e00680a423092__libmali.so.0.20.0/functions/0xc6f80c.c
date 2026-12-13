// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00c6f80c
// address: 0xc6f80c
// body: available
// range: 0xc6f80c-0xc6f9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c6f80c(long param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  cVar2 = *(char *)(param_1 + 0x10);
  if (cVar2 == 'H') {
    param_1 = *(long *)(param_1 + -0x18);
    cVar2 = *(char *)(param_1 + 0x10);
  }
  if (cVar2 != 'P') {
    return false;
  }
  bVar1 = *(byte *)(param_1 + 0x17) & 0x40;
  if (bVar1 == 0) {
    plVar5 = (long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
  }
  else {
    plVar5 = *(long **)(param_1 + -8);
  }
  lVar7 = *plVar5;
  if (*(byte *)(lVar7 + 0x10) < 0x18) {
    return false;
  }
  if (1 < (byte)(*(byte *)(lVar7 + 0x10) + 0xb4)) {
    return false;
  }
  lVar6 = *(long *)(lVar7 + -0x30);
  if (*(byte *)(lVar6 + 0x10) < 0x18) {
    return false;
  }
  lVar7 = *(long *)(lVar7 + -0x18);
  bVar3 = *(byte *)(lVar7 + 0x10);
  if (bVar3 < 0x18) {
    return false;
  }
  if (bVar1 == 0) {
    param_1 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
    lVar8 = *(long *)(param_1 + 0x18);
  }
  else {
    param_1 = *(long *)(param_1 + -8);
    lVar8 = *(long *)(param_1 + 0x18);
  }
  if (lVar8 == 0) {
    return false;
  }
  lVar9 = *(long *)(param_1 + 0x30);
  if (lVar9 == 0) {
    return false;
  }
  if (*(byte *)(lVar6 + 0x10) != 0x37) {
    return false;
  }
  bVar1 = *(byte *)(lVar6 + 0x17) & 0x40;
  if (bVar1 == 0) {
    uVar4 = (ulong)*(uint *)(lVar6 + 0x14);
    if (*(long *)(lVar6 + (uVar4 & 0xfffffff) * -0x18) == lVar8) goto LAB_00c6f8fc;
  }
  else {
    plVar5 = *(long **)(lVar6 + -8);
    if (*plVar5 != lVar8) goto LAB_00c6f91c;
LAB_00c6f8fc:
    if (bVar3 == 0x37) {
      if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
        plVar5 = (long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        plVar5 = *(long **)(lVar7 + -8);
      }
      if (lVar9 == *plVar5) {
        return true;
      }
    }
    if (bVar1 != 0) {
      plVar5 = *(long **)(lVar6 + -8);
      goto LAB_00c6f91c;
    }
    uVar4 = (ulong)*(uint *)(lVar6 + 0x14);
  }
  plVar5 = (long *)(lVar6 + (uVar4 & 0xfffffff) * -0x18);
LAB_00c6f91c:
  if ((lVar9 != *plVar5) || (bVar3 != 0x37)) {
    return false;
  }
  if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
    plVar5 = (long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
  }
  else {
    plVar5 = *(long **)(lVar7 + -8);
  }
  return *plVar5 == lVar8;
}

