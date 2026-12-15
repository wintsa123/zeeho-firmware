// 功能：功能未能确认；检查条件 param_2[1] == 0。
// rea decompile_all
// name: FUN_00ba087c
// address: 0xba087c
// body: available
// range: 0xba087c-0xba09f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba087c(long param_1,undefined8 *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  ushort *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  
  if ((*(long *)(param_1 + 0x18) != 0) && (*(long *)(*(long *)(param_1 + 0x18) + 0x60) != 0)) {
    if (param_2[1] == 0) {
      puVar7 = (ushort *)FUN_00ae1594(*(undefined8 *)(param_1 + 0x20),*param_2);
    }
    else {
      puVar7 = *(ushort **)(param_2[1] + 0x18);
    }
    if (0xf < *puVar7) {
      uVar15 = 0;
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
      lVar10 = *(long *)(*(long *)(param_1 + 0x18) + 0x48);
      lVar8 = *(long *)(*(long *)(param_1 + 0x18) + 0x60) + (ulong)puVar7[3] * 10;
      uVar5 = *(ushort *)(lVar8 + 4);
      puVar2 = (uint *)(lVar10 + (ulong)*(ushort *)(lVar8 + 2) * 0x10);
      while (puVar2 != (uint *)(lVar10 + (ulong)uVar5 * 0x10)) {
        uVar12 = 0;
        uVar6 = 0;
        uVar13 = uVar15;
        if (*puVar2 != 0) {
          do {
            uVar4 = puVar2[3];
            uVar6 = puVar2[1];
            if (uVar4 == 0) {
              uVar6 = uVar6 & (*(uint *)(*(long *)(param_1 + 0x30) +
                                        (uVar13 + *(long *)(param_1 + 0x40) &
                                        *(long *)(param_1 + 0x38) - 1U) * 4) ^ 0xffffffff);
LAB_00ba091c:
              uVar6 = uVar6 & (*(uint *)(*(long *)(param_1 + 0x48) +
                                        (uVar13 + *(long *)(param_1 + 0x58) &
                                        *(long *)(param_1 + 0x50) - 1U) * 4) ^ 0xffffffff);
            }
            else if (uVar4 == 1) goto LAB_00ba091c;
            while (uVar3 = uVar6 - 1 & uVar6, uVar3 != 0) {
              uVar6 = uVar3;
            }
            if (uVar4 == 0) {
              lVar11 = *(long *)(param_1 + 0x58);
              lVar8 = *(long *)(param_1 + 0x50);
              lVar14 = *(long *)(param_1 + 0x48);
            }
            else {
              lVar11 = *(long *)(param_1 + 0x40);
              lVar8 = *(long *)(param_1 + 0x38);
              lVar14 = *(long *)(param_1 + 0x30);
            }
            uVar9 = uVar13 + lVar11 & lVar8 - 1U;
            uVar12 = uVar12 + 1;
            uVar13 = (ulong)((int)uVar13 + 1);
            *(uint *)(lVar14 + uVar9 * 4) = *(uint *)(lVar14 + uVar9 * 4) | uVar6;
            uVar6 = *puVar2;
          } while (uVar12 < uVar6);
        }
        puVar1 = puVar2 + 2;
        puVar2 = puVar2 + 4;
        if (-1 < (int)*puVar1) {
          uVar6 = *puVar1;
        }
        uVar15 = (ulong)((int)uVar15 + uVar6);
      }
    }
  }
  return;
}

