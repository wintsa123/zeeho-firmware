// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: thunk_FUN_004cca80
// address: 0x4c1400
// body: available
// range: 0x4c1400-0x4c1403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long thunk_FUN_004cca80(long param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                       undefined2 *param_5)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined2 *puVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  undefined8 uVar12;
  
  lVar6 = FUN_004c8f40(param_2,0x43);
  if ((lVar6 == 0) ||
     (puVar7 = (undefined2 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),(ulong)param_4 * 2),
     puVar7 == (undefined2 *)0x0)) {
    return 0;
  }
  if (param_4 != 0) {
    if ((param_5 < puVar7 + 8 && puVar7 < param_5 + 8) || (param_4 < 0xd)) {
      lVar10 = 0;
      do {
        puVar7[lVar10] = param_5[lVar10];
        lVar10 = lVar10 + 1;
      } while ((uint)lVar10 < param_4);
    }
    else {
      uVar1 = -((uint)((ulong)param_5 >> 1) & 7) & 7;
      uVar2 = (ulong)uVar1;
      if (param_4 < uVar1) {
        uVar2 = (ulong)param_4;
      }
      iVar8 = (int)uVar2;
      if (iVar8 == 0) {
        uVar9 = 0;
      }
      else {
        *puVar7 = *param_5;
        uVar9 = uVar2;
        if (((iVar8 != 1) && (puVar7[1] = param_5[1], iVar8 != 2)) &&
           (puVar7[2] = param_5[2], iVar8 != 3)) {
          puVar7[3] = param_5[3];
          if (iVar8 == 4) {
            uVar9 = 4;
          }
          else {
            puVar7[4] = param_5[4];
            if (iVar8 != 5) {
              puVar7[5] = param_5[5];
              if (iVar8 == 7) {
                puVar7[6] = param_5[6];
              }
              else {
                uVar9 = 6;
              }
            }
          }
        }
      }
      uVar1 = ((param_4 - iVar8) - 8 >> 3) + 1;
      iVar3 = uVar1 * 8;
      if (6 < (param_4 - 1) - iVar8) {
        lVar10 = 0;
        uVar11 = 0;
        do {
          puVar4 = (undefined8 *)((long)param_5 + lVar10 + uVar2 * 2);
          uVar12 = *puVar4;
          uVar11 = uVar11 + 1;
          puVar5 = (undefined8 *)((long)puVar7 + lVar10 + uVar2 * 2);
          puVar5[1] = puVar4[1];
          *puVar5 = uVar12;
          lVar10 = lVar10 + 0x10;
        } while (uVar11 < uVar1);
        uVar9 = (ulong)(uint)((int)uVar9 + iVar3);
        if (param_4 - iVar8 == iVar3) goto LAB_004ccc70;
      }
      iVar8 = (int)uVar9;
      uVar1 = iVar8 + 1;
      puVar7[uVar9] = param_5[uVar9];
      if (uVar1 < param_4) {
        uVar11 = iVar8 + 2;
        puVar7[uVar1] = param_5[uVar1];
        if (uVar11 < param_4) {
          uVar1 = iVar8 + 3;
          puVar7[uVar11] = param_5[uVar11];
          if (uVar1 < param_4) {
            uVar11 = iVar8 + 4;
            puVar7[uVar1] = param_5[uVar1];
            if (uVar11 < param_4) {
              uVar1 = iVar8 + 5;
              puVar7[uVar11] = param_5[uVar11];
              if (uVar1 < param_4) {
                uVar11 = iVar8 + 6;
                puVar7[uVar1] = param_5[uVar1];
                if (uVar11 < param_4) {
                  puVar7[uVar11] = param_5[uVar11];
                }
              }
            }
          }
        }
      }
    }
  }
LAB_004ccc70:
  *(undefined2 **)(lVar6 + 0x98) = puVar7;
  return lVar6;
}

