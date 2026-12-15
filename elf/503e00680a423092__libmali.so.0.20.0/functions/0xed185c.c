// 功能：功能未能确认；可见将 param_4 写入 puVar1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00ed185c
// address: 0xed185c
// body: available
// range: 0xed185c-0xed19b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ed185c(long param_1,long *param_2,long param_3,uint param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  
  lVar7 = param_1 + (ulong)param_4 * 0x18 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
  if (param_2 + param_3 * 4 != param_2) {
    plVar9 = param_2;
    do {
      puVar5 = (undefined8 *)plVar9[2];
      lVar8 = (long)puVar5 - plVar9[1] >> 3;
      if (0 < lVar8) {
        puVar1 = (undefined8 *)plVar9[1];
        lVar4 = lVar7;
        do {
          puVar3 = puVar1 + 1;
          FUN_00780f44(lVar4,*puVar1);
          puVar1 = puVar3;
          lVar4 = lVar4 + 0x18;
        } while (puVar3 != puVar5);
        lVar7 = lVar7 + lVar8 * 0x18;
      }
      plVar9 = plVar9 + 4;
    } while (plVar9 != param_2 + param_3 * 4);
  }
  puVar5 = (undefined8 *)FUN_00f0e9b0(param_1);
  uVar6 = *puVar5;
  if (*(char *)(param_1 + 0x17) < '\0') {
    puVar5 = (undefined8 *)0x0;
    puVar1 = (undefined8 *)FUN_00f0bbd4(param_1);
    if (*(char *)(param_1 + 0x17) < '\0') {
      auVar10 = FUN_00f0bbd4(param_1);
      puVar5 = (undefined8 *)(auVar10._0_8_ + auVar10._8_8_);
    }
    if (puVar1 != puVar5) {
      do {
        puVar3 = puVar1 + 2;
        uVar2 = FUN_00edcd44(uVar6,*param_2,*(undefined8 *)(*param_2 + -0x18));
        *(uint *)(puVar1 + 1) = param_4;
        *puVar1 = uVar2;
        param_4 = param_4 + (int)(param_2[2] - param_2[1] >> 3);
        *(uint *)((long)puVar1 + 0xc) = param_4;
        puVar1 = puVar3;
        param_2 = param_2 + 4;
      } while (puVar5 != puVar3);
      return lVar7;
    }
  }
  return lVar7;
}

