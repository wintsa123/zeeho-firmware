// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: thunk_FUN_004ccce0
// address: 0x4c1420
// body: available
// range: 0x4c1420-0x4c1423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long thunk_FUN_004ccce0(long param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                       undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  
  lVar6 = FUN_004c8f40(param_2,0x43);
  if ((lVar6 == 0) ||
     (puVar7 = (undefined4 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),(ulong)param_4 << 2),
     puVar7 == (undefined4 *)0x0)) {
    return 0;
  }
  if (param_4 != 0) {
    if ((param_5 < puVar7 + 4 && puVar7 < param_5 + 4) || (param_4 < 9)) {
      lVar8 = 0;
      do {
        puVar7[lVar8] = param_5[lVar8];
        lVar8 = lVar8 + 1;
      } while ((uint)lVar8 < param_4);
    }
    else {
      uVar2 = -((uint)((ulong)param_5 >> 2) & 3) & 3;
      if (param_4 < uVar2) {
        uVar2 = param_4;
      }
      if (uVar2 == 0) {
        uVar10 = 0;
      }
      else {
        *puVar7 = *param_5;
        uVar10 = uVar2;
        if (uVar2 != 1) {
          puVar7[1] = param_5[1];
          if (uVar2 == 3) {
            puVar7[2] = param_5[2];
          }
          else {
            uVar10 = 2;
          }
        }
      }
      uVar1 = ((param_4 - uVar2) - 4 >> 2) + 1;
      lVar8 = 0;
      uVar9 = 0;
      iVar3 = uVar1 * 4;
      do {
        puVar4 = (undefined8 *)((long)param_5 + lVar8 + (ulong)uVar2 * 4);
        uVar11 = *puVar4;
        uVar9 = uVar9 + 1;
        puVar5 = (undefined8 *)((long)puVar7 + lVar8 + (ulong)uVar2 * 4);
        puVar5[1] = puVar4[1];
        *puVar5 = uVar11;
        lVar8 = lVar8 + 0x10;
      } while (uVar9 < uVar1);
      uVar10 = uVar10 + iVar3;
      if (param_4 - uVar2 != iVar3) {
        uVar2 = uVar10 + 1;
        puVar7[uVar10] = param_5[uVar10];
        if (uVar2 < param_4) {
          uVar10 = uVar10 + 2;
          puVar7[uVar2] = param_5[uVar2];
          if (uVar10 < param_4) {
            puVar7[uVar10] = param_5[uVar10];
          }
        }
      }
    }
  }
  *(undefined4 **)(lVar6 + 0x98) = puVar7;
  return lVar6;
}

