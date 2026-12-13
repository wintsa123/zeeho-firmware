// 功能：功能未能确认；函数体调用了 FUN_0076f544、FUN_0076f124。
// rea decompile_all
// name: FUN_0076fb28
// address: 0x76fb28
// body: available
// range: 0x76fb28-0x7701bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0076fb28(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4,
                 long param_5,undefined8 *param_6,long param_7,undefined8 param_8)

{
  undefined8 uVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *local_30;
  undefined8 *local_28;
  long local_10;
  
  if ((param_4 <= param_7) && (param_4 <= param_5)) {
    lVar3 = 0;
    if (0x1f < (long)param_2 - (long)param_1) {
      do {
        puVar4 = (undefined8 *)((long)param_1 + lVar3);
        puVar6 = (undefined8 *)((long)param_6 + lVar3);
        lVar3 = lVar3 + 0x20;
        uVar1 = puVar4[1];
        *puVar6 = *puVar4;
        puVar6[1] = uVar1;
        puVar6[2] = puVar4[2];
        *(undefined8 *)((long)puVar6 + 0x15) = *(undefined8 *)((long)puVar4 + 0x15);
      } while (lVar3 != (long)param_2 - (long)param_1);
      puVar4 = (undefined8 *)((long)param_6 + lVar3);
      if (param_6 != puVar4) {
        while (param_3 != param_2) {
          cVar2 = FUN_0076f544(param_2,param_6);
          if (cVar2 == '\0') {
            uVar1 = param_6[1];
            puVar6 = param_6 + 4;
            *param_1 = *param_6;
            param_1[1] = uVar1;
            param_1[2] = param_6[2];
            *(undefined8 *)((long)param_1 + 0x15) = *(undefined8 *)((long)param_6 + 0x15);
          }
          else {
            uVar1 = param_2[1];
            *param_1 = *param_2;
            param_1[1] = uVar1;
            param_1[2] = param_2[2];
            *(undefined8 *)((long)param_1 + 0x15) = *(undefined8 *)((long)param_2 + 0x15);
            param_2 = param_2 + 4;
            puVar6 = param_6;
          }
          if (puVar6 == puVar4) {
            return;
          }
          param_1 = param_1 + 4;
          param_6 = puVar6;
        }
        if (0x1f < (long)puVar4 - (long)param_6) {
          lVar3 = 0;
          do {
            puVar6 = (undefined8 *)((long)param_6 + lVar3);
            puVar5 = (undefined8 *)((long)param_1 + lVar3);
            lVar3 = lVar3 + 0x20;
            uVar1 = puVar6[1];
            *puVar5 = *puVar6;
            puVar5[1] = uVar1;
            puVar5[2] = puVar6[2];
            *(undefined8 *)((long)puVar5 + 0x15) = *(undefined8 *)((long)puVar6 + 0x15);
          } while (lVar3 != (long)puVar4 - (long)param_6);
          return;
        }
      }
    }
    return;
  }
  if (param_5 <= param_7) {
    lVar3 = (long)param_3 - (long)param_2 >> 5;
    if (lVar3 < 1) {
      return;
    }
    lVar10 = 0;
    do {
      lVar8 = lVar10;
      puVar4 = (undefined8 *)((long)param_2 + lVar8);
      puVar6 = (undefined8 *)((long)param_6 + lVar8);
      lVar10 = lVar8 + 0x20;
      uVar1 = puVar4[1];
      *puVar6 = *puVar4;
      puVar6[1] = uVar1;
      puVar6[2] = puVar4[2];
      *(undefined8 *)((long)puVar6 + 0x15) = *(undefined8 *)((long)puVar4 + 0x15);
    } while (lVar10 != (long)param_3 - (long)param_2);
    puVar4 = (undefined8 *)((long)param_6 + lVar10);
    puVar6 = (undefined8 *)((long)param_6 + lVar8);
    if (param_2 == param_1) {
      if (lVar3 < 1) {
        return;
      }
      puVar6 = puVar4;
      do {
        puVar5 = puVar6 + -4;
        uVar1 = puVar6[-3];
        param_3[-4] = *puVar5;
        param_3[-3] = uVar1;
        param_3[-2] = puVar6[-2];
        *(undefined8 *)((long)param_3 + -0xb) = *(undefined8 *)((long)puVar6 + -0xb);
        puVar6 = puVar5;
        param_3 = param_3 + -4;
      } while (puVar5 != (undefined8 *)((long)puVar4 - lVar10));
      return;
    }
    if (param_6 == puVar4) {
      return;
    }
    param_2 = param_2 + -4;
    param_3 = param_3 + -4;
    cVar2 = FUN_0076f544(puVar6,param_2);
    puVar4 = param_2;
    puVar5 = puVar6;
    if (cVar2 == '\0') goto LAB_0076fd18;
    do {
      uVar1 = puVar4[1];
      param_2 = puVar4 + -4;
      *param_3 = *puVar4;
      param_3[1] = uVar1;
      param_3[2] = puVar4[2];
      *(undefined8 *)((long)param_3 + 0x15) = *(undefined8 *)((long)puVar4 + 0x15);
      if (puVar4 == param_1) {
        lVar3 = (long)(puVar6 + 4) - (long)param_6 >> 5;
        if (lVar3 < 1) {
          return;
        }
        puVar4 = puVar6 + 4;
        do {
          puVar5 = puVar4 + -4;
          uVar1 = puVar4[-3];
          param_3[-4] = *puVar5;
          param_3[-3] = uVar1;
          param_3[-2] = puVar4[-2];
          *(undefined8 *)((long)param_3 + -0xb) = *(undefined8 *)((long)puVar4 + -0xb);
          puVar4 = puVar5;
          param_3 = param_3 + -4;
        } while (puVar5 != puVar6 + lVar3 * -4 + 4);
        return;
      }
      while( true ) {
        param_3 = param_3 + -4;
        cVar2 = FUN_0076f544(puVar6,param_2);
        puVar4 = param_2;
        puVar5 = puVar6;
        if (cVar2 != '\0') break;
LAB_0076fd18:
        uVar1 = puVar5[1];
        puVar6 = puVar5 + -4;
        *param_3 = *puVar5;
        param_3[1] = uVar1;
        param_3[2] = puVar5[2];
        *(undefined8 *)((long)param_3 + 0x15) = *(undefined8 *)((long)puVar5 + 0x15);
        if (param_6 == puVar5) {
          return;
        }
      }
    } while( true );
  }
  if (param_5 < param_4) {
    local_10 = param_4 / 2;
    puVar4 = param_1 + local_10 * 4;
    local_30 = param_2;
    for (lVar3 = (long)param_3 - (long)param_2 >> 5; 0 < lVar3; lVar3 = (lVar3 - lVar10) + -1) {
      while( true ) {
        lVar10 = lVar3 >> 1;
        cVar2 = FUN_0076f544(local_30 + lVar10 * 4,puVar4);
        if (cVar2 != '\0') break;
        lVar3 = lVar10;
        if (lVar10 == 0) goto LAB_0076fdac;
      }
      local_30 = local_30 + lVar10 * 4 + 4;
    }
LAB_0076fdac:
    local_28 = local_30;
    local_30 = (undefined8 *)((long)local_30 - (long)param_2 >> 5);
  }
  else {
    local_30 = (undefined8 *)(param_5 / 2);
    local_28 = param_2 + (long)local_30 * 4;
    puVar4 = param_1;
    for (lVar3 = (long)param_2 - (long)param_1 >> 5; 0 < lVar3; lVar3 = (lVar3 - lVar10) + -1) {
      while( true ) {
        lVar10 = lVar3 >> 1;
        cVar2 = FUN_0076f544(local_28,puVar4 + lVar10 * 4);
        if (cVar2 == '\0') break;
        lVar3 = lVar10;
        if (lVar10 == 0) goto LAB_0076ffe8;
      }
      puVar4 = puVar4 + lVar10 * 4 + 4;
    }
LAB_0076ffe8:
    local_10 = (long)puVar4 - (long)param_1 >> 5;
  }
  param_4 = param_4 - local_10;
  if (((long)local_30 < param_4) && ((long)local_30 <= param_7)) {
    puVar6 = puVar4;
    if (local_30 == (undefined8 *)0x0) goto LAB_0076fec0;
    lVar3 = (long)local_28 - (long)param_2 >> 5;
    if (lVar3 < 1) {
      lVar3 = 0;
      lVar10 = (long)param_2 - (long)puVar4 >> 5;
      if (0 < lVar10) goto LAB_0076fe3c;
    }
    else {
      lVar10 = 0;
      do {
        puVar5 = (undefined8 *)((long)param_2 + lVar10);
        puVar9 = (undefined8 *)((long)param_6 + lVar10);
        lVar10 = lVar10 + 0x20;
        uVar1 = puVar5[1];
        *puVar9 = *puVar5;
        puVar9[1] = uVar1;
        puVar9[2] = puVar5[2];
        *(undefined8 *)((long)puVar9 + 0x15) = *(undefined8 *)((long)puVar5 + 0x15);
      } while (lVar10 != (long)local_28 - (long)param_2);
      lVar10 = (long)param_2 - (long)puVar4 >> 5;
      if (0 < lVar10) {
LAB_0076fe3c:
        puVar5 = local_28 + -4;
        do {
          puVar9 = puVar5 + -4;
          uVar1 = param_2[-3];
          *puVar5 = param_2[-4];
          puVar5[1] = uVar1;
          puVar5[2] = param_2[-2];
          *(undefined8 *)((long)puVar5 + 0x15) = *(undefined8 *)((long)param_2 + -0xb);
          puVar5 = puVar9;
          param_2 = param_2 + -4;
        } while (puVar9 != local_28 + lVar10 * -4 + -4);
      }
      if (0 < lVar3) {
        lVar10 = 0;
        do {
          puVar6 = (undefined8 *)((long)param_6 + lVar10);
          puVar5 = (undefined8 *)((long)puVar4 + lVar10);
          lVar10 = lVar10 + 0x20;
          uVar1 = puVar6[1];
          *puVar5 = *puVar6;
          puVar5[1] = uVar1;
          puVar5[2] = puVar6[2];
          *(undefined8 *)((long)puVar5 + 0x15) = *(undefined8 *)((long)puVar6 + 0x15);
        } while (lVar10 != lVar3 * 0x20);
        puVar6 = (undefined8 *)((long)puVar4 + lVar10);
      }
    }
    goto LAB_0076fec0;
  }
  if (param_7 < param_4) {
    FUN_0076f124(puVar4,param_2,local_28);
    puVar6 = (undefined8 *)((long)puVar4 + ((long)local_28 - (long)param_2));
    goto LAB_0076fec0;
  }
  puVar6 = local_28;
  if (param_4 == 0) goto LAB_0076fec0;
  lVar3 = (long)param_2 - (long)puVar4 >> 5;
  if (lVar3 < 1) {
    lVar3 = 0;
    lVar10 = (long)local_28 - (long)param_2 >> 5;
    puVar5 = param_6;
    if (lVar10 < 1) goto LAB_0076fec0;
LAB_007700ac:
    lVar8 = 0;
    do {
      puVar9 = (undefined8 *)((long)param_2 + lVar8);
      puVar7 = (undefined8 *)((long)puVar4 + lVar8);
      lVar8 = lVar8 + 0x20;
      uVar1 = puVar9[1];
      *puVar7 = *puVar9;
      puVar7[1] = uVar1;
      puVar7[2] = puVar9[2];
      *(undefined8 *)((long)puVar7 + 0x15) = *(undefined8 *)((long)puVar9 + 0x15);
    } while (lVar8 != lVar10 * 0x20);
  }
  else {
    lVar10 = 0;
    do {
      puVar5 = (undefined8 *)((long)puVar4 + lVar10);
      puVar9 = (undefined8 *)((long)param_6 + lVar10);
      lVar10 = lVar10 + 0x20;
      uVar1 = puVar5[1];
      *puVar9 = *puVar5;
      puVar9[1] = uVar1;
      puVar9[2] = puVar5[2];
      *(undefined8 *)((long)puVar9 + 0x15) = *(undefined8 *)((long)puVar5 + 0x15);
    } while (lVar10 != (long)param_2 - (long)puVar4);
    puVar5 = (undefined8 *)((long)param_6 + lVar10);
    lVar10 = (long)local_28 - (long)param_2 >> 5;
    if (0 < lVar10) goto LAB_007700ac;
  }
  if (0 < lVar3) {
    puVar6 = puVar5;
    puVar9 = local_28;
    do {
      puVar7 = puVar6 + -4;
      uVar1 = puVar6[-3];
      puVar9[-4] = *puVar7;
      puVar9[-3] = uVar1;
      puVar9[-2] = puVar6[-2];
      *(undefined8 *)((long)puVar9 + -0xb) = *(undefined8 *)((long)puVar6 + -0xb);
      puVar6 = puVar7;
      puVar9 = puVar9 + -4;
    } while (puVar7 != puVar5 + lVar3 * -4);
    puVar6 = local_28 + lVar3 * -4;
  }
LAB_0076fec0:
  FUN_0076fb28(param_1,puVar4,puVar6,local_10,local_30,param_6,param_7,param_8);
  FUN_0076fb28(puVar6,local_28,param_3,param_4,param_5 - (long)local_30,param_6,param_7,param_8);
  return;
}

