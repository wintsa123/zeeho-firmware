// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00fdd470
// address: 0xfdd470
// body: available
// range: 0xfdd470-0xfdd59b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fdd470(ulong *param_1,uint param_2)

{
  ulong *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  if (param_2 == 0) {
    return;
  }
  uVar4 = (uint)((ulong)param_1 >> 3) & 1;
  if (param_2 < uVar4) {
    uVar4 = param_2;
  }
  if (param_2 < 3) {
    uVar5 = ~*param_1;
    *param_1 = uVar5;
    if (param_2 == 2) {
      uVar7 = 2;
      uVar11 = 2;
      param_1[1] = ~param_1[1];
    }
    else {
      uVar7 = (ulong)param_2;
      uVar11 = 1;
    }
LAB_00fdd4ac:
    iVar10 = (int)uVar11;
    if (param_2 == (uint)uVar7) goto LAB_00fdd4e0;
    uVar4 = param_2 - (uint)uVar7;
    if (uVar4 != 1) goto LAB_00fdd548;
  }
  else {
    if (uVar4 != 0) {
      uVar7 = 1;
      uVar11 = 1;
      uVar5 = ~*param_1;
      *param_1 = uVar5;
      goto LAB_00fdd4ac;
    }
    iVar10 = 0;
    uVar7 = 0;
    uVar4 = param_2;
LAB_00fdd548:
    uVar8 = (uVar4 - 2 >> 1) + 1;
    uVar3 = uVar8 * 2;
    lVar6 = 0;
    uVar9 = 0;
    do {
      puVar2 = (undefined8 *)((long)param_1 + lVar6 + uVar7 * 8);
      uVar13 = puVar2[1];
      uVar12 = *puVar2;
      uVar9 = uVar9 + 1;
      puVar2 = (undefined8 *)((long)param_1 + lVar6 + uVar7 * 8);
      puVar2[1] = CONCAT17(~(byte)((ulong)uVar13 >> 0x38),
                           CONCAT16(~(byte)((ulong)uVar13 >> 0x30),
                                    CONCAT15(~(byte)((ulong)uVar13 >> 0x28),
                                             CONCAT14(~(byte)((ulong)uVar13 >> 0x20),
                                                      CONCAT13(~(byte)((ulong)uVar13 >> 0x18),
                                                               CONCAT12(~(byte)((ulong)uVar13 >>
                                                                               0x10),
                                                                        CONCAT11(~(byte)((ulong)
                                                  uVar13 >> 8),~(byte)uVar13)))))));
      *puVar2 = CONCAT17(~(byte)((ulong)uVar12 >> 0x38),
                         CONCAT16(~(byte)((ulong)uVar12 >> 0x30),
                                  CONCAT15(~(byte)((ulong)uVar12 >> 0x28),
                                           CONCAT14(~(byte)((ulong)uVar12 >> 0x20),
                                                    CONCAT13(~(byte)((ulong)uVar12 >> 0x18),
                                                             CONCAT12(~(byte)((ulong)uVar12 >> 0x10)
                                                                      ,CONCAT11(~(byte)((ulong)
                                                  uVar12 >> 8),~(byte)uVar12)))))));
      lVar6 = lVar6 + 0x10;
    } while (uVar9 < uVar8);
    uVar11 = (ulong)(iVar10 + uVar3);
    if (uVar4 == uVar3) {
      uVar5 = *param_1;
      goto LAB_00fdd4e0;
    }
  }
  param_1[uVar11] = ~param_1[uVar11];
  uVar5 = *param_1;
LAB_00fdd4e0:
  *param_1 = uVar5 + 1;
  if (uVar5 + 1 == 0) {
    puVar1 = param_1 + (ulong)(param_2 - 1) + 1;
    do {
      param_1 = param_1 + 1;
      if (param_1 == puVar1) {
        return;
      }
      uVar5 = *param_1;
      *param_1 = uVar5 + 1;
    } while (uVar5 + 1 == 0);
  }
  return;
}

