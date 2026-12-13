// 功能：功能未能确认；可见逐字节比较两段内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00b9ac18
// address: 0xb9ac18
// body: available
// range: 0xb9ac18-0xb9ad57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b9ac18(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  size_t sVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  puVar1 = param_1;
  if (param_1 == param_2) {
    return;
  }
joined_r0x00b9ac3c:
  do {
    puVar1 = puVar1 + 1;
    if (param_2 == puVar1) {
      return;
    }
    puVar7 = (undefined8 *)*param_1;
    auVar10 = FUN_00f0c9c8(*(undefined8 *)*puVar1);
    uVar3 = auVar10._8_8_;
    auVar11 = FUN_00f0c9c8(*puVar7);
    uVar4 = auVar11._8_8_;
    sVar5 = uVar4;
    if (uVar3 < uVar4) {
      sVar5 = uVar3;
    }
    if (sVar5 == 0) {
LAB_00b9ac7c:
      if (uVar4 <= uVar3) {
LAB_00b9ac84:
        puVar9 = (undefined8 *)*puVar1;
        puVar7 = puVar1;
        do {
          puVar8 = (undefined8 *)puVar7[-1];
          auVar10 = FUN_00f0c9c8(*puVar9);
          uVar3 = auVar10._8_8_;
          auVar11 = FUN_00f0c9c8(*puVar8);
          uVar4 = auVar11._8_8_;
          sVar5 = uVar4;
          if (uVar3 < uVar4) {
            sVar5 = uVar3;
          }
          if (sVar5 == 0) {
LAB_00b9acc4:
            if (uVar4 <= uVar3) goto LAB_00b9accc;
          }
          else {
            iVar2 = memcmp(auVar10._0_8_,auVar11._0_8_,sVar5);
            if (iVar2 == 0) goto LAB_00b9acc4;
            if (-1 < iVar2) goto LAB_00b9accc;
          }
          *puVar7 = puVar7[-1];
          puVar7 = puVar7 + -1;
        } while( true );
      }
    }
    else {
      iVar2 = memcmp(auVar10._0_8_,auVar11._0_8_,sVar5);
      if (iVar2 == 0) goto LAB_00b9ac7c;
      if (-1 < iVar2) goto LAB_00b9ac84;
    }
    sVar5 = (long)puVar1 - (long)param_1;
    uVar6 = *puVar1;
    if ((long)sVar5 >> 3 == 0) {
      *param_1 = uVar6;
    }
    else {
      memmove((void *)((long)puVar1 + (8 - sVar5)),param_1,sVar5);
      *param_1 = uVar6;
    }
  } while( true );
LAB_00b9accc:
  *puVar7 = puVar9;
  goto joined_r0x00b9ac3c;
}

