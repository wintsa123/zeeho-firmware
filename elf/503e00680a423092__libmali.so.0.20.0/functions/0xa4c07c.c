// 功能：功能未能确认；函数体调用了 FUN_00a4c000、FUN_00a4b934。
// rea decompile_all
// name: FUN_00a4c07c
// address: 0xa4c07c
// body: available
// range: 0xa4c07c-0xa4c1bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a4c07c(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong *puVar5;
  char cVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  ulong *puVar13;
  undefined1 auVar14 [16];
  
  uVar9 = 1;
  if (*(int *)(param_1 + 0x20) == *(int *)(param_2 + 0x20)) {
    auVar14 = FUN_00a4c000(param_1 + 0x18);
    uVar2 = *(uint *)(param_1 + 0x28);
    lVar7 = *(long *)(param_1 + 0x18);
    puVar13 = auVar14._0_8_;
LAB_00a4c0ec:
    if ((ulong *)(lVar7 + (ulong)uVar2 * 0x10) != puVar13) {
      uVar3 = *(uint *)(param_2 + 0x28);
      uVar8 = *puVar13;
      lVar11 = *(long *)(param_2 + 0x18);
      if (uVar3 == 0) {
        return 1;
      }
      uVar10 = (ulong)(uVar3 - 1 & ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9));
      lVar4 = uVar10 * 0x10;
      if (uVar8 != *(ulong *)(lVar11 + lVar4)) {
        if (*(ulong *)(lVar11 + lVar4) == 0xfffffffffffffff8) {
          return 1;
        }
        iVar12 = 1;
        while( true ) {
          uVar1 = (int)uVar10 + iVar12;
          iVar12 = iVar12 + 1;
          uVar10 = (ulong)(uVar1 & uVar3 - 1);
          lVar4 = uVar10 * 0x10;
          if (uVar8 == *(ulong *)(lVar11 + lVar4)) break;
          if (*(ulong *)(lVar11 + lVar4) == 0xfffffffffffffff8) {
            return 1;
          }
        }
      }
      if (lVar11 + lVar4 == lVar11 + (ulong)uVar3 * 0x10) {
        return 1;
      }
      cVar6 = FUN_00a4b934(puVar13[1],*(undefined8 *)(lVar11 + lVar4 + 8));
      if (cVar6 != '\0') {
        return 1;
      }
      puVar5 = puVar13 + 2;
      do {
        puVar13 = puVar5;
        if (puVar13 == auVar14._8_8_) {
          puVar13 = auVar14._8_8_;
          break;
        }
        puVar5 = puVar13 + 2;
      } while ((*puVar13 == 0xfffffffffffffff8) || (*puVar13 == 0xfffffffffffffff0));
      goto LAB_00a4c0ec;
    }
    uVar9 = 0;
  }
  return uVar9;
}

