// 功能：功能未能确认；函数体调用了 FUN_00a245d4、FUN_00a59d64。
// rea decompile_all
// name: FUN_00b1b3b0
// address: 0xb1b3b0
// body: available
// range: 0xb1b3b0-0xb1b4df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00b1b3b0(long param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  ushort uVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar7 = 0;
  uVar8 = *(long *)(param_1 + 0x60) - *(long *)(param_1 + 0x58) >> 3;
  if (((int)uVar8 == 1) && (*(long *)(param_1 + 0x40) != *(long *)(param_1 + 0x48))) {
    lVar5 = FUN_00a245d4();
    if (lVar5 != param_1 + 0x18) {
      uVar1 = *(ushort *)(lVar5 + 0x36);
      if (((uVar1 & 0xc) == 0) || ((uVar1 & 4) != 0)) {
        uVar2 = (uint)((ulong)*(undefined8 *)(*(long *)(lVar5 + 0x18) + 8) >> 8) & 1;
      }
      else {
        uVar2 = FUN_00a59d64(lVar5,0x100,uVar8 & 0xffffffff);
        uVar2 = uVar2 & 0xff;
        uVar1 = *(ushort *)(lVar5 + 0x36);
      }
      uVar6 = uVar1 & 4;
      if (((uVar1 & 0xc) == 0) || (uVar6 != 0)) {
        uVar3 = (uint)(*(ulong *)(*(long *)(lVar5 + 0x18) + 8) >> 6) & 1;
      }
      else {
        uVar3 = FUN_00a59d64(lVar5,0x40,1);
        uVar3 = uVar3 & 0xff;
        uVar1 = *(ushort *)(lVar5 + 0x36);
        uVar6 = uVar1 & 4;
      }
      if (((uVar1 & 0xc) == 0) || (uVar6 != 0)) {
        uVar4 = (uint)(*(ulong *)(*(long *)(lVar5 + 0x18) + 8) >> 9) & 1;
      }
      else {
        uVar4 = FUN_00a59d64(lVar5,0x200,1);
        uVar4 = uVar4 & 0xff;
      }
      return (ulong)(uVar3 & uVar2 & (uVar4 ^ 1));
    }
    uVar7 = uVar8 & 0xffffffff;
  }
  return uVar7;
}

