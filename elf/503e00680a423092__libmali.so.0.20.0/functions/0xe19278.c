// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00e19278
// address: 0xe19278
// body: available
// range: 0xe19278-0xe1958f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00e19278(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4,long param_5,
            undefined8 *param_6,long param_7)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  if ((param_4 <= param_5) || (param_7 < param_5)) {
    if (param_7 < param_4) {
      if ((param_2 != param_3) && (param_2 != param_1)) {
        FUN_00e15354(param_1,param_2,param_3);
      }
      return (undefined8 *)((long)param_1 + ((long)param_3 - (long)param_2));
    }
    if (param_4 == 0) {
      return param_3;
    }
    lVar2 = (long)param_2 - (long)param_1;
    uVar5 = lVar2 >> 4;
    if ((long)uVar5 < 1) {
      uVar5 = 0;
    }
    else {
      if ((uVar5 < 7) || (param_1 < param_6 + 4 && param_6 < param_1 + 4)) {
        puVar4 = param_1;
        puVar7 = param_6;
        do {
          puVar1 = puVar4 + 2;
          *puVar7 = *puVar4;
          puVar7[1] = puVar4[1];
          puVar4 = puVar1;
          puVar7 = puVar7 + 2;
        } while (puVar1 != param_2);
      }
      else {
        lVar6 = 0;
        do {
          uVar8 = *(undefined8 *)((long)param_1 + lVar6);
          ((undefined8 *)((long)param_6 + lVar6))[1] = ((undefined8 *)((long)param_1 + lVar6))[1];
          *(undefined8 *)((long)param_6 + lVar6) = uVar8;
          lVar6 = lVar6 + 0x10;
        } while (lVar6 != lVar2);
      }
      param_6 = (undefined8 *)((long)param_6 + lVar2);
    }
    uVar3 = (long)param_3 - (long)param_2 >> 4;
    if (0 < (long)uVar3) {
      if ((uVar3 < 7) || (param_1 < param_2 + 4 && param_2 < param_1 + 4)) {
        do {
          *param_1 = *param_2;
          param_1[1] = param_2[1];
          if (param_2 + 2 == param_3) break;
          puVar4 = param_2 + 4;
          param_1[2] = param_2[2];
          param_1[3] = param_2[3];
          param_2 = puVar4;
          param_1 = param_1 + 4;
        } while (puVar4 != param_3);
      }
      else {
        lVar2 = 0;
        do {
          uVar8 = *(undefined8 *)((long)param_2 + lVar2);
          ((undefined8 *)((long)param_1 + lVar2))[1] = ((undefined8 *)((long)param_2 + lVar2))[1];
          *(undefined8 *)((long)param_1 + lVar2) = uVar8;
          lVar2 = lVar2 + 0x10;
        } while (lVar2 != (long)param_3 - (long)param_2);
      }
    }
    if (0 < (long)uVar5) {
      puVar4 = param_3;
      do {
        puVar7 = puVar4 + -2;
        *puVar7 = param_6[-2];
        puVar4[-1] = param_6[-1];
        puVar4 = puVar7;
        param_6 = param_6 + -2;
      } while (puVar7 != param_3 + uVar5 * -2);
      param_3 = param_3 + uVar5 * -2;
    }
    return param_3;
  }
  if (param_5 == 0) {
    return param_1;
  }
  uVar5 = (long)param_3 - (long)param_2 >> 4;
  if ((long)uVar5 < 1) {
    uVar5 = 0;
    lVar2 = (long)param_2 - (long)param_1 >> 4;
    if (lVar2 < 1) {
      return param_1;
    }
  }
  else {
    if ((uVar5 < 7) || (param_6 < param_2 + 4 && param_2 < param_6 + 4)) {
      puVar4 = param_2;
      puVar7 = param_6;
      do {
        puVar1 = puVar4 + 2;
        *puVar7 = *puVar4;
        puVar7[1] = puVar4[1];
        puVar4 = puVar1;
        puVar7 = puVar7 + 2;
      } while (puVar1 != param_3);
    }
    else {
      lVar2 = 0;
      do {
        uVar8 = *(undefined8 *)((long)param_2 + lVar2);
        ((undefined8 *)((long)param_6 + lVar2))[1] = ((undefined8 *)((long)param_2 + lVar2))[1];
        *(undefined8 *)((long)param_6 + lVar2) = uVar8;
        lVar2 = lVar2 + 0x10;
      } while (lVar2 != (long)param_3 - (long)param_2);
    }
    lVar2 = (long)param_2 - (long)param_1 >> 4;
    if (lVar2 < 1) goto LAB_00e1931c;
  }
  puVar4 = param_3;
  do {
    puVar7 = puVar4 + -2;
    *puVar7 = param_2[-2];
    puVar4[-1] = param_2[-1];
    param_2 = param_2 + -2;
    puVar4 = puVar7;
  } while (puVar7 != param_3 + lVar2 * -2);
LAB_00e1931c:
  if (0 < (long)uVar5) {
    if ((uVar5 < 7) || (param_1 < param_6 + 4 && param_6 < param_1 + 4)) {
      puVar4 = param_1;
      do {
        puVar7 = puVar4 + 2;
        *puVar4 = *param_6;
        puVar4[1] = param_6[1];
        puVar4 = puVar7;
        param_6 = param_6 + 2;
      } while (puVar7 != param_1 + uVar5 * 2);
      param_1 = param_1 + uVar5 * 2;
    }
    else {
      lVar2 = 0;
      do {
        uVar8 = *(undefined8 *)((long)param_6 + lVar2);
        ((undefined8 *)((long)param_1 + lVar2))[1] = ((undefined8 *)((long)param_6 + lVar2))[1];
        *(undefined8 *)((long)param_1 + lVar2) = uVar8;
        lVar2 = lVar2 + 0x10;
      } while (lVar2 != uVar5 * 0x10);
      param_1 = param_1 + uVar5 * 2;
    }
  }
  return param_1;
}

