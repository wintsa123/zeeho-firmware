// 功能：功能未能确认；可见将 param_2 写入 param_5 偏移 8 处的操作。
// rea decompile_all
// name: FUN_004cb960
// address: 0x4cb960
// body: available
// range: 0x4cb960-0x4cbecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004cb960(undefined8 param_1,undefined8 param_2,uint param_3,uint param_4,char *param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  bool bVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  
  *(undefined8 *)param_5 = param_1;
  *(undefined8 *)(param_5 + 8) = param_2;
  if (param_4 != param_3) {
    if (param_4 < param_3) {
      do {
        cVar1 = *param_5;
        cVar2 = param_5[1];
        cVar3 = param_5[2];
        cVar4 = param_5[3];
        cVar5 = param_5[4];
        cVar6 = param_5[5];
        cVar7 = param_5[6];
        cVar10 = param_5[0xf];
        cVar8 = param_5[7];
        cVar15 = param_5[9];
        cVar14 = param_5[8];
        cVar16 = param_5[10];
        cVar13 = param_5[0xb];
        cVar17 = param_5[0xc];
        cVar12 = param_5[0xd];
        cVar11 = param_5[0xe];
        thunk_FUN_004cd4c0(param_5);
        if (cVar15 == -1) {
          bVar9 = cVar13 != -1 || (cVar16 != -1 || cVar14 != -1);
          if (cVar17 == -1) goto LAB_004cbb4c;
        }
        else {
          bVar9 = true;
          if (cVar17 == -1) {
LAB_004cbb4c:
            if (cVar12 == -1) {
              if ((cVar11 != -1 || cVar10 != -1) || (bVar9)) {
                cVar12 = -1;
                cVar17 = -1;
              }
              else {
                cVar15 = cVar2;
                cVar16 = cVar3;
                cVar17 = cVar5;
                cVar14 = cVar1;
                cVar12 = cVar6;
                cVar11 = cVar7;
                cVar10 = cVar8;
                cVar13 = cVar4;
              }
            }
          }
        }
        if (cVar14 != -1) {
          *param_5 = cVar14 * '\x02';
          param_5[1] = cVar14 * '\x02' + '\x01';
        }
        if (cVar15 != -1) {
          param_5[2] = cVar15 * '\x02';
          param_5[3] = cVar15 * '\x02' + '\x01';
        }
        if (cVar16 != -1) {
          param_5[4] = cVar16 * '\x02';
          param_5[5] = cVar16 * '\x02' + '\x01';
        }
        if (cVar13 != -1) {
          param_5[6] = cVar13 * '\x02';
          param_5[7] = cVar13 * '\x02' + '\x01';
        }
        if (cVar17 != -1) {
          param_5[8] = cVar17 * '\x02';
          param_5[9] = cVar17 * '\x02' + '\x01';
        }
        if (cVar12 != -1) {
          param_5[10] = cVar12 * '\x02';
          param_5[0xb] = cVar12 * '\x02' + '\x01';
        }
        if (cVar11 != -1) {
          param_5[0xc] = cVar11 * '\x02';
          param_5[0xd] = cVar11 * '\x02' + '\x01';
        }
        if (cVar10 != -1) {
          param_5[0xe] = cVar10 * '\x02';
          param_5[0xf] = cVar10 * '\x02' + '\x01';
        }
        param_3 = param_3 - 1;
      } while (param_4 < param_3);
    }
    if (param_3 < param_4) {
      do {
        cVar1 = *param_5;
        cVar2 = param_5[1];
        cVar3 = param_5[2];
        cVar4 = param_5[3];
        cVar5 = param_5[4];
        cVar6 = param_5[5];
        cVar7 = param_5[6];
        cVar10 = param_5[7];
        cVar8 = param_5[8];
        cVar15 = param_5[9];
        cVar14 = param_5[10];
        cVar16 = param_5[0xb];
        cVar13 = param_5[0xc];
        cVar17 = param_5[0xd];
        cVar12 = param_5[0xe];
        cVar11 = param_5[0xf];
        thunk_FUN_004cd4c0(param_5);
        if (cVar1 == -1) {
LAB_004cbd14:
          if ((cVar2 == -1) || (*param_5 != -1)) goto LAB_004cbbe4;
          *param_5 = cVar2 / '\x02';
          if (cVar3 != -1) goto LAB_004cbbec;
LAB_004cbd3c:
          if ((cVar4 == -1) || (param_5[1] != -1)) goto LAB_004cbbf8;
          param_5[1] = cVar4 / '\x02';
          if (cVar5 != -1) goto LAB_004cbc00;
LAB_004cbd64:
          if ((cVar6 == -1) || (param_5[2] != -1)) goto LAB_004cbc0c;
          param_5[2] = cVar6 / '\x02';
          if (cVar7 != -1) goto LAB_004cbc14;
LAB_004cbd8c:
          if ((cVar10 == -1) || (param_5[3] != -1)) goto LAB_004cbc20;
          param_5[3] = cVar10 / '\x02';
          if (cVar8 != -1) goto LAB_004cbc28;
LAB_004cbdb4:
          if ((cVar15 == -1) || (param_5[4] != -1)) goto LAB_004cbc34;
          param_5[4] = (char)((int)cVar15 - ((int)cVar15 >> 0x1f) >> 1);
          if (cVar14 != -1) goto LAB_004cbc3c;
LAB_004cbddc:
          if ((cVar16 == -1) || (param_5[5] != -1)) goto LAB_004cbc48;
          param_5[5] = (char)((int)cVar16 - ((int)cVar16 >> 0x1f) >> 1);
          if (cVar13 != -1) goto LAB_004cbc50;
LAB_004cbe04:
          if ((cVar17 == -1) || (param_5[6] != -1)) goto LAB_004cbc5c;
          param_5[6] = (char)((int)cVar17 - ((int)cVar17 >> 0x1f) >> 1);
          if (cVar12 != -1) goto LAB_004cbc64;
LAB_004cbe2c:
          if ((cVar11 != -1) && (param_5[7] == -1)) {
            param_5[7] = (char)((int)cVar11 - ((int)cVar11 >> 0x1f) >> 1);
          }
        }
        else {
          if (*param_5 == -1) {
            *param_5 = cVar1 / '\x02';
            goto LAB_004cbd14;
          }
LAB_004cbbe4:
          if (cVar3 == -1) goto LAB_004cbd3c;
LAB_004cbbec:
          if (param_5[1] == -1) {
            param_5[1] = cVar3 / '\x02';
            goto LAB_004cbd3c;
          }
LAB_004cbbf8:
          if (cVar5 == -1) goto LAB_004cbd64;
LAB_004cbc00:
          if (param_5[2] == -1) {
            param_5[2] = cVar5 / '\x02';
            goto LAB_004cbd64;
          }
LAB_004cbc0c:
          if (cVar7 == -1) goto LAB_004cbd8c;
LAB_004cbc14:
          if (param_5[3] == -1) {
            param_5[3] = cVar7 / '\x02';
            goto LAB_004cbd8c;
          }
LAB_004cbc20:
          if (cVar8 == -1) goto LAB_004cbdb4;
LAB_004cbc28:
          if (param_5[4] == -1) {
            param_5[4] = cVar8 / '\x02';
            goto LAB_004cbdb4;
          }
LAB_004cbc34:
          if (cVar14 == -1) goto LAB_004cbddc;
LAB_004cbc3c:
          if (param_5[5] == -1) {
            param_5[5] = cVar14 / '\x02';
            goto LAB_004cbddc;
          }
LAB_004cbc48:
          if (cVar13 == -1) goto LAB_004cbe04;
LAB_004cbc50:
          if (param_5[6] == -1) {
            param_5[6] = cVar13 / '\x02';
            goto LAB_004cbe04;
          }
LAB_004cbc5c:
          if (cVar12 == -1) goto LAB_004cbe2c;
LAB_004cbc64:
          if (param_5[7] == -1) {
            param_5[7] = cVar12 / '\x02';
            goto LAB_004cbe2c;
          }
        }
        param_3 = param_3 + 1;
      } while (param_3 < param_4);
    }
  }
  return;
}

