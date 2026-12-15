// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0x88 处的操作。
// rea decompile_all
// name: FUN_004d34e0
// address: 0x4d34e0
// body: available
// range: 0x4d34e0-0x4d3617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004d34e0(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  
  lVar3 = *(long *)(param_1 + 0x50);
  lVar8 = *(long *)(lVar3 + 0x30);
  if (*(int *)(param_1 + 0x48) == 0xe1) {
    lVar3 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
  }
  lVar3 = FUN_004c8f40(lVar3,*(int *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x44));
  if (lVar3 != 0) {
    uVar7 = 0;
    *(byte *)(lVar3 + 0x40) = *(byte *)(lVar3 + 0x40) & 0xfe | *(byte *)(param_1 + 0x40) & 1;
    *(uint *)(lVar3 + 0x40) =
         *(uint *)(lVar3 + 0x40) & 0xfffe0000 |
         *(uint *)(lVar3 + 0x40) & 1 | (*(uint *)(param_1 + 0x40) >> 1 & 0xffff) << 1;
    uVar1 = *(undefined8 *)(param_1 + 0xa0);
    *(undefined8 *)(lVar3 + 0x98) = *(undefined8 *)(param_1 + 0x98);
    *(undefined8 *)(lVar3 + 0xa0) = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0xb0);
    *(undefined8 *)(lVar3 + 0xa8) = *(undefined8 *)(param_1 + 0xa8);
    *(undefined8 *)(lVar3 + 0xb0) = uVar1;
    *(undefined8 *)(lVar3 + 0x88) = 0;
    iVar2 = *(int *)(param_1 + 0x48);
    while ((iVar2 != 0x48 && (lVar4 = *(long *)(param_1 + 0x20), lVar4 != 0))) {
      uVar6 = 0;
      lVar5 = lVar4;
      do {
        lVar5 = *(long *)(lVar5 + 0x18);
        uVar6 = uVar6 + 1;
      } while (lVar5 != 0);
      if (uVar6 <= uVar7) break;
      uVar6 = *(uint *)(lVar4 + 0x40);
      while (uVar7 != uVar6) {
        lVar4 = *(long *)(lVar4 + 0x18);
        uVar6 = *(uint *)(lVar4 + 0x40);
      }
      iVar2 = FUN_004d0e60(lVar3,uVar7,*(undefined8 *)(lVar4 + 8));
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0x48);
      uVar7 = uVar7 + 1;
    }
    if ((*(int *)(lVar3 + 0x48) != 0xe1) || (iVar2 = FUN_00513ea0(lVar8 + 0x68,lVar3), iVar2 != 0))
    {
      return lVar3;
    }
  }
  return 0;
}

