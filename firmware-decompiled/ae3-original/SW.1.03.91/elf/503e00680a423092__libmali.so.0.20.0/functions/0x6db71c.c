// 功能：功能未能确认；函数体调用了 FUN_0102a4f4。
// rea decompile_all
// name: FUN_006db71c
// address: 0x6db71c
// body: available
// range: 0x6db71c-0x6db863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006db71c(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar9;
  int *piVar8;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  
  if (*(int *)(param_2 + 0x28) == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = 0;
    piVar8 = (int *)(*(long *)(param_2 + 0x30) + 0x78);
    do {
      piVar9 = piVar8 + 0x2e;
      uVar13 = (ulong)(uint)((int)uVar13 + *piVar8);
      piVar8 = piVar9;
    } while (piVar9 != (int *)(*(long *)(param_2 + 0x30) +
                              (ulong)(*(int *)(param_2 + 0x28) - 1) * 0xb8 + 0x130));
  }
  if (*(int *)(param_2 + 0x78) != 0) {
    uVar12 = 0;
    do {
      lVar2 = uVar12 * 0x80;
      *(int *)(*(long *)(param_2 + 0x80) + lVar2 + 8) = (int)uVar13;
      lVar14 = *(long *)(param_2 + 0x80);
      uVar5 = FUN_0102a4f4(*(undefined8 *)(param_1 + 8),uVar13 << 3);
      *(undefined8 *)(lVar14 + lVar2 + 0x10) = uVar5;
      uVar4 = *(uint *)(param_2 + 0x28);
      if (uVar4 != 0) {
        lVar14 = *(long *)(param_2 + 0x30);
        uVar11 = 0;
        uVar7 = 0;
        do {
          lVar10 = lVar14 + uVar11 * 0xb8;
          if (*(int *)(lVar10 + 0x78) != 0) {
            uVar6 = 0;
            do {
              lVar3 = uVar7 * 8;
              lVar14 = uVar6 * 8;
              uVar4 = (int)uVar6 + 1;
              uVar6 = (ulong)uVar4;
              *(undefined8 *)(*(long *)(*(long *)(param_2 + 0x80) + lVar2 + 0x10) + uVar7 * 8) =
                   *(undefined8 *)(*(long *)(lVar10 + 0x80) + lVar14);
              uVar7 = (ulong)((int)uVar7 + 1);
              *(short *)(*(long *)(*(long *)(param_2 + 0x80) + lVar2 + 0x10) + lVar3) =
                   (short)uVar11;
              lVar14 = *(long *)(param_2 + 0x30);
              lVar10 = lVar14 + uVar11 * 0xb8;
            } while (uVar4 < *(uint *)(lVar10 + 0x78));
            uVar4 = *(uint *)(param_2 + 0x28);
          }
          uVar1 = (int)uVar11 + 1;
          uVar11 = (ulong)uVar1;
        } while (uVar1 < uVar4);
      }
      uVar4 = (int)uVar12 + 1;
      uVar12 = (ulong)uVar4;
    } while (uVar4 < *(uint *)(param_2 + 0x78));
  }
  return 1;
}

