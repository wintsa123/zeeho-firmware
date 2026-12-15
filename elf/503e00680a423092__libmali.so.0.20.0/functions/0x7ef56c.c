// 功能：功能未能确认；函数体调用了 FUN_00fd9610、FUN_007ef4a4。
// rea decompile_all
// name: FUN_007ef56c
// address: 0x7ef56c
// body: available
// range: 0x7ef56c-0x7ef687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ef56c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined4 local_8;
  
  if ((param_1 != param_2) && (puVar11 = param_1 + 5, param_2 != puVar11)) {
    puVar12 = param_1 + 10;
    do {
      if (*(uint *)(param_1 + 4) == *(uint *)(puVar11 + 4)) {
        uVar8 = FUN_00fd9610(puVar11[1] + 0x18,param_1[1] + 0x18);
        uVar6 = (uint)(uVar8 >> 0x1f) & 1;
      }
      else {
        uVar6 = (uint)(*(uint *)(param_1 + 4) < *(uint *)(puVar11 + 4));
      }
      if (uVar6 == 0) {
        FUN_007ef4a4(puVar11);
      }
      else {
        uVar7 = puVar11[4];
        lVar9 = ((long)puVar11 - (long)param_1 >> 3) * -0x3333333333333333;
        uVar1 = *puVar11;
        uVar3 = puVar11[1];
        uVar2 = puVar11[2];
        uVar4 = puVar11[3];
        puVar10 = puVar11;
        if (0 < lVar9) {
          do {
            lVar9 = lVar9 + -1;
            *puVar10 = puVar10[-5];
            puVar10[1] = puVar10[-4];
            puVar10[2] = puVar10[-3];
            puVar10[3] = puVar10[-2];
            *(undefined4 *)(puVar10 + 4) = *(undefined4 *)(puVar10 + -1);
            puVar10 = puVar10 + -5;
          } while (lVar9 != 0);
        }
        local_8 = (undefined4)uVar7;
        *(undefined4 *)(param_1 + 4) = local_8;
        *param_1 = uVar1;
        param_1[1] = uVar3;
        param_1[2] = uVar2;
        param_1[3] = uVar4;
      }
      bVar5 = param_2 != puVar12;
      puVar12 = puVar12 + 5;
      puVar11 = puVar11 + 5;
    } while (bVar5);
  }
  return;
}

