// 功能：功能未能确认；函数体调用了 FUN_00ffe354。
// rea decompile_all
// name: FUN_00d08620
// address: 0xd08620
// body: available
// range: 0xd08620-0xd08793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d08620(long *param_1,undefined8 *param_2,ulong param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar12 = (long)(param_3 - (long)param_2) >> 3;
  uVar7 = (ulong)*(uint *)(param_1 + 1);
  if (*(uint *)((long)param_1 + 0xc) - uVar7 < uVar12) {
    FUN_00ffe354(param_1,param_1 + 2,uVar12 + uVar7,4);
    uVar7 = (ulong)*(uint *)(param_1 + 1);
  }
  lVar9 = *param_1;
  lVar5 = uVar7 * 4;
  uVar8 = lVar9 + lVar5;
  if (0 < (long)uVar12) {
    if ((param_2 < (undefined8 *)(lVar9 + (uVar12 + uVar7) * 4) && uVar8 < param_3) || (uVar12 < 10)
       ) {
      uVar7 = 0;
      do {
        *(int *)(uVar8 + uVar7 * 4) = (int)param_2[uVar7];
        uVar7 = uVar7 + 1;
      } while (uVar12 != uVar7);
      uVar7 = (ulong)*(uint *)(param_1 + 1);
    }
    else {
      uVar4 = (ulong)param_2 >> 3 & 1;
      uVar7 = uVar12;
      if (uVar4 < uVar12) {
        uVar7 = uVar4;
      }
      puVar11 = param_2;
      uVar4 = uVar12;
      if (uVar7 != 0) {
        puVar11 = param_2 + 1;
        uVar8 = uVar8 + 4;
        uVar4 = uVar12 - 1;
        *(int *)(lVar9 + lVar5) = (int)*param_2;
      }
      param_2 = param_2 + uVar7;
      uVar2 = ((uVar12 - uVar7) - 4 >> 2) + 1;
      uVar10 = 0;
      puVar6 = (undefined8 *)(lVar9 + lVar5 + uVar7 * 4);
      do {
        uVar14 = param_2[1];
        uVar13 = *param_2;
        uVar10 = uVar10 + 1;
        puVar1 = param_2 + 2;
        puVar3 = param_2 + 3;
        param_2 = param_2 + 4;
        puVar6[1] = CONCAT44((int)*puVar3,(int)*puVar1);
        *puVar6 = CONCAT44((int)uVar14,(int)uVar13);
        puVar6 = puVar6 + 2;
      } while (uVar10 < uVar2);
      lVar5 = uVar8 + uVar2 * 0x10;
      lVar9 = uVar4 + uVar2 * -4;
      if (((uVar12 - uVar7 != uVar2 * 4) &&
          (*(int *)(uVar8 + uVar2 * 0x10) = (int)puVar11[uVar2 * 4], 0 < lVar9 + -1)) &&
         (*(int *)(lVar5 + 4) = (int)puVar11[uVar2 * 4 + 1], lVar9 != 2)) {
        *(int *)(lVar5 + 8) = (int)puVar11[uVar2 * 4 + 2];
      }
      uVar7 = (ulong)*(uint *)(param_1 + 1);
    }
  }
  *(int *)(param_1 + 1) = (int)uVar7 + (int)uVar12;
  return;
}

