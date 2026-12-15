// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00bce0a8
// address: 0xbce0a8
// body: available
// range: 0xbce0a8-0xbce5f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbce3e4 to 0xbcd4f8 FUN_00bcd4f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xbce5dc to 0xbcd454 FUN_00bcd454 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bce0a8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,long param_4,
                 long param_5,undefined4 *param_6,long param_7,undefined1 param_8)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined4 *puVar9;
  
  if ((param_5 < param_4) || (param_7 < param_4)) {
    if (param_7 < param_5) {
      puVar4 = param_2;
      if (param_4 <= param_5) goto LAB_00bce1ec;
LAB_00bce114:
      lVar6 = param_4 / 2;
      puVar9 = param_1 + lVar6 * 0x12;
      lVar8 = ((long)param_3 - (long)puVar4 >> 3) * -0x71c71c71c71c71c7;
      param_2 = puVar4;
      while (0 < lVar8) {
        lVar2 = lVar8 >> 1;
        puVar5 = param_2 + lVar2 * 0x12;
        lVar7 = lVar2;
        if ((int)puVar9[4] < (int)puVar5[4]) {
          lVar7 = lVar8;
        }
        else {
          while( true ) {
            lVar2 = lVar7 >> 1;
            if (lVar7 == 0) goto LAB_00bce178;
            puVar5 = param_2 + lVar2 * 0x12;
            if ((int)puVar9[4] < (int)puVar5[4]) break;
            lVar7 = lVar2;
          }
        }
        param_2 = puVar5 + 0x12;
        lVar8 = (lVar7 - lVar2) + -1;
      }
LAB_00bce178:
      param_4 = param_4 - lVar6;
      lVar8 = ((long)param_2 - (long)puVar4 >> 3) * -0x71c71c71c71c71c7;
      puVar5 = param_1;
      if (param_4 <= lVar8) goto LAB_00bce268;
LAB_00bce194:
      if (param_7 < lVar8) goto LAB_00bce268;
      param_1 = puVar9;
      if (lVar8 != 0) {
        uVar3 = FUN_00bcd4f8(puVar4,param_2,param_6);
        FUN_00bcd454(puVar9,puVar4,param_2);
        param_1 = (undefined4 *)FUN_00bcd4f8(param_6,uVar3,puVar9);
      }
LAB_00bce1a4:
      param_5 = param_5 - lVar8;
      FUN_00bce0a8(puVar5,puVar9,param_1,lVar6,lVar8,param_6,param_7,param_8);
      if ((param_7 < param_4) || (param_5 < param_4)) {
        if (param_7 < param_5) {
          do {
            puVar4 = param_2;
            if (param_5 < param_4) goto LAB_00bce114;
LAB_00bce1ec:
            lVar8 = param_5 / 2;
            param_2 = puVar4 + lVar8 * 0x12;
            lVar6 = ((long)puVar4 - (long)param_1 >> 3) * -0x71c71c71c71c71c7;
            puVar9 = param_1;
            while (0 < lVar6) {
              lVar2 = lVar6 >> 1;
              puVar5 = puVar9 + lVar2 * 0x12;
              lVar7 = lVar2;
              if ((int)puVar5[4] < (int)param_2[4]) {
                while( true ) {
                  lVar2 = lVar7 >> 1;
                  if (lVar7 == 0) goto LAB_00bce24c;
                  puVar5 = puVar9 + lVar2 * 0x12;
                  if ((int)param_2[4] <= (int)puVar5[4]) break;
                  lVar7 = lVar2;
                }
              }
              else {
                lVar7 = lVar6;
              }
              puVar9 = puVar5 + 0x12;
              lVar6 = (lVar7 - lVar2) + -1;
            }
LAB_00bce24c:
            lVar7 = (long)puVar9 - (long)param_1 >> 3;
            lVar6 = lVar7 * -0x71c71c71c71c71c7;
            param_4 = param_4 + lVar7 * 0x71c71c71c71c71c7;
            puVar5 = param_1;
            if (lVar8 < param_4) goto LAB_00bce194;
LAB_00bce268:
            if (param_4 <= param_7) goto code_r0x00bce270;
            param_5 = param_5 - lVar8;
            FUN_00bcdae4(puVar9,puVar4,param_2);
            param_1 = (undefined4 *)((long)puVar9 + ((long)param_2 - (long)puVar4));
            FUN_00bce0a8(puVar5,puVar9,param_1,lVar6,lVar8,param_6,param_7,param_8);
            if (param_5 <= param_7) break;
          } while( true );
        }
        goto LAB_00bce470;
      }
      goto LAB_00bce2d8;
    }
LAB_00bce470:
    puVar4 = (undefined4 *)FUN_00bcd4f8(param_2,param_3,param_6);
    if (param_1 == param_2) {
LAB_00bce5c0:
      FUN_00bcd454(param_6,puVar4,param_3);
      return;
    }
    if (puVar4 != param_6) {
      puVar4 = puVar4 + -0x12;
      param_2 = param_2 + -0x12;
      puVar5 = param_3 + -0xc;
      puVar9 = param_3;
      do {
        param_3 = puVar9 + -0x12;
        if ((int)param_2[4] < (int)puVar4[4]) {
          *param_3 = *param_2;
          puVar9[-0x11] = param_2[1];
          puVar9[-0x10] = param_2[2];
          puVar9[-0xf] = param_2[3];
          puVar9[-0xe] = param_2[4];
          FUN_00bcd324(puVar5,param_2 + 6);
          bVar1 = param_1 == param_2;
          param_2 = param_2 + -0x12;
          if (bVar1) {
            puVar4 = puVar4 + 0x12;
            goto LAB_00bce5c0;
          }
        }
        else {
          *param_3 = *puVar4;
          puVar9[-0x11] = puVar4[1];
          puVar9[-0x10] = puVar4[2];
          puVar9[-0xf] = puVar4[3];
          puVar9[-0xe] = puVar4[4];
          FUN_00bcd324(puVar5,puVar4 + 6);
          bVar1 = param_6 == puVar4;
          puVar4 = puVar4 + -0x12;
          if (bVar1) {
            return;
          }
        }
        puVar5 = puVar5 + -0x12;
        puVar9 = param_3;
      } while( true );
    }
  }
  else {
LAB_00bce2d8:
    puVar4 = (undefined4 *)FUN_00bcd4f8(param_1,param_2,param_6);
    if ((param_2 != param_3) && (param_6 != puVar4)) {
      puVar9 = param_1 + 6;
      do {
        if ((int)param_6[4] < (int)param_2[4]) {
          puVar9[-6] = *param_2;
          puVar9[-5] = param_2[1];
          puVar9[-4] = param_2[2];
          puVar9[-3] = param_2[3];
          puVar9[-2] = param_2[4];
          FUN_00bcd324(puVar9,param_2 + 6);
          param_2 = param_2 + 0x12;
        }
        else {
          puVar9[-6] = *param_6;
          puVar9[-5] = param_6[1];
          puVar9[-4] = param_6[2];
          puVar9[-3] = param_6[3];
          puVar9[-2] = param_6[4];
          FUN_00bcd324(puVar9,param_6 + 6);
          param_6 = param_6 + 0x12;
        }
        param_1 = puVar9 + 0xc;
        if (param_3 == param_2) break;
        param_1 = puVar9 + 0xc;
        puVar9 = puVar9 + 0x12;
      } while (puVar4 != param_6);
    }
    if (puVar4 != param_6) {
      FUN_00bcd4f8(param_6,puVar4,param_1);
      return;
    }
  }
  return;
code_r0x00bce270:
  param_1 = param_2;
  if (param_4 != 0) {
    uVar3 = FUN_00bcd4f8(puVar9,puVar4,param_6);
    FUN_00bcd4f8(puVar4,param_2,puVar9);
    param_1 = (undefined4 *)FUN_00bcd454(param_6,uVar3,param_2);
  }
  goto LAB_00bce1a4;
}

