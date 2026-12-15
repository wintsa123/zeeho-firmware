// 功能：功能未能确认；可见移动可重叠的内存区间、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00d70314
// address: 0xd70314
// body: available
// range: 0xd70314-0xd70407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d70314(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  size_t sVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  puVar1 = param_1;
  if (param_1 != param_2) {
    while (puVar1 = puVar1 + 1, param_2 != puVar1) {
      lVar6 = *(long *)*param_1;
      if ((*(long *)*puVar1 == 0) || (lVar6 == 0)) {
        uVar2 = (uint)(lVar6 != 0);
LAB_00d70394:
        if (uVar2 == 0) goto LAB_00d703e0;
        sVar5 = (long)puVar1 - (long)param_1;
        uVar7 = *puVar1;
        if ((long)sVar5 >> 3 != 0) {
          memmove((void *)((long)puVar1 + (8 - sVar5)),param_1,sVar5);
        }
        *param_1 = uVar7;
      }
      else {
        auVar8 = FUN_00f0c9c8();
        uVar3 = auVar8._8_8_;
        auVar9 = FUN_00f0c9c8(lVar6);
        uVar4 = auVar9._8_8_;
        sVar5 = uVar4;
        if (uVar3 < uVar4) {
          sVar5 = uVar3;
        }
        if ((sVar5 != 0) && (uVar2 = memcmp(auVar8._0_8_,auVar9._0_8_,sVar5), uVar2 != 0)) {
          uVar2 = uVar2 >> 0x1f;
          goto LAB_00d70394;
        }
        if (uVar3 != uVar4) {
          uVar2 = (uint)(uVar3 < uVar4);
          goto LAB_00d70394;
        }
LAB_00d703e0:
        FUN_00d70194(puVar1);
      }
    }
  }
  return;
}

