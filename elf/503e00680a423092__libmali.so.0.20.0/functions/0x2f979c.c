// 功能：功能未能确认；可见返回表达式 auVar1 << 0x40。
// rea decompile_all
// name: FUN_002f979c
// address: 0x2f979c
// body: available
// range: 0x2f979c-0x2f979f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_002f979c(ulong *param_1,char param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  char cVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auStack_28 [32];
  int iStack_8;
  
  if (param_1 == (ulong *)0x0) {
    uVar7 = 0;
    if (DAT_013b73a0 != 0) {
      uVar7 = (ulong)DAT_013b73a0 & 0x3fffff | 0x1000000;
    }
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar7;
    return auVar1 << 0x40;
  }
  uVar7 = *param_1;
  cVar3 = FUN_003947c0();
  if (cVar3 == '\0') {
    uVar2 = (uint)uVar7;
    uVar7 = 1;
    puVar4 = &DAT_013b73b0;
    do {
      uVar6 = *puVar4;
      puVar4 = puVar4 + 4;
      if (uVar6 == (uVar2 & 0x3fffff)) {
        uVar8 = 0;
        if ((&DAT_013b73a0)[uVar7 * 4] != 0) {
          uVar8 = (ulong)(&DAT_013b73a0)[uVar7 * 4] & 0x3fffff | 0x1000000;
        }
        goto LAB_002f9918;
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulong)uVar6;
    } while (uVar6 != 0x8d);
    cVar3 = FUN_00394a60(param_1);
    if (cVar3 != '\0') {
LAB_002f9810:
      if (param_2 == '\0') {
        uVar7 = 1;
        puVar4 = &DAT_013b73a0;
        do {
          uVar6 = puVar4[4];
          iVar5 = (int)uVar7;
          uVar8 = 0;
          if (uVar6 != 0) {
            uVar8 = (ulong)uVar6 & 0x3fffff | 0x1000000;
          }
          if ((((puVar4[7] >> 9 & 1) == 0) && (iVar5 != 0x72)) &&
             (uVar6 == (uVar6 & 0xff | uVar2 & 0x3fff00))) {
            FUN_00394ce0(param_1,auStack_28);
            if (1 < iStack_8 - 7U) goto LAB_002f98b4;
            if (iVar5 == 2) goto LAB_002f9a84;
            if (iVar5 != 0x6f) goto LAB_002f98b4;
            goto LAB_002f99ac;
          }
          uVar7 = (ulong)(iVar5 + 1U);
          puVar4 = puVar4 + 4;
        } while (iVar5 + 1U != 0x8d);
      }
      else {
        uVar7 = 1;
        puVar4 = &DAT_013b73bc;
        do {
          uVar6 = puVar4[-3];
          iVar5 = (int)uVar7;
          uVar8 = 0;
          if (uVar6 != 0) {
            uVar8 = (ulong)uVar6 & 0x3fffff | 0x1000000;
          }
          if ((((*puVar4 >> 9 & 1) == 0) && (iVar5 != 0x72)) &&
             (uVar6 == (uVar6 & 0xff | uVar2 & 0x3fff00))) {
            FUN_00394ce0(param_1,auStack_28);
            if (iStack_8 - 7U < 2) {
              if (iVar5 == 2) {
LAB_002f9a84:
                uVar8 = 0;
                if (DAT_013b73b0 != 0) {
                  uVar8 = (ulong)DAT_013b73b0 & 0x3fffff | 0x1000000;
                }
                uVar7 = 1;
LAB_002f9918:
                auVar10._8_8_ = uVar8;
                auVar10._0_8_ = uVar7;
                return auVar10;
              }
              if (iVar5 == 0x6f) goto LAB_002f99ac;
            }
            if ((*puVar4 >> 7 & 1) != 0) goto LAB_002f98b4;
          }
          uVar7 = (ulong)(iVar5 + 1U);
          puVar4 = puVar4 + 4;
        } while (iVar5 + 1U != 0x8d);
      }
      auVar11._8_8_ = *param_1;
      auVar11._0_8_ = 0x8e;
      return auVar11;
    }
    uVar6 = (uVar2 & 0x3fffff) >> 0xc & 0xff;
    if (uVar6 - 0x41 < 2) {
      uVar8 = 0;
      if (DAT_013b7400 != 0) {
        uVar8 = (ulong)DAT_013b7400 & 0x3fffff | 0x1000000;
      }
      uVar7 = 6;
    }
    else {
      if (1 < uVar6 - 0x43) goto LAB_002f9810;
      uVar8 = 0;
      if (DAT_013b7970 != 0) {
        uVar8 = (ulong)DAT_013b7970 & 0x3fffff | 0x1000000;
      }
      uVar7 = 0x5d;
    }
  }
  else {
    uVar7 = 0x8e;
    uVar8 = *param_1;
  }
LAB_002f98b4:
  auVar9._8_8_ = uVar8;
  auVar9._0_8_ = uVar7;
  return auVar9;
LAB_002f99ac:
  uVar8 = 0;
  if (DAT_013b7a80 != 0) {
    uVar8 = (ulong)DAT_013b7a80 & 0x3fffff | 0x1000000;
  }
  uVar7 = 0x6e;
  goto LAB_002f98b4;
}

