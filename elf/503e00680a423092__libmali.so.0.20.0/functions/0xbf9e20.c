// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00bf9e20
// address: 0xbf9e20
// body: available
// range: 0xbf9e20-0xbfa56b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf9e20(ulong *param_1,ulong *param_2,ulong *param_3,long param_4,long param_5,
                 ulong *param_6,long param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  bool bVar4;
  bool bVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong *puVar14;
  ulong *puVar15;
  long lVar16;
  ulong *local_20;
  ulong *local_18;
  
  local_18 = param_2;
  if ((param_7 < param_4) || (param_5 < param_4)) {
    if (param_7 < param_5) {
      if (param_4 <= param_5) goto LAB_00bf9fe0;
LAB_00bf9e7c:
      lVar11 = param_4 / 2;
      puVar6 = param_1 + lVar11 * 3;
      local_18 = (ulong *)FUN_00bf9bcc(param_2,param_3,puVar6);
      lVar12 = ((long)local_18 - (long)param_2 >> 3) * -0x5555555555555555;
      param_4 = param_4 - lVar11;
      puVar8 = param_1;
      if (param_4 <= lVar12) goto LAB_00bfa074;
LAB_00bf9ec8:
      if (param_7 < lVar12) goto LAB_00bfa074;
      param_1 = puVar6;
      if (lVar12 == 0) goto LAB_00bf9f9c;
      lVar16 = (long)local_18 - (long)param_2 >> 3;
      if (lVar16 * -0x5555555555555555 < 1) {
        lVar16 = 0;
        lVar9 = ((long)param_2 - (long)puVar6 >> 3) * -0x5555555555555555;
        if (lVar9 < 1) goto LAB_00bf9f9c;
LAB_00bf9f2c:
        puVar10 = local_18;
        do {
          puVar14 = puVar10 + -3;
          uVar7 = param_2[-2];
          *puVar14 = param_2[-3];
          puVar10[-2] = uVar7;
          puVar10[-1] = param_2[-1];
          puVar10 = puVar14;
          param_2 = param_2 + -3;
        } while (puVar14 != local_18 + lVar9 * -3);
      }
      else {
        lVar9 = 0;
        do {
          puVar1 = (undefined8 *)((long)param_2 + lVar9);
          puVar2 = (undefined8 *)((long)param_6 + lVar9);
          lVar9 = lVar9 + 0x18;
          uVar3 = puVar1[1];
          *puVar2 = *puVar1;
          puVar2[1] = uVar3;
          puVar2[2] = puVar1[2];
        } while (lVar9 != (long)local_18 - (long)param_2);
        lVar16 = lVar16 * -0x5555555555555555;
        lVar9 = ((long)param_2 - (long)puVar6 >> 3) * -0x5555555555555555;
        if (0 < lVar9) goto LAB_00bf9f2c;
      }
      if (0 < lVar16) {
        lVar9 = 0;
        do {
          puVar1 = (undefined8 *)((long)param_6 + lVar9);
          puVar2 = (undefined8 *)((long)puVar6 + lVar9);
          lVar9 = lVar9 + 0x18;
          uVar3 = puVar1[1];
          *puVar2 = *puVar1;
          puVar2[1] = uVar3;
          puVar2[2] = puVar1[2];
        } while (lVar9 != lVar16 * 0x18);
        param_1 = (ulong *)((long)puVar6 + lVar9);
      }
LAB_00bf9f9c:
      param_5 = param_5 - lVar12;
      FUN_00bf9e20(puVar8,puVar6,param_1,lVar11,lVar12,param_6,param_7);
      if ((param_7 < param_4) || (param_5 < param_4)) {
        param_2 = local_18;
        if (param_7 < param_5) {
          do {
            if (param_5 < param_4) goto LAB_00bf9e7c;
LAB_00bf9fe0:
            lVar12 = param_5 / 2;
            lVar11 = ((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555;
            local_18 = param_2 + lVar12 * 3;
            puVar6 = param_1;
LAB_00bfa004:
            if (0 < lVar11) {
              do {
                lVar16 = lVar11 >> 1;
                if (puVar6[lVar16 * 3] <= *local_18) {
                  if (puVar6[lVar16 * 3] < *local_18) goto LAB_00bfa2c0;
                  uVar7 = local_18[2] >> 2 & 1;
                  if (((uint)(puVar6[lVar16 * 3 + 2] >> 2) & 1) == (uint)uVar7) {
                    if (local_18[1] <= puVar6[lVar16 * 3 + 1]) goto LAB_00bfa2c0;
                  }
                  else if (uVar7 != 0) goto LAB_00bfa2c0;
                }
                lVar11 = lVar16;
                if (lVar16 == 0) break;
              } while( true );
            }
            lVar16 = (long)puVar6 - (long)param_1 >> 3;
            lVar11 = lVar16 * -0x5555555555555555;
            param_4 = param_4 + lVar16 * 0x5555555555555555;
            puVar8 = param_1;
            if (lVar12 < param_4) goto LAB_00bf9ec8;
LAB_00bfa074:
            if (param_4 <= param_7) goto code_r0x00bfa07c;
            param_5 = param_5 - lVar12;
            FUN_00bf9540(puVar6,param_2,local_18);
            param_1 = (ulong *)((long)puVar6 + ((long)local_18 - (long)param_2));
            FUN_00bf9e20(puVar8,puVar6,param_1,lVar11,lVar12,param_6,param_7);
            param_2 = local_18;
            if (param_5 <= param_7) break;
          } while( true );
        }
        goto LAB_00bfa31c;
      }
      goto LAB_00bfa164;
    }
LAB_00bfa31c:
    lVar11 = (long)param_3 - (long)local_18 >> 3;
    if (0 < lVar11 * -0x5555555555555555) {
      lVar12 = 0;
      do {
        lVar16 = lVar12;
        puVar1 = (undefined8 *)((long)local_18 + lVar16);
        puVar2 = (undefined8 *)((long)param_6 + lVar16);
        lVar12 = lVar16 + 0x18;
        uVar3 = puVar1[1];
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        puVar2[2] = puVar1[2];
      } while (lVar12 != (long)param_3 - (long)local_18);
      puVar6 = (ulong *)((long)param_6 + lVar16);
      if (local_18 == param_1) {
        if (0 < lVar11 * -0x5555555555555555) {
          puVar6 = (ulong *)((long)param_6 + lVar12);
          local_20 = param_3;
          do {
            puVar8 = local_20 + -3;
            uVar7 = puVar6[-2];
            *puVar8 = puVar6[-3];
            local_20[-2] = uVar7;
            local_20[-1] = puVar6[-1];
            puVar6 = puVar6 + -3;
            local_20 = puVar8;
          } while (puVar8 != (ulong *)((long)param_3 - lVar12));
        }
      }
      else if (param_6 != (ulong *)((long)param_6 + lVar12)) {
        local_18 = local_18 + -3;
        param_3 = param_3 + -3;
        bVar4 = *local_18 <= *puVar6;
        bVar5 = *puVar6 == *local_18;
        if (!bVar4) goto LAB_00bfa3f0;
        do {
          if (!bVar4 || bVar5) {
            uVar7 = puVar6[2] >> 2 & 1;
            if (((uint)(local_18[2] >> 2) & 1) == (uint)uVar7) {
              if (local_18[1] < puVar6[1]) {
                uVar7 = local_18[1];
                *param_3 = *local_18;
                param_3[1] = uVar7;
                param_3[2] = local_18[2];
                if (param_1 != local_18) goto LAB_00bfa40c;
LAB_00bfa444:
                lVar11 = (long)(puVar6 + 3) - (long)param_6;
                if ((lVar11 >> 3) * -0x5555555555555555 < 1) {
                  return;
                }
                puVar6 = puVar6 + 3;
                puVar8 = param_3;
                do {
                  puVar10 = puVar8 + -3;
                  uVar7 = puVar6[-2];
                  *puVar10 = puVar6[-3];
                  puVar8[-2] = uVar7;
                  puVar8[-1] = puVar6[-1];
                  puVar6 = puVar6 + -3;
                  puVar8 = puVar10;
                } while (puVar10 != (ulong *)((long)param_3 - lVar11));
                return;
              }
            }
            else if (uVar7 == 0) goto LAB_00bfa3f0;
          }
          uVar7 = puVar6[1];
          *param_3 = *puVar6;
          param_3[1] = uVar7;
          param_3[2] = puVar6[2];
          if (param_6 == puVar6) {
            return;
          }
          puVar6 = puVar6 + -3;
          while( true ) {
            param_3 = param_3 + -3;
            bVar5 = *puVar6 == *local_18;
            bVar4 = true;
            if (*local_18 <= *puVar6) break;
LAB_00bfa3f0:
            uVar7 = local_18[1];
            *param_3 = *local_18;
            param_3[1] = uVar7;
            param_3[2] = local_18[2];
            if (param_1 == local_18) goto LAB_00bfa444;
LAB_00bfa40c:
            local_18 = local_18 + -3;
          }
        } while( true );
      }
    }
  }
  else {
LAB_00bfa164:
    if (0 < ((long)local_18 - (long)param_1 >> 3) * -0x5555555555555555) {
      lVar11 = 0;
      do {
        puVar1 = (undefined8 *)((long)param_1 + lVar11);
        puVar2 = (undefined8 *)((long)param_6 + lVar11);
        lVar11 = lVar11 + 0x18;
        uVar3 = puVar1[1];
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        puVar2[2] = puVar1[2];
      } while (lVar11 != (long)local_18 - (long)param_1);
      puVar6 = (ulong *)((long)param_6 + lVar11);
      if ((param_6 != puVar6) && (puVar8 = param_1, param_3 != local_18)) {
        do {
          if (*local_18 < *param_6) {
LAB_00bfa224:
            uVar7 = local_18[1];
            *puVar8 = *local_18;
            puVar8[1] = uVar7;
            puVar8[2] = local_18[2];
LAB_00bfa238:
            local_18 = local_18 + 3;
          }
          else {
            if (*local_18 <= *param_6) {
              uVar7 = local_18[2] >> 2 & 1;
              if (((uint)(param_6[2] >> 2) & 1) == (uint)uVar7) {
                if (param_6[1] < local_18[1]) {
                  uVar7 = local_18[1];
                  *puVar8 = *local_18;
                  puVar8[1] = uVar7;
                  puVar8[2] = local_18[2];
                  goto LAB_00bfa238;
                }
              }
              else if (uVar7 == 0) goto LAB_00bfa224;
            }
            uVar7 = param_6[1];
            *puVar8 = *param_6;
            puVar8[1] = uVar7;
            puVar8[2] = param_6[2];
            param_6 = param_6 + 3;
          }
          param_1 = puVar8 + 3;
          if (param_3 == local_18) break;
          param_1 = puVar8 + 3;
          puVar8 = param_1;
        } while (param_6 != puVar6);
      }
      if ((param_6 != puVar6) && (0 < ((long)puVar6 - (long)param_6 >> 3) * -0x5555555555555555)) {
        lVar11 = 0;
        do {
          puVar1 = (undefined8 *)((long)param_6 + lVar11);
          puVar2 = (undefined8 *)((long)param_1 + lVar11);
          lVar11 = lVar11 + 0x18;
          uVar3 = puVar1[1];
          *puVar2 = *puVar1;
          puVar2[1] = uVar3;
          puVar2[2] = puVar1[2];
        } while (lVar11 != (long)puVar6 - (long)param_6);
      }
    }
  }
  return;
LAB_00bfa2c0:
  puVar6 = puVar6 + lVar16 * 3 + 3;
  lVar11 = (lVar11 - lVar16) + -1;
  goto LAB_00bfa004;
code_r0x00bfa07c:
  param_1 = local_18;
  if (param_4 != 0) {
    lVar16 = (long)param_2 - (long)puVar6 >> 3;
    if (lVar16 * -0x5555555555555555 < 1) {
      lVar16 = 0;
      lVar9 = ((long)local_18 - (long)param_2 >> 3) * -0x5555555555555555;
      puVar10 = param_6;
      if (lVar9 < 1) goto LAB_00bf9f9c;
LAB_00bfa0dc:
      lVar13 = 0;
      do {
        puVar1 = (undefined8 *)((long)param_2 + lVar13);
        puVar2 = (undefined8 *)((long)puVar6 + lVar13);
        lVar13 = lVar13 + 0x18;
        uVar3 = puVar1[1];
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        puVar2[2] = puVar1[2];
      } while (lVar13 != lVar9 * 0x18);
    }
    else {
      lVar9 = 0;
      do {
        puVar1 = (undefined8 *)((long)puVar6 + lVar9);
        puVar2 = (undefined8 *)((long)param_6 + lVar9);
        lVar9 = lVar9 + 0x18;
        uVar3 = puVar1[1];
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        puVar2[2] = puVar1[2];
      } while (lVar9 != (long)param_2 - (long)puVar6);
      puVar10 = (ulong *)((long)param_6 + lVar9);
      lVar16 = lVar16 * -0x5555555555555555;
      lVar9 = ((long)local_18 - (long)param_2 >> 3) * -0x5555555555555555;
      if (0 < lVar9) goto LAB_00bfa0dc;
    }
    if (0 < lVar16) {
      puVar14 = local_18;
      do {
        puVar15 = puVar14 + -3;
        uVar7 = puVar10[-2];
        *puVar15 = puVar10[-3];
        puVar14[-2] = uVar7;
        puVar14[-1] = puVar10[-1];
        puVar10 = puVar10 + -3;
        puVar14 = puVar15;
      } while (puVar15 != local_18 + lVar16 * -3);
      param_1 = local_18 + lVar16 * -3;
    }
  }
  goto LAB_00bf9f9c;
}

