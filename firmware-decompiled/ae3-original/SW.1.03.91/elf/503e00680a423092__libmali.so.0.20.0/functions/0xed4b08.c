// 功能：功能未能确认；函数体调用了 FUN_00f04b50。
// rea decompile_all
// name: FUN_00ed4b08
// address: 0xed4b08
// body: available
// range: 0xed4b08-0xed4cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00ed4b08(long *param_1,char param_2,long param_3,char param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  byte bVar6;
  
  lVar5 = *param_1;
  if (lVar5 == param_3) {
    return 0x30;
  }
  if (*(char *)(lVar5 + 8) == '\x10') {
    bVar6 = *(byte *)(param_3 + 8);
    if (bVar6 != 0x10) {
      uVar2 = FUN_00f04b50(lVar5);
      uVar3 = FUN_00f04b50(param_3);
      if (bVar6 == 0xb) {
        return 0x30;
      }
      if (bVar6 - 1 < 6) {
        cVar1 = '\x10';
        goto LAB_00ed4bc8;
      }
      goto LAB_00ed4b68;
    }
    if (*(long *)(lVar5 + 0x20) != *(long *)(param_3 + 0x20)) {
      return 0x30;
    }
    lVar5 = *(long *)(lVar5 + 0x18);
    param_3 = *(long *)(param_3 + 0x18);
  }
  uVar2 = FUN_00f04b50(lVar5);
  uVar3 = FUN_00f04b50(param_3);
  bVar6 = *(byte *)(param_3 + 8);
  if (bVar6 == 0xb) {
    bVar6 = *(byte *)(lVar5 + 8);
    if (bVar6 != 0xb) {
      if (bVar6 - 1 < 6) {
        uVar4 = 0x29;
        if (param_4 == '\0') {
          uVar4 = 0x28;
        }
        return uVar4;
      }
      uVar4 = 0x30;
      if (bVar6 != 0x10) {
        uVar4 = 0x2e;
      }
      return uVar4;
    }
    if (uVar3 < uVar2) {
      return 0x25;
    }
    if (uVar3 <= uVar2) {
      return 0x30;
    }
    uVar4 = 0x27;
    if (param_2 == '\0') {
      uVar4 = 0x26;
    }
    return uVar4;
  }
  if (bVar6 - 1 < 6) {
    cVar1 = *(char *)(lVar5 + 8);
    if (cVar1 == '\v') {
      uVar4 = 0x2b;
      if (param_2 == '\0') {
        uVar4 = 0x2a;
      }
      return uVar4;
    }
LAB_00ed4bc8:
    if (5 < (byte)(cVar1 - 1U)) {
      return 0x30;
    }
    if (uVar3 < uVar2) {
      return 0x2c;
    }
    uVar4 = 0x30;
    if (uVar2 < uVar3) {
      uVar4 = 0x2d;
    }
    return uVar4;
  }
LAB_00ed4b68:
  if (bVar6 == 0x10) {
    return 0x30;
  }
  uVar4 = 0x30;
  if (((bVar6 == 0xf) && (uVar4 = 0x2f, *(char *)(lVar5 + 8) == '\x0f')) &&
     (uVar4 = 0x30, *(uint *)(param_3 + 8) >> 8 != *(uint *)(lVar5 + 8) >> 8)) {
    uVar4 = 0x31;
  }
  return uVar4;
}

