// 功能：功能未能确认；函数体调用了 FUN_004c8f40、FUN_003d5880。
// rea decompile_all
// name: thunk_FUN_004cc720
// address: 0x4c13e0
// body: available
// range: 0x4c13e0-0x4c13e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long thunk_FUN_004cc720(long param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                       undefined1 *param_5)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  undefined1 *puVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  undefined8 uVar10;
  
  lVar4 = FUN_004c8f40(param_2,0x43);
  if ((lVar4 == 0) ||
     (puVar5 = (undefined1 *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),(ulong)param_4),
     puVar5 == (undefined1 *)0x0)) {
    return 0;
  }
  if (param_4 == 0) goto LAB_004cca08;
  if ((param_5 < puVar5 + 0x10 && puVar5 < param_5 + 0x10) || (param_4 < 0x16)) {
    lVar8 = 0;
    do {
      puVar5[lVar8] = param_5[lVar8];
      lVar8 = lVar8 + 1;
    } while ((uint)lVar8 < param_4);
    goto LAB_004cca08;
  }
  uVar1 = -(int)param_5 & 0xf;
  uVar2 = (ulong)uVar1;
  if (param_4 < uVar1) {
    uVar2 = (ulong)param_4;
  }
  iVar6 = (int)uVar2;
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    *puVar5 = *param_5;
    if (((iVar6 == 1) || (puVar5[1] = param_5[1], iVar6 == 2)) ||
       (puVar5[2] = param_5[2], iVar6 == 3)) {
LAB_004cca20:
      uVar7 = uVar2;
    }
    else {
      puVar5[3] = param_5[3];
      if (iVar6 == 4) {
        uVar7 = 4;
      }
      else {
        puVar5[4] = param_5[4];
        if (((((iVar6 == 5) || (puVar5[5] = param_5[5], iVar6 == 6)) ||
             ((puVar5[6] = param_5[6], iVar6 == 7 ||
              ((puVar5[7] = param_5[7], iVar6 == 8 || (puVar5[8] = param_5[8], iVar6 == 9)))))) ||
            (puVar5[9] = param_5[9], iVar6 == 10)) ||
           (((puVar5[10] = param_5[10], iVar6 == 0xb || (puVar5[0xb] = param_5[0xb], iVar6 == 0xc))
            || (puVar5[0xc] = param_5[0xc], iVar6 == 0xd)))) goto LAB_004cca20;
        puVar5[0xd] = param_5[0xd];
        if (iVar6 == 0xf) {
          puVar5[0xe] = param_5[0xe];
          uVar7 = 0xf;
        }
        else {
          uVar7 = 0xe;
        }
      }
    }
  }
  uVar1 = ((param_4 - iVar6) - 0x10 >> 4) + 1;
  iVar3 = uVar1 * 0x10;
  if (0xe < (param_4 - 1) - iVar6) {
    lVar8 = 0;
    uVar9 = 0;
    do {
      uVar10 = *(undefined8 *)(param_5 + lVar8 + uVar2);
      uVar9 = uVar9 + 1;
      *(undefined8 *)((long)(puVar5 + lVar8 + uVar2) + 8) =
           *(undefined8 *)((long)(param_5 + lVar8 + uVar2) + 8);
      *(undefined8 *)(puVar5 + lVar8 + uVar2) = uVar10;
      lVar8 = lVar8 + 0x10;
    } while (uVar9 < uVar1);
    uVar7 = (ulong)(uint)((int)uVar7 + iVar3);
    if (param_4 - iVar6 == iVar3) goto LAB_004cca08;
  }
  iVar6 = (int)uVar7;
  uVar1 = iVar6 + 1;
  puVar5[uVar7] = param_5[uVar7];
  if (uVar1 < param_4) {
    uVar9 = iVar6 + 2;
    puVar5[uVar1] = param_5[uVar1];
    if (uVar9 < param_4) {
      uVar1 = iVar6 + 3;
      puVar5[uVar9] = param_5[uVar9];
      if (uVar1 < param_4) {
        uVar9 = iVar6 + 4;
        puVar5[uVar1] = param_5[uVar1];
        if (uVar9 < param_4) {
          uVar1 = iVar6 + 5;
          puVar5[uVar9] = param_5[uVar9];
          if (uVar1 < param_4) {
            uVar9 = iVar6 + 6;
            puVar5[uVar1] = param_5[uVar1];
            if (uVar9 < param_4) {
              uVar1 = iVar6 + 7;
              puVar5[uVar9] = param_5[uVar9];
              if (uVar1 < param_4) {
                uVar9 = iVar6 + 8;
                puVar5[uVar1] = param_5[uVar1];
                if (uVar9 < param_4) {
                  uVar1 = iVar6 + 9;
                  puVar5[uVar9] = param_5[uVar9];
                  if (uVar1 < param_4) {
                    uVar9 = iVar6 + 10;
                    puVar5[uVar1] = param_5[uVar1];
                    if (uVar9 < param_4) {
                      uVar1 = iVar6 + 0xb;
                      puVar5[uVar9] = param_5[uVar9];
                      if (uVar1 < param_4) {
                        uVar9 = iVar6 + 0xc;
                        puVar5[uVar1] = param_5[uVar1];
                        if (uVar9 < param_4) {
                          uVar1 = iVar6 + 0xd;
                          puVar5[uVar9] = param_5[uVar9];
                          if (uVar1 < param_4) {
                            uVar9 = iVar6 + 0xe;
                            puVar5[uVar1] = param_5[uVar1];
                            if (uVar9 < param_4) {
                              puVar5[uVar9] = param_5[uVar9];
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_004cca08:
  *(undefined1 **)(lVar4 + 0x98) = puVar5;
  return lVar4;
}

