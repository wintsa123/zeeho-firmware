// 功能：功能未能确认；函数体调用了 FUN_00385720。
// rea decompile_all
// name: FUN_00385720
// address: 0x385720
// body: available
// range: 0x385720-0x38589b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00385720(long param_1)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  
  iVar4 = *(int *)(param_1 + 0x3c);
  if (iVar4 == 8) {
    bVar3 = *(byte *)(param_1 + 0x84);
    lVar2 = param_1;
    do {
      param_1 = *(long *)(lVar2 + 0x18);
      bVar3 = *(byte *)(param_1 + 0x84) | bVar3;
      *(byte *)(param_1 + 0x84) = bVar3;
      *(byte *)(param_1 + 0x85) = *(byte *)(lVar2 + 0x85) | *(byte *)(param_1 + 0x85);
      iVar4 = *(int *)(param_1 + 0x3c);
      *(byte *)(param_1 + 0x87) = *(byte *)(lVar2 + 0x87) | *(byte *)(param_1 + 0x87);
      *(byte *)(param_1 + 0x86) = *(byte *)(lVar2 + 0x86) | *(byte *)(param_1 + 0x86);
      lVar2 = param_1;
    } while (iVar4 == 8);
  }
  if (iVar4 == 6) {
    uVar5 = 0;
    if (*(int *)(param_1 + 0x18) != 0) {
      do {
        lVar2 = *(long *)(*(long *)(param_1 + 0x20) + uVar5 * 8);
        uVar1 = (int)uVar5 + 1;
        uVar5 = (ulong)uVar1;
        *(byte *)(lVar2 + 0x84) = *(byte *)(param_1 + 0x84) | *(byte *)(lVar2 + 0x84);
        *(byte *)(lVar2 + 0x85) = *(byte *)(param_1 + 0x85) | *(byte *)(lVar2 + 0x85);
        *(byte *)(lVar2 + 0x87) = *(byte *)(param_1 + 0x87) | *(byte *)(lVar2 + 0x87);
        *(byte *)(lVar2 + 0x86) = *(byte *)(param_1 + 0x86) | *(byte *)(lVar2 + 0x86);
        FUN_00385720(lVar2);
      } while (uVar1 < *(uint *)(param_1 + 0x18));
      return;
    }
  }
  else if ((iVar4 == 10) && (*(int *)(param_1 + 0x18) != 0)) {
    uVar5 = 0;
    do {
      lVar2 = *(long *)(*(long *)(param_1 + 0x20) + uVar5 * 8);
      uVar1 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar1;
      *(byte *)(lVar2 + 0x84) = *(byte *)(param_1 + 0x84) | *(byte *)(lVar2 + 0x84);
      *(byte *)(lVar2 + 0x85) = *(byte *)(param_1 + 0x85) | *(byte *)(lVar2 + 0x85);
      *(byte *)(lVar2 + 0x87) = *(byte *)(param_1 + 0x87) | *(byte *)(lVar2 + 0x87);
      *(byte *)(lVar2 + 0x86) = *(byte *)(param_1 + 0x86) | *(byte *)(lVar2 + 0x86);
      FUN_00385720(lVar2);
    } while (uVar1 < *(uint *)(param_1 + 0x18));
    return;
  }
  return;
}

