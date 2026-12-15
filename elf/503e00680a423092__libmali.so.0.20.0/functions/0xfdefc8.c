// 功能：功能未能确认；函数体调用了 FUN_00fdeef8。
// rea decompile_all
// name: FUN_00fdefc8
// address: 0xfdefc8
// body: available
// range: 0xfdefc8-0xfdf177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fdefc8(undefined8 *param_1,uint param_2,long param_3,uint param_4,ulong param_5)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 uVar12;
  
  uVar10 = param_4 + 0x3f >> 6;
  uVar11 = param_5 >> 6 & 0x3ffffff;
  lVar7 = uVar11 * 8;
  if (uVar10 != 0) {
    puVar2 = (undefined8 *)(param_3 + lVar7);
    if ((param_1 < (undefined8 *)(param_3 + lVar7 + 0x10) && puVar2 < param_1 + 2) || (uVar10 < 8))
    {
      lVar7 = 0;
      do {
        param_1[lVar7] = puVar2[lVar7];
        lVar7 = lVar7 + 1;
      } while ((uint)lVar7 < uVar10);
    }
    else {
      uVar6 = (uint)((ulong)param_1 >> 3) & 1;
      if (uVar10 < uVar6) {
        uVar6 = uVar10;
      }
      if (uVar6 != 0) {
        *param_1 = *(undefined8 *)(param_3 + uVar11 * 8);
      }
      uVar1 = ((uVar10 - uVar6) - 2 >> 1) + 1;
      lVar8 = 0;
      uVar9 = 0;
      iVar5 = uVar1 * 2;
      do {
        puVar3 = (undefined8 *)(param_3 + (ulong)uVar6 * 8 + lVar7 + lVar8);
        uVar12 = *puVar3;
        uVar9 = uVar9 + 1;
        puVar4 = (undefined8 *)((long)param_1 + lVar8 + (ulong)uVar6 * 8);
        puVar4[1] = puVar3[1];
        *puVar4 = uVar12;
        lVar8 = lVar8 + 0x10;
      } while (uVar9 < uVar1);
      uVar1 = (uint)(uVar6 != 0) + iVar5;
      if (uVar10 - uVar6 != iVar5) {
        param_1[uVar1] = puVar2[uVar1];
      }
    }
  }
  uVar6 = (uint)param_5 & 0x3f;
  FUN_00fdeef8(param_1,uVar10,uVar6);
  uVar6 = uVar10 * 0x40 - uVar6;
  if (uVar6 < param_4) {
    param_1[uVar10 - 1] =
         param_1[uVar10 - 1] |
         (0xffffffffffffffffU >> ((ulong)((uVar6 - param_4) + 0x40) & 0x3f) &
         *(ulong *)(param_3 + (ulong)(uVar10 + (int)uVar11) * 8)) << (uVar6 & 0x3f);
  }
  else if ((param_4 < uVar6) && ((param_4 & 0x3f) != 0)) {
    param_1[uVar10 - 1] =
         param_1[uVar10 - 1] & 0xffffffffffffffffU >> ((ulong)(0x40 - (param_4 & 0x3f)) & 0x3f);
  }
  if (uVar10 < param_2) {
    do {
      param_1[uVar10] = 0;
      uVar10 = uVar10 + 1;
    } while (uVar10 != param_2);
  }
  return;
}

