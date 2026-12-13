// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00865880
// address: 0x865880
// body: available
// range: 0x865880-0x865a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00865880(undefined8 param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  void *pvVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  lVar7 = *(long *)(param_2 + 0x50);
  lVar1 = lVar7 + 0x18;
  uVar2 = *(uint *)(lVar7 + 0x20);
  if (uVar2 < 0x41) {
    bVar4 = *(long *)(lVar7 + 0x18) == 0;
  }
  else {
    uVar5 = FUN_00fd9f6c(lVar1);
    bVar4 = uVar2 == uVar5;
  }
  if (bVar4) {
    return false;
  }
  bVar4 = false;
  if ((*(byte *)(param_2 + 0x1a) >> 3 & 1) != 0) {
    return false;
  }
  local_8 = uVar2;
  if (uVar2 < 0x41) {
    local_10 = *(void **)(lVar7 + 0x18);
    if ((local_10 != (void *)0x0) && (((long)local_10 - 1U & (ulong)local_10) == 0)) {
      return true;
    }
  }
  else {
    iVar6 = FUN_00fda1f4(lVar1);
    if (iVar6 == 1) {
      return true;
    }
    FUN_00fd8bd8(&local_10,lVar1);
    if (0x40 < local_8) {
      FUN_00fd9788(&local_10);
      goto LAB_00865970;
    }
  }
  local_10 = (void *)(0xffffffffffffffffU >> (-local_8 & 0x3f) &
                     ((ulong)local_10 ^ 0xffffffffffffffff));
LAB_00865970:
  FUN_00fd8e14(&local_10);
  uVar2 = local_8;
  pvVar3 = local_10;
  local_18 = local_8;
  local_20 = local_10;
  local_8 = 0;
  if (uVar2 < 0x41) {
    if (local_10 != (void *)0x0) {
      bVar4 = ((long)local_10 - 1U & (ulong)local_10) == 0;
    }
  }
  else {
    iVar6 = FUN_00fda1f4(&local_20);
    bVar4 = iVar6 == 1;
    if (((pvVar3 != (void *)0x0) && (operator_delete__(pvVar3), 0x40 < local_8)) &&
       (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
      return bVar4;
    }
  }
  return bVar4;
}

