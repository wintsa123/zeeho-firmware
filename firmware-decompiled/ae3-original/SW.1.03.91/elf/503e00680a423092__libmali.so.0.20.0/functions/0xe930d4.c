// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e930d4
// address: 0xe930d4
// body: available
// range: 0xe930d4-0xe9357f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e930d4(undefined8 param_1,undefined1 *param_2,ulong param_3,char param_4)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined1 *puVar11;
  ulong uVar12;
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 local_40 [64];
  
  if (param_4 == '\0') {
    uVar5 = thunk_FUN_00f06fbc(param_1,8);
    uVar5 = FUN_00f0849c(uVar5,param_3);
    uVar5 = FUN_00e92ca4(param_2,param_3,uVar5);
    return uVar5;
  }
  local_50 = local_40;
  local_48 = 0;
  local_44 = 0x40;
  uVar9 = 0;
  if (0x40 < param_3) {
    FUN_00ffe354(&local_50,local_50,param_3,1);
    uVar9 = (ulong)local_48;
  }
  puVar4 = local_50 + uVar9;
  if ((long)param_3 < 1) goto LAB_00e93454;
  if ((param_2 < local_50 + uVar9 + 0x10 && puVar4 < param_2 + 0x10) || (param_3 < 0x16)) {
    uVar9 = 0;
    do {
      puVar4[uVar9] = param_2[uVar9];
      uVar9 = uVar9 + 1;
    } while (uVar9 != param_3);
    uVar9 = (ulong)local_48;
    goto LAB_00e93454;
  }
  uVar3 = -(long)param_2 & 0xfU;
  if (param_3 < (-(long)param_2 & 0xfU)) {
    uVar3 = param_3;
  }
  puVar7 = param_2;
  uVar12 = param_3;
  if (uVar3 != 0) {
    *puVar4 = *param_2;
    if (uVar3 == 1) {
      puVar4 = puVar4 + 1;
      puVar7 = param_2 + 1;
      uVar12 = param_3 - 1;
    }
    else {
      puVar4[1] = param_2[1];
      puVar11 = puVar4 + 2;
      puVar7 = param_2 + 2;
      uVar12 = param_3 - 2;
      if (uVar3 != 2) {
        puVar4[2] = param_2[2];
        puVar11 = puVar4 + 3;
        puVar7 = param_2 + 3;
        uVar12 = param_3 - 3;
        if (uVar3 != 3) {
          puVar4[3] = param_2[3];
          puVar11 = puVar4 + 4;
          puVar7 = param_2 + 4;
          uVar12 = param_3 - 4;
          if (uVar3 != 4) {
            puVar4[4] = param_2[4];
            puVar11 = puVar4 + 5;
            puVar7 = param_2 + 5;
            uVar12 = param_3 - 5;
            if (uVar3 != 5) {
              puVar4[5] = param_2[5];
              puVar11 = puVar4 + 6;
              puVar7 = param_2 + 6;
              uVar12 = param_3 - 6;
              if (uVar3 != 6) {
                puVar4[6] = param_2[6];
                puVar11 = puVar4 + 7;
                puVar7 = param_2 + 7;
                uVar12 = param_3 - 7;
                if (uVar3 != 7) {
                  puVar4[7] = param_2[7];
                  puVar11 = puVar4 + 8;
                  puVar7 = param_2 + 8;
                  uVar12 = param_3 - 8;
                  if (uVar3 != 8) {
                    puVar4[8] = param_2[8];
                    puVar11 = puVar4 + 9;
                    puVar7 = param_2 + 9;
                    uVar12 = param_3 - 9;
                    if (uVar3 != 9) {
                      puVar4[9] = param_2[9];
                      puVar11 = puVar4 + 10;
                      puVar7 = param_2 + 10;
                      uVar12 = param_3 - 10;
                      if (uVar3 != 10) {
                        puVar4[10] = param_2[10];
                        puVar11 = puVar4 + 0xb;
                        puVar7 = param_2 + 0xb;
                        uVar12 = param_3 - 0xb;
                        if (uVar3 != 0xb) {
                          puVar4[0xb] = param_2[0xb];
                          puVar11 = puVar4 + 0xc;
                          puVar7 = param_2 + 0xc;
                          uVar12 = param_3 - 0xc;
                          if (uVar3 != 0xc) {
                            puVar4[0xc] = param_2[0xc];
                            puVar11 = puVar4 + 0xd;
                            puVar7 = param_2 + 0xd;
                            uVar12 = param_3 - 0xd;
                            if (uVar3 != 0xd) {
                              puVar4[0xd] = param_2[0xd];
                              puVar11 = puVar4 + 0xe;
                              puVar7 = param_2 + 0xe;
                              uVar12 = param_3 - 0xe;
                              if (uVar3 == 0xf) {
                                puVar4[0xe] = param_2[0xe];
                                puVar4 = puVar4 + 0xf;
                                puVar7 = param_2 + 0xf;
                                uVar12 = param_3 - 0xf;
                                goto LAB_00e93304;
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
      puVar4 = puVar11;
    }
  }
LAB_00e93304:
  uVar2 = ((param_3 - uVar3) - 0x10 >> 4) + 1;
  lVar10 = uVar2 * 0x10;
  if ((param_3 - 1) - uVar3 < 0xf) {
LAB_00e93364:
    *puVar4 = *puVar7;
    if (((((0 < (long)(uVar12 - 1)) && (puVar4[1] = puVar7[1], uVar12 != 2)) &&
         (puVar4[2] = puVar7[2], uVar12 != 3)) &&
        ((((puVar4[3] = puVar7[3], uVar12 != 4 && (puVar4[4] = puVar7[4], uVar12 != 5)) &&
          ((puVar4[5] = puVar7[5], uVar12 != 6 &&
           ((puVar4[6] = puVar7[6], uVar12 != 7 && (puVar4[7] = puVar7[7], uVar12 != 8)))))) &&
         (puVar4[8] = puVar7[8], uVar12 != 9)))) &&
       ((((puVar4[9] = puVar7[9], uVar12 != 10 && (puVar4[10] = puVar7[10], uVar12 != 0xb)) &&
         (puVar4[0xb] = puVar7[0xb], uVar12 != 0xc)) &&
        ((puVar4[0xc] = puVar7[0xc], uVar12 != 0xd && (puVar4[0xd] = puVar7[0xd], uVar12 != 0xe)))))
       ) {
      puVar4[0xe] = puVar7[0xe];
    }
  }
  else {
    lVar8 = 0;
    uVar6 = 0;
    do {
      uVar5 = *(undefined8 *)(param_2 + lVar8 + uVar3);
      uVar6 = uVar6 + 1;
      *(undefined8 *)((long)(local_50 + lVar8 + uVar9 + uVar3) + 8) =
           *(undefined8 *)((long)(param_2 + lVar8 + uVar3) + 8);
      *(undefined8 *)(local_50 + lVar8 + uVar9 + uVar3) = uVar5;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar2);
    puVar7 = puVar7 + lVar10;
    puVar4 = puVar4 + lVar10;
    uVar12 = uVar12 + uVar2 * -0x10;
    if (param_3 - uVar3 != lVar10) goto LAB_00e93364;
  }
  uVar9 = (ulong)local_48;
LAB_00e93454:
  local_48 = (uint)(uVar9 + param_3);
  uVar9 = uVar9 + param_3 & 0xffffffff;
  if (local_44 <= local_48) {
    FUN_00ffe354(&local_50,local_40,0,1);
    uVar9 = (ulong)local_48;
  }
  puVar4 = local_50;
  local_50[uVar9] = 0;
  iVar1 = local_48 + 1;
  local_48 = iVar1;
  uVar5 = thunk_FUN_00f06fbc(param_1,8);
  uVar5 = FUN_00f0849c(uVar5,iVar1);
  uVar5 = FUN_00e92ca4(puVar4,iVar1,uVar5);
  if (local_50 != local_40) {
    free(local_50);
  }
  return uVar5;
}

