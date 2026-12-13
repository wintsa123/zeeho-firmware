// 功能：功能未能确认；函数体调用了 FUN_0094d3ec、FUN_0094cf00。
// rea decompile_all
// name: FUN_0094d3ec
// address: 0x94d3ec
// body: available
// range: 0x94d3ec-0x94db0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0094d3ec(int *param_1,int *param_2,int *param_3,long param_4,long param_5,int *param_6,
                 long param_7,undefined1 param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  int *piVar13;
  long lVar14;
  int *local_28;
  
  if ((param_5 < param_4) || (param_7 < param_4)) {
    piVar6 = param_2;
    if (param_7 < param_5) {
      if (param_4 <= param_5) goto LAB_0094d60c;
LAB_0094d454:
      lVar9 = param_4 / 2;
      piVar4 = param_1 + lVar9 * 6;
      lVar10 = ((long)param_3 - (long)param_2 >> 3) * -0x5555555555555555;
      piVar6 = param_2;
      while (0 < lVar10) {
        lVar7 = lVar10 >> 1;
        lVar14 = lVar7;
        if (piVar6[lVar7 * 6] < *piVar4) {
          lVar14 = lVar10;
        }
        else {
          while( true ) {
            lVar7 = lVar14 >> 1;
            if (lVar14 == 0) goto LAB_0094d4d4;
            if (piVar6[lVar7 * 6] < *piVar4) break;
            lVar14 = lVar7;
          }
        }
        piVar6 = piVar6 + lVar7 * 6 + 6;
        lVar10 = (lVar14 - lVar7) + -1;
      }
LAB_0094d4d4:
      param_4 = param_4 - lVar9;
      lVar10 = ((long)piVar6 - (long)param_2 >> 3) * -0x5555555555555555;
      piVar5 = param_1;
      if (param_4 <= lVar10) goto LAB_0094d6a4;
LAB_0094d4f0:
      if (param_7 < lVar10) goto LAB_0094d6a4;
      param_1 = piVar4;
      if (lVar10 == 0) goto LAB_0094d5c4;
      lVar14 = (long)piVar6 - (long)param_2 >> 3;
      if (lVar14 * -0x5555555555555555 < 1) {
        lVar14 = 0;
        lVar7 = ((long)param_2 - (long)piVar4 >> 3) * -0x5555555555555555;
        if (lVar7 < 1) goto LAB_0094d5c4;
LAB_0094d554:
        piVar8 = piVar6;
        do {
          piVar12 = piVar8 + -6;
          uVar3 = *(undefined8 *)(param_2 + -4);
          *(undefined8 *)piVar12 = *(undefined8 *)(param_2 + -6);
          *(undefined8 *)(piVar8 + -4) = uVar3;
          *(undefined8 *)(piVar8 + -2) = *(undefined8 *)(param_2 + -2);
          piVar8 = piVar12;
          param_2 = param_2 + -6;
        } while (piVar12 != piVar6 + lVar7 * -6);
      }
      else {
        lVar7 = 0;
        do {
          puVar1 = (undefined8 *)((long)param_2 + lVar7);
          puVar2 = (undefined8 *)((long)param_6 + lVar7);
          lVar7 = lVar7 + 0x18;
          uVar3 = puVar1[1];
          *puVar2 = *puVar1;
          puVar2[1] = uVar3;
          puVar2[2] = puVar1[2];
        } while (lVar7 != (long)piVar6 - (long)param_2);
        lVar14 = lVar14 * -0x5555555555555555;
        lVar7 = ((long)param_2 - (long)piVar4 >> 3) * -0x5555555555555555;
        if (0 < lVar7) goto LAB_0094d554;
      }
      if (0 < lVar14) {
        lVar7 = 0;
        do {
          puVar1 = (undefined8 *)((long)param_6 + lVar7);
          puVar2 = (undefined8 *)((long)piVar4 + lVar7);
          lVar7 = lVar7 + 0x18;
          uVar3 = puVar1[1];
          *puVar2 = *puVar1;
          puVar2[1] = uVar3;
          puVar2[2] = puVar1[2];
        } while (lVar7 != lVar14 * 0x18);
        param_1 = (int *)((long)piVar4 + lVar7);
      }
LAB_0094d5c4:
      param_5 = param_5 - lVar10;
      FUN_0094d3ec(piVar5,piVar4,param_1,lVar9,lVar10,param_6,param_7,param_8);
      param_2 = piVar6;
      if ((param_7 < param_4) || (param_5 < param_4)) {
        if (param_7 < param_5) {
          do {
            if (param_5 < param_4) goto LAB_0094d454;
LAB_0094d60c:
            lVar10 = param_5 / 2;
            piVar6 = param_2 + lVar10 * 6;
            lVar9 = ((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555;
            piVar4 = param_1;
            while (0 < lVar9) {
              lVar7 = lVar9 >> 1;
              lVar14 = lVar7;
              if (*piVar6 < piVar4[lVar7 * 6]) {
                while( true ) {
                  lVar7 = lVar14 >> 1;
                  if (lVar14 == 0) goto LAB_0094d688;
                  if (piVar4[lVar7 * 6] <= *piVar6) break;
                  lVar14 = lVar7;
                }
              }
              else {
                lVar14 = lVar9;
              }
              piVar4 = piVar4 + lVar7 * 6 + 6;
              lVar9 = (lVar14 - lVar7) + -1;
            }
LAB_0094d688:
            lVar14 = (long)piVar4 - (long)param_1 >> 3;
            lVar9 = lVar14 * -0x5555555555555555;
            param_4 = param_4 + lVar14 * 0x5555555555555555;
            piVar5 = param_1;
            if (lVar10 < param_4) goto LAB_0094d4f0;
LAB_0094d6a4:
            if (param_4 <= param_7) goto code_r0x0094d6ac;
            param_5 = param_5 - lVar10;
            FUN_0094cf00(piVar4,param_2,piVar6);
            param_1 = (int *)((long)piVar4 + ((long)piVar6 - (long)param_2));
            FUN_0094d3ec(piVar5,piVar4,param_1,lVar9,lVar10,param_6,param_7,param_8);
            param_2 = piVar6;
            if (param_5 <= param_7) break;
          } while( true );
        }
        goto LAB_0094d944;
      }
      goto LAB_0094d794;
    }
LAB_0094d944:
    lVar9 = (long)param_3 - (long)piVar6 >> 3;
    if (0 < lVar9 * -0x5555555555555555) {
      lVar10 = 0;
      do {
        lVar14 = lVar10;
        puVar1 = (undefined8 *)((long)piVar6 + lVar14);
        puVar2 = (undefined8 *)((long)param_6 + lVar14);
        lVar10 = lVar14 + 0x18;
        uVar3 = puVar1[1];
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        puVar2[2] = puVar1[2];
      } while (lVar10 != (long)param_3 - (long)piVar6);
      piVar4 = (int *)((long)param_6 + lVar14);
      if (param_1 == piVar6) {
        if (0 < lVar9 * -0x5555555555555555) {
          piVar6 = (int *)((long)param_6 + lVar10);
          local_28 = param_3;
          do {
            piVar4 = local_28 + -6;
            uVar3 = *(undefined8 *)(piVar6 + -4);
            *(undefined8 *)piVar4 = *(undefined8 *)(piVar6 + -6);
            *(undefined8 *)(local_28 + -4) = uVar3;
            *(undefined8 *)(local_28 + -2) = *(undefined8 *)(piVar6 + -2);
            piVar6 = piVar6 + -6;
            local_28 = piVar4;
          } while (piVar4 != (int *)((long)param_3 - lVar10));
        }
      }
      else if (param_6 != (int *)((long)param_6 + lVar10)) {
        piVar6 = piVar6 + -6;
        param_3 = param_3 + -6;
        piVar5 = piVar4;
        piVar8 = piVar6;
        if (*piVar6 <= *piVar4) goto LAB_0094d9f4;
        while( true ) {
          uVar3 = *(undefined8 *)(piVar8 + 2);
          piVar6 = piVar8 + -6;
          *(undefined8 *)param_3 = *(undefined8 *)piVar8;
          *(undefined8 *)(param_3 + 2) = uVar3;
          *(undefined8 *)(param_3 + 4) = *(undefined8 *)(piVar8 + 4);
          if (param_1 == piVar8) break;
          while( true ) {
            param_3 = param_3 + -6;
            piVar5 = piVar4;
            piVar8 = piVar6;
            if (*piVar4 < *piVar6) break;
LAB_0094d9f4:
            uVar3 = *(undefined8 *)(piVar5 + 2);
            piVar4 = piVar5 + -6;
            *(undefined8 *)param_3 = *(undefined8 *)piVar5;
            *(undefined8 *)(param_3 + 2) = uVar3;
            *(undefined8 *)(param_3 + 4) = *(undefined8 *)(piVar5 + 4);
            if (param_6 == piVar5) {
              return;
            }
          }
        }
        lVar9 = (long)(piVar4 + 6) - (long)param_6;
        if (0 < (lVar9 >> 3) * -0x5555555555555555) {
          piVar6 = piVar4 + 6;
          piVar4 = param_3;
          do {
            piVar5 = piVar4 + -6;
            uVar3 = *(undefined8 *)(piVar6 + -4);
            *(undefined8 *)piVar5 = *(undefined8 *)(piVar6 + -6);
            *(undefined8 *)(piVar4 + -4) = uVar3;
            *(undefined8 *)(piVar4 + -2) = *(undefined8 *)(piVar6 + -2);
            piVar6 = piVar6 + -6;
            piVar4 = piVar5;
          } while (piVar5 != (int *)((long)param_3 - lVar9));
          return;
        }
      }
    }
  }
  else {
LAB_0094d794:
    if (0 < ((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555) {
      lVar9 = 0;
      do {
        puVar1 = (undefined8 *)((long)param_1 + lVar9);
        puVar2 = (undefined8 *)((long)param_6 + lVar9);
        lVar9 = lVar9 + 0x18;
        uVar3 = puVar1[1];
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        puVar2[2] = puVar1[2];
      } while (lVar9 != (long)param_2 - (long)param_1);
      piVar6 = (int *)((long)param_6 + lVar9);
      if ((param_6 != piVar6) && (piVar4 = param_1, param_2 != param_3)) {
        do {
          if (*param_2 < *param_6) {
            uVar3 = *(undefined8 *)(param_2 + 2);
            *(undefined8 *)piVar4 = *(undefined8 *)param_2;
            *(undefined8 *)(piVar4 + 2) = uVar3;
            *(undefined8 *)(piVar4 + 4) = *(undefined8 *)(param_2 + 4);
            param_2 = param_2 + 6;
          }
          else {
            uVar3 = *(undefined8 *)(param_6 + 2);
            *(undefined8 *)piVar4 = *(undefined8 *)param_6;
            *(undefined8 *)(piVar4 + 2) = uVar3;
            *(undefined8 *)(piVar4 + 4) = *(undefined8 *)(param_6 + 4);
            param_6 = param_6 + 6;
          }
          param_1 = piVar4 + 6;
          if (param_3 == param_2) break;
          param_1 = piVar4 + 6;
          piVar4 = param_1;
        } while (param_6 != piVar6);
      }
      if ((param_6 != piVar6) && (0 < ((long)piVar6 - (long)param_6 >> 3) * -0x5555555555555555)) {
        lVar9 = 0;
        do {
          puVar1 = (undefined8 *)((long)param_6 + lVar9);
          puVar2 = (undefined8 *)((long)param_1 + lVar9);
          lVar9 = lVar9 + 0x18;
          uVar3 = puVar1[1];
          *puVar2 = *puVar1;
          puVar2[1] = uVar3;
          puVar2[2] = puVar1[2];
        } while (lVar9 != (long)piVar6 - (long)param_6);
      }
    }
  }
  return;
code_r0x0094d6ac:
  param_1 = piVar6;
  if (param_4 == 0) goto LAB_0094d5c4;
  lVar14 = (long)param_2 - (long)piVar4 >> 3;
  if (lVar14 * -0x5555555555555555 < 1) {
    lVar14 = 0;
    lVar7 = ((long)piVar6 - (long)param_2 >> 3) * -0x5555555555555555;
    piVar8 = param_6;
    if (lVar7 < 1) goto LAB_0094d5c4;
  }
  else {
    lVar7 = 0;
    do {
      puVar1 = (undefined8 *)((long)piVar4 + lVar7);
      puVar2 = (undefined8 *)((long)param_6 + lVar7);
      lVar7 = lVar7 + 0x18;
      uVar3 = puVar1[1];
      *puVar2 = *puVar1;
      puVar2[1] = uVar3;
      puVar2[2] = puVar1[2];
    } while (lVar7 != (long)param_2 - (long)piVar4);
    piVar8 = (int *)((long)param_6 + lVar7);
    lVar14 = lVar14 * -0x5555555555555555;
    lVar7 = ((long)piVar6 - (long)param_2 >> 3) * -0x5555555555555555;
    if (lVar7 < 1) goto LAB_0094d740;
  }
  lVar11 = 0;
  do {
    puVar1 = (undefined8 *)((long)param_2 + lVar11);
    puVar2 = (undefined8 *)((long)piVar4 + lVar11);
    lVar11 = lVar11 + 0x18;
    uVar3 = puVar1[1];
    *puVar2 = *puVar1;
    puVar2[1] = uVar3;
    puVar2[2] = puVar1[2];
  } while (lVar11 != lVar7 * 0x18);
LAB_0094d740:
  if (0 < lVar14) {
    piVar12 = piVar6;
    do {
      piVar13 = piVar12 + -6;
      uVar3 = *(undefined8 *)(piVar8 + -4);
      *(undefined8 *)piVar13 = *(undefined8 *)(piVar8 + -6);
      *(undefined8 *)(piVar12 + -4) = uVar3;
      *(undefined8 *)(piVar12 + -2) = *(undefined8 *)(piVar8 + -2);
      piVar8 = piVar8 + -6;
      piVar12 = piVar13;
    } while (piVar13 != piVar6 + lVar14 * -6);
    param_1 = piVar6 + lVar14 * -6;
  }
  goto LAB_0094d5c4;
}

