// 功能：功能未能确认；检查条件 param_3 < 6。
// rea decompile_all
// name: FUN_002eb080
// address: 0x2eb080
// body: available
// range: 0x2eb080-0x2eb4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002eb080(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  uint uVar13;
  
  pcVar1 = param_1;
joined_r0x002eb088:
  do {
    pcVar5 = param_2;
    pcVar6 = pcVar1;
    if (param_3 < 6) {
      pcVar5 = pcVar1;
      if (2 < param_3) {
        pcVar5 = pcVar1 + 4;
        *pcVar1 = *param_2;
        pcVar1[1] = param_2[1];
        pcVar1[2] = param_2[2];
        pcVar1[3] = -1;
      }
      return (long)pcVar5 - (long)param_1;
    }
    for (; 0xb < param_3; param_3 = param_3 - 3) {
      cVar7 = pcVar5[4];
      cVar2 = pcVar5[6];
      cVar8 = pcVar5[5];
      cVar3 = pcVar5[8];
      cVar10 = pcVar5[7];
      cVar9 = cVar8;
      if ((cVar8 != cVar3) || (cVar11 = cVar10, cVar7 != cVar2)) {
        if ((cVar8 != cVar2) || (cVar11 = cVar3, cVar7 != cVar10)) {
          if ((cVar8 != cVar10) || (cVar11 = cVar2, cVar7 != cVar3)) {
            cVar12 = pcVar5[3];
            cVar9 = cVar12;
            if (((((cVar3 != cVar12) || (cVar11 = cVar10, cVar8 != cVar2)) &&
                 ((((cVar2 != cVar12 || (cVar11 = cVar3, cVar8 != cVar10)) &&
                   ((cVar10 != cVar12 || (cVar11 = cVar2, cVar8 != cVar3)))) &&
                  ((cVar9 = cVar7, cVar2 != cVar12 || (cVar11 = cVar10, cVar7 != cVar3)))))) &&
                ((cVar10 != cVar12 || (cVar11 = cVar3, cVar7 != cVar2)))) &&
               ((cVar3 != cVar12 || (cVar11 = cVar2, cVar7 != cVar10)))) goto LAB_002eb0a4;
          }
        }
      }
      if ((((pcVar5[10] != cVar11) || (pcVar5[9] != cVar9)) &&
          ((pcVar5[0xb] != cVar11 || (pcVar5[10] != cVar9)))) &&
         ((pcVar5[9] != cVar11 || (pcVar5[0xb] != cVar9)))) {
        cVar12 = pcVar5[3];
        goto LAB_002eb0a4;
      }
      *pcVar6 = *pcVar5;
      pcVar6[1] = pcVar5[1];
      pcVar6[2] = pcVar5[2];
      pcVar6[3] = -1;
      pcVar5 = pcVar5 + 3;
      pcVar6 = pcVar6 + 4;
    }
    cVar12 = pcVar5[3];
    cVar7 = pcVar5[4];
    cVar8 = pcVar5[5];
LAB_002eb0a4:
    cVar2 = pcVar5[1];
    cVar10 = pcVar5[2];
    cVar3 = *pcVar5;
    if ((cVar10 == cVar8) && (cVar9 = cVar7, cVar12 == cVar2)) {
LAB_002eb414:
      *pcVar6 = cVar3;
      pcVar6[1] = cVar2;
      pcVar6[2] = cVar10;
      pcVar6[3] = cVar9;
      cVar8 = cVar9;
LAB_002eb1bc:
      uVar13 = param_3 - 6;
      param_2 = pcVar5 + 6;
      pcVar5 = pcVar6 + 4;
      if (2 < uVar13) {
        param_3 = param_3 - 9;
LAB_002eb230:
        do {
          cVar2 = param_2[1];
          cVar3 = *param_2;
          cVar7 = param_2[2];
          if ((cVar8 != cVar2) || (cVar10 != cVar3)) {
            if ((cVar8 == cVar7) && (cVar10 == cVar2)) {
              *pcVar5 = cVar3;
              cVar10 = cVar3;
              if (2 < param_3) goto LAB_002eb1f4;
LAB_002eb26c:
              param_2 = param_2 + 3;
              pcVar1 = pcVar5 + 2;
              pcVar5[1] = -1;
              goto joined_r0x002eb088;
            }
            if ((cVar8 == cVar3) && (bVar4 = cVar10 == cVar7, cVar7 = cVar2, bVar4))
            goto LAB_002eb1e0;
            break;
          }
LAB_002eb1e0:
          *pcVar5 = cVar7;
          cVar10 = cVar7;
          if (param_3 < 3) goto LAB_002eb26c;
LAB_002eb1f4:
          cVar7 = param_2[3];
          cVar2 = param_2[4];
          cVar3 = param_2[5];
          if ((cVar10 != cVar7) || (cVar8 != cVar2)) {
            if ((cVar10 == cVar2) && (cVar8 == cVar3)) {
              pcVar1 = pcVar5 + 2;
              uVar13 = uVar13 - 6;
              param_2 = param_2 + 6;
              param_3 = param_3 - 6;
              pcVar5[1] = cVar7;
              pcVar5 = pcVar1;
              cVar8 = cVar7;
              if (uVar13 < 3) break;
              goto LAB_002eb230;
            }
            if ((cVar10 != cVar3) || (cVar3 = cVar2, cVar8 != cVar7)) goto LAB_002eb26c;
          }
          pcVar1 = pcVar5 + 2;
          uVar13 = uVar13 - 6;
          pcVar5[1] = cVar3;
          param_2 = param_2 + 6;
          param_3 = param_3 - 6;
          pcVar5 = pcVar1;
          cVar8 = cVar3;
        } while (2 < uVar13);
      }
      pcVar1 = pcVar5 + 1;
      *pcVar5 = -1;
      param_3 = uVar13;
      goto joined_r0x002eb088;
    }
    if ((cVar12 == cVar10) && (cVar2 == cVar7)) {
      *pcVar6 = cVar3;
      pcVar6[1] = cVar2;
      pcVar6[2] = cVar10;
      pcVar6[3] = cVar8;
      goto LAB_002eb1bc;
    }
    if ((cVar10 == cVar7) && (cVar9 = cVar12, cVar2 == cVar8)) goto LAB_002eb414;
    if (((cVar3 == cVar8) && (cVar9 = cVar7, cVar12 == cVar10)) ||
       ((cVar3 == cVar12 && (cVar9 = cVar8, cVar10 == cVar7)))) {
      pcVar6[1] = cVar10;
      *pcVar6 = cVar2;
      pcVar6[2] = cVar3;
      pcVar6[3] = cVar9;
      cVar8 = cVar9;
      cVar10 = cVar3;
      goto LAB_002eb1bc;
    }
    if ((cVar3 == cVar7) && (cVar10 == cVar8)) {
      pcVar6[1] = cVar10;
      *pcVar6 = cVar2;
      pcVar6[2] = cVar3;
      pcVar6[3] = cVar12;
      cVar8 = cVar12;
      cVar10 = cVar3;
      goto LAB_002eb1bc;
    }
    if ((((cVar3 == cVar12) && (cVar9 = cVar7, cVar2 == cVar8)) ||
        ((cVar3 == cVar7 && (cVar9 = cVar8, cVar12 == cVar2)))) ||
       ((cVar3 == cVar8 && (cVar9 = cVar12, cVar2 == cVar7)))) {
      *pcVar6 = cVar10;
      pcVar6[1] = cVar3;
      pcVar6[2] = cVar2;
      pcVar6[3] = cVar9;
      cVar8 = cVar9;
      cVar10 = cVar2;
      goto LAB_002eb1bc;
    }
    param_2 = pcVar5 + 3;
    *pcVar6 = cVar3;
    pcVar1 = pcVar6 + 4;
    pcVar6[1] = pcVar5[1];
    pcVar6[2] = pcVar5[2];
    pcVar6[3] = -1;
    param_3 = param_3 - 3;
  } while( true );
}

