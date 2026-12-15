// 功能：功能未能确认；可见对 __popcountdi2 的调用。
// rea decompile_all
// name: FUN_00f90404
// address: 0xf90404
// body: available
// range: 0xf90404-0xf904b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00f90404(ulong param_1,long param_2)

{
  long lVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint *puVar7;
  double dVar8;
  undefined1 auVar9 [16];
  double dVar10;
  double unaff_d8;
  
  lVar1 = *(long *)(param_2 + 0x60) + (param_1 & 0xffffffff) * 10;
  puVar7 = (uint *)(*(long *)(param_2 + 0x48) + (ulong)*(ushort *)(lVar1 + 2) * 0x10);
  puVar2 = (uint *)(*(long *)(param_2 + 0x48) + (ulong)*(ushort *)(lVar1 + 4) * 0x10);
  if (puVar7 == puVar2) {
    dVar8 = 1.0;
  }
  else {
    bVar4 = false;
    do {
      uVar3 = *puVar7;
      dVar10 = unaff_d8;
      bVar5 = bVar4;
      if (uVar3 != 0) {
        iVar6 = __popcountdi2(puVar7[1]);
        dVar10 = (double)iVar6 / (double)uVar3;
        if (bVar4) {
          if (unaff_d8 <= dVar10) {
            dVar10 = unaff_d8;
          }
        }
        else {
          bVar4 = true;
        }
        bVar5 = true;
      }
      puVar7 = puVar7 + 4;
      unaff_d8 = dVar10;
    } while (puVar7 != puVar2);
    dVar8 = 1.0;
    if (bVar5) {
      dVar8 = 1.0 / dVar10;
    }
  }
  auVar9._8_8_ = 0;
  auVar9._0_8_ = dVar8;
  return auVar9;
}

