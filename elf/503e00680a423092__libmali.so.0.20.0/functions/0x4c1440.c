// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: thunk_FUN_004cce80
// address: 0x4c1440
// body: available
// range: 0x4c1440-0x4c1443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long thunk_FUN_004cce80(long param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                       undefined8 *param_5)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  undefined8 uVar10;
  
  lVar5 = FUN_004c8f40(param_2,0x43);
  if ((lVar5 == 0) ||
     (puVar6 = (undefined8 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),(ulong)param_4 << 3),
     puVar6 == (undefined8 *)0x0)) {
    return 0;
  }
  if (param_4 != 0) {
    if ((param_5 < puVar6 + 2 && puVar6 < param_5 + 2) || (param_4 < 8)) {
      lVar8 = 0;
      do {
        puVar6[lVar8] = param_5[lVar8];
        lVar8 = lVar8 + 1;
      } while ((uint)lVar8 < param_4);
    }
    else {
      uVar7 = (uint)((ulong)param_5 >> 3) & 1;
      if (param_4 < uVar7) {
        uVar7 = param_4;
      }
      if (uVar7 != 0) {
        *puVar6 = *param_5;
      }
      uVar1 = ((param_4 - uVar7) - 2 >> 1) + 1;
      lVar8 = 0;
      uVar9 = 0;
      iVar4 = uVar1 * 2;
      do {
        puVar2 = (undefined8 *)((long)param_5 + lVar8 + (ulong)uVar7 * 8);
        uVar10 = *puVar2;
        uVar9 = uVar9 + 1;
        puVar3 = (undefined8 *)((long)puVar6 + lVar8 + (ulong)uVar7 * 8);
        puVar3[1] = puVar2[1];
        *puVar3 = uVar10;
        lVar8 = lVar8 + 0x10;
      } while (uVar9 < uVar1);
      uVar1 = (uint)(uVar7 != 0) + iVar4;
      if (param_4 - uVar7 != iVar4) {
        puVar6[uVar1] = param_5[uVar1];
      }
    }
  }
  *(undefined8 **)(lVar5 + 0x98) = puVar6;
  return lVar5;
}

