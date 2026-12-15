// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00fedc80
// address: 0xfedc80
// body: available
// range: 0xfedc80-0xfeddaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fedc80(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  
  puVar8 = (undefined8 *)*param_1;
  puVar3 = (undefined8 *)param_1[1];
  lVar7 = (long)puVar3 - (long)puVar8;
  uVar5 = lVar7 >> 6;
  if (uVar5 == 0) {
    uVar9 = 0x40;
  }
  else {
    uVar2 = uVar5 * 2;
    uVar9 = 0xffffffffffffffc0;
    if ((uVar5 <= uVar2) && (uVar2 < 0x400000000000000)) {
      uVar9 = uVar5 << 7;
      puVar10 = (undefined8 *)&DAT_00000040;
      puVar4 = (undefined8 *)0x0;
      if (uVar2 == 0) goto LAB_00fedcd4;
    }
  }
  puVar4 = operator_new(uVar9);
  puVar8 = (undefined8 *)*param_1;
  puVar10 = puVar4 + 8;
  puVar3 = (undefined8 *)param_1[1];
  lVar7 = (long)puVar3 - (long)puVar8;
LAB_00fedcd4:
  puVar6 = (undefined8 *)((long)puVar4 + lVar7);
  if (puVar6 != (undefined8 *)0x0) {
    uVar1 = param_2[1];
    *puVar6 = *param_2;
    puVar6[1] = uVar1;
    uVar1 = param_2[3];
    puVar6[2] = param_2[2];
    puVar6[3] = uVar1;
    uVar1 = param_2[5];
    puVar6[4] = param_2[4];
    puVar6[5] = uVar1;
    uVar1 = param_2[7];
    puVar6[6] = param_2[6];
    puVar6[7] = uVar1;
    puVar3 = (undefined8 *)param_1[1];
    puVar8 = (undefined8 *)*param_1;
  }
  if (puVar8 != puVar3) {
    puVar6 = puVar4;
    puVar10 = puVar8;
    do {
      if (puVar6 != (undefined8 *)0x0) {
        uVar1 = puVar10[1];
        *puVar6 = *puVar10;
        puVar6[1] = uVar1;
        uVar1 = puVar10[3];
        puVar6[2] = puVar10[2];
        puVar6[3] = uVar1;
        uVar1 = puVar10[5];
        puVar6[4] = puVar10[4];
        puVar6[5] = uVar1;
        uVar1 = puVar10[7];
        puVar6[6] = puVar10[6];
        puVar6[7] = uVar1;
      }
      puVar10 = puVar10 + 8;
      puVar6 = puVar6 + 8;
    } while (puVar10 != puVar3);
    uVar5 = (long)puVar3 - (long)(puVar8 + 8);
    puVar3 = (undefined8 *)*param_1;
    puVar10 = (undefined8 *)((long)puVar4 + (uVar5 & 0xffffffffffffffc0) + 0x80);
  }
  if (puVar3 != (undefined8 *)0x0) {
    operator_delete(puVar3);
  }
  *param_1 = puVar4;
  param_1[1] = puVar10;
  param_1[2] = (long)puVar4 + uVar9;
  return;
}

