// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00b9a7f4
// address: 0xb9a7f4
// body: available
// range: 0xb9a7f4-0xb9a9f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b9a7f4(long param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  long lVar1;
  size_t sVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  lVar10 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar10) {
    lVar9 = param_2;
    do {
      while( true ) {
        lVar1 = lVar9 + 1;
        lVar6 = lVar1 * 2;
        puVar7 = (undefined8 *)(param_1 + lVar1 * 0x10);
        puVar8 = (undefined8 *)puVar7[-1];
        auVar11 = FUN_00f0c9c8(**(undefined8 **)(param_1 + lVar1 * 0x10));
        uVar4 = auVar11._8_8_;
        auVar12 = FUN_00f0c9c8(*puVar8);
        uVar5 = auVar12._8_8_;
        sVar2 = uVar5;
        if (uVar4 < uVar5) {
          sVar2 = uVar4;
        }
        if (sVar2 == 0) break;
        iVar3 = memcmp(auVar11._0_8_,auVar12._0_8_,sVar2);
        if (iVar3 == 0) break;
        if (-1 < iVar3) goto LAB_00b9a840;
LAB_00b9a8ac:
        lVar6 = lVar6 + -1;
        puVar7 = (undefined8 *)(param_1 + lVar6 * 8);
        *(undefined8 *)(param_1 + lVar9 * 8) = *puVar7;
        lVar9 = lVar6;
        if (lVar10 <= lVar6) goto LAB_00b9a8c8;
      }
      if (uVar4 < uVar5) goto LAB_00b9a8ac;
LAB_00b9a840:
      *(undefined8 *)(param_1 + lVar9 * 8) = *puVar7;
      lVar9 = lVar6;
    } while (lVar6 < lVar10);
LAB_00b9a8c8:
    if ((param_3 & 1) == 0) goto LAB_00b9a8d0;
  }
  else {
    puVar7 = (undefined8 *)(param_1 + param_2 * 8);
    lVar6 = param_2;
    if ((param_3 & 1) != 0) goto LAB_00b9a8ec;
LAB_00b9a8d0:
    if (lVar6 == (long)(param_3 - 2) / 2) {
      lVar10 = lVar6 + 1;
      lVar6 = lVar10 * 2 + -1;
      *puVar7 = *(undefined8 *)(param_1 + lVar10 * 0x10 + -8);
      puVar7 = (undefined8 *)(param_1 + lVar6 * 8);
    }
  }
  if (param_2 < lVar6) {
    do {
      lVar10 = (lVar6 + -1) / 2;
      puVar7 = (undefined8 *)(param_1 + lVar10 * 8);
      auVar11 = FUN_00f0c9c8(**(undefined8 **)(param_1 + lVar10 * 8));
      uVar4 = auVar11._8_8_;
      auVar12 = FUN_00f0c9c8(*param_4);
      uVar5 = auVar12._8_8_;
      sVar2 = uVar5;
      if (uVar4 < uVar5) {
        sVar2 = uVar4;
      }
      if (sVar2 == 0) {
LAB_00b9a97c:
        if (uVar5 <= uVar4) {
LAB_00b9a984:
          *(undefined8 **)(param_1 + lVar6 * 8) = param_4;
          return;
        }
      }
      else {
        iVar3 = memcmp(auVar11._0_8_,auVar12._0_8_,sVar2);
        if (iVar3 == 0) goto LAB_00b9a97c;
        if (-1 < iVar3) goto LAB_00b9a984;
      }
      *(undefined8 *)(param_1 + lVar6 * 8) = *(undefined8 *)(param_1 + lVar10 * 8);
      if (lVar10 <= param_2) break;
      lVar6 = lVar10;
    } while( true );
  }
LAB_00b9a8ec:
  *puVar7 = param_4;
  return;
}

