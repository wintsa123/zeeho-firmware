// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_004c9d40
// address: 0x4c9d40
// body: available
// range: 0x4c9d40-0x4c9e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c9d40(long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 8);
  FUN_0050c5e0();
  if (*(int *)(lVar3 + 0x80) == 2) {
    if (*(long *)(lVar3 + 0x28) != 0) {
      lVar2 = *(long *)(*(long *)(lVar3 + 0x50) + 0x30);
      if (lVar3 == *(long *)(lVar2 + 0xd0)) {
        *(undefined8 *)(lVar2 + 0xd0) = *(undefined8 *)(lVar3 + 0x70);
      }
      else {
        *(undefined8 *)(*(long *)(lVar3 + 0x68) + 0x70) = *(undefined8 *)(lVar3 + 0x70);
      }
      if (lVar3 == *(long *)(lVar2 + 0xd8)) {
        *(undefined8 *)(lVar2 + 0xd8) = *(undefined8 *)(lVar3 + 0x68);
      }
      else {
        *(undefined8 *)(*(long *)(lVar3 + 0x70) + 0x68) = *(undefined8 *)(lVar3 + 0x68);
      }
      *(undefined8 *)(lVar3 + 0x68) = 0;
      *(undefined8 *)(lVar3 + 0x70) = 0;
      *(undefined4 *)(lVar3 + 0x80) = 3;
      return;
    }
  }
  else if ((*(long *)(lVar3 + 0x28) == 0) &&
          ((((((*(byte *)(lVar3 + 0x40) & 1) == 0 ||
              (uVar1 = *(uint *)(lVar3 + 0x48), uVar1 == 0x151)) ||
             ((uVar1 & 0xfffffff7) - 0x103 < 2 ||
              (uVar1 - 0xf5 < 2 || (uVar1 == 0xfa || uVar1 == 0xff)))) ||
            ((uVar1 - 0xe2 < 2 || (uVar1 == 0x14e)))) ||
           ((0xd7 < uVar1 && ((uVar1 < 0xde || (uVar1 == 300)))))))) {
    lVar2 = *(long *)(*(long *)(lVar3 + 0x50) + 0x30);
    *(undefined8 *)(lVar3 + 0x68) = 0;
    *(undefined8 *)(lVar3 + 0x70) = *(undefined8 *)(lVar2 + 0xd0);
    if (*(long *)(lVar2 + 0xd0) == 0) {
      *(long *)(lVar2 + 0xd8) = lVar3;
    }
    else {
      *(long *)(*(long *)(lVar2 + 0xd0) + 0x68) = lVar3;
    }
    *(long *)(lVar2 + 0xd0) = lVar3;
    *(undefined4 *)(lVar3 + 0x80) = 2;
  }
  return;
}

