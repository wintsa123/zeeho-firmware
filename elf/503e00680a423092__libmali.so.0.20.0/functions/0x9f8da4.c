// 功能：功能未能确认；函数体调用了 FUN_009f8ac0、FUN_00ace41c。
// rea decompile_all
// name: FUN_009f8da4
// address: 0x9f8da4
// body: available
// range: 0x9f8da4-0x9f8f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009f8da4(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  undefined8 *puVar17;
  
  uVar12 = *(uint *)(param_2 + 1);
  if (uVar12 != 0) {
    puVar17 = (undefined8 *)*param_2;
    puVar5 = (ulong *)FUN_009f8ac0(param_1,*puVar17);
    puVar16 = (ulong *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 0x18);
    if (puVar5 != puVar16) {
      puVar14 = puVar17 + (ulong)uVar12 * 3;
      puVar6 = (ulong *)FUN_009f8ac0(param_2,*puVar5);
      if (puVar6 != puVar14) {
        uVar10 = puVar5[1];
        uVar12 = *(uint *)((uVar10 & 0xfffffffffffffff8) + 0x18);
        do {
          uVar4 = uVar12 | (uint)(uVar10 >> 1) & 3;
          uVar9 = *puVar6 & 0xfffffffffffffff8;
          uVar7 = *puVar6 >> 1 & 3;
          uVar2 = *(uint *)(uVar9 + 0x18) | (uint)uVar7;
          if (uVar2 < uVar4) {
            uVar11 = *puVar5 & 0xfffffffffffffff8;
            uVar10 = *puVar5 >> 1 & 3;
            if ((*(uint *)(uVar11 + 0x18) | (uint)uVar10) < uVar2) {
              uVar10 = uVar7;
              uVar11 = uVar9;
            }
            if (uVar10 == 0) {
              return 1;
            }
            if (uVar11 == 0) {
              uVar8 = 0;
            }
            else {
              uVar8 = *(undefined8 *)(uVar11 + 0x10);
            }
            cVar3 = FUN_00ace41c(param_3,uVar8);
            if (cVar3 == '\0') {
              return 1;
            }
            uVar10 = puVar5[1];
            uVar12 = *(uint *)((uVar10 & 0xfffffffffffffff8) + 0x18);
            uVar4 = uVar12 | (uint)(uVar10 >> 1) & 3;
          }
          uVar7 = puVar6[1];
          uVar2 = *(uint *)((uVar7 & 0xfffffffffffffff8) + 0x18);
          puVar13 = puVar6;
          puVar15 = puVar14;
          if (uVar4 < (uVar2 | (uint)(uVar7 >> 1) & 3)) {
            uVar10 = uVar7;
            puVar13 = puVar5;
            puVar15 = puVar16;
            puVar5 = puVar6;
            puVar16 = puVar14;
            uVar12 = uVar2;
          }
          do {
            puVar6 = puVar13 + 3;
            if (puVar15 == puVar6) {
              return 0;
            }
            puVar1 = puVar13 + 4;
            puVar13 = puVar6;
            puVar14 = puVar15;
          } while ((*(uint *)((*puVar1 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar1 >> 1) & 3) <
                   (*(uint *)((*puVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar5 >> 1) & 3));
        } while( true );
      }
    }
  }
  return 0;
}

