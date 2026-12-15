// 功能：功能未能确认；检查 uVar9 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d3c3a8
// address: 0xd3c3a8
// body: available
// range: 0xd3c3a8-0xd3c9a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00d3c3a8(undefined8 *param_1,long param_2,long param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  byte bVar6;
  long *plVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined1 auStack_28 [40];
  
  uVar9 = 7;
  puVar10 = (undefined8 *)param_1[1];
  puVar12 = (undefined8 *)param_1[2];
  if (puVar12 == puVar10) {
    uVar2 = 0x3f;
LAB_00d3c48c:
    if (puVar10 == puVar12) {
      bVar6 = 0x3f;
      uVar4 = 0x3f;
      goto LAB_00d3c4dc;
    }
    uVar4 = 0x3f;
    do {
      plVar7 = (long *)*puVar10;
      puVar10 = puVar10 + 1;
      uVar3 = (**(code **)(*plVar7 + 0x30))(plVar7,param_3);
      uVar4 = uVar3 & uVar4;
      if (uVar4 == 4) goto LAB_00d3c418;
    } while (puVar12 != puVar10);
    bVar6 = (byte)uVar4;
    if (((uVar2 | uVar4) >> 1 & 1) != 0) goto LAB_00d3c4dc;
LAB_00d3c418:
    uVar9 = 4;
  }
  else {
    do {
      plVar7 = (long *)*puVar10;
      puVar10 = puVar10 + 1;
      uVar2 = (**(code **)(*plVar7 + 0x48))(plVar7,param_2,param_3);
      uVar9 = uVar2 & uVar9;
      if ((uVar9 & 3) == 0) goto LAB_00d3c418;
    } while (puVar12 != puVar10);
    puVar10 = (undefined8 *)param_1[1];
    uVar2 = 0x3f;
    puVar12 = (undefined8 *)param_1[2];
    if (puVar10 != puVar12) {
      do {
        plVar7 = (long *)*puVar10;
        puVar10 = puVar10 + 1;
        uVar4 = (**(code **)(*plVar7 + 0x30))(plVar7,param_2);
        uVar2 = uVar4 & uVar2;
        if (uVar2 == 4) goto LAB_00d3c418;
      } while (puVar12 != puVar10);
      puVar10 = (undefined8 *)param_1[1];
      puVar12 = (undefined8 *)param_1[2];
      goto LAB_00d3c48c;
    }
    bVar6 = 0x3f;
    uVar4 = 0x3f;
LAB_00d3c4dc:
    if ((uVar2 >> 1 & 1) == 0) {
      uVar9 = uVar9 & 5;
    }
    else if ((uVar2 & 1) == 0) {
      uVar9 = uVar9 & 6;
    }
    if ((((*(char *)(param_2 + 0x10) != 'O') || (lVar5 = *(long *)(param_2 + -0x18), lVar5 == 0)) ||
        (*(char *)(lVar5 + 0x10) != '\0')) || ((*(byte *)(lVar5 + 0x21) >> 5 & 1) == 0))
    goto LAB_00d3c4f8;
    uVar3 = *(uint *)(lVar5 + 0x24);
    if (uVar3 < 0x60d) {
      if ((uVar3 < 0x5fe) && (uVar3 != 0x541)) {
        if (uVar3 < 0x542) {
          if ((uVar3 == 0x527) || ((0x526 < uVar3 && (uVar3 - 0x52d < 2)))) goto LAB_00d3c828;
        }
        else if (0x59a < uVar3) {
          if (uVar3 < 0x5a1) goto LAB_00d3c828;
          if (uVar3 - 0x5a2 < 7) {
            return 7;
          }
        }
LAB_00d3c4f8:
        if ((((*(char *)(param_3 + 0x10) != 'O') || (lVar5 = *(long *)(param_3 + -0x18), lVar5 == 0)
             ) || (*(char *)(lVar5 + 0x10) != '\0')) || ((*(byte *)(lVar5 + 0x21) >> 5 & 1) == 0))
        goto LAB_00d3c504;
        uVar3 = *(uint *)(lVar5 + 0x24);
        if (uVar3 < 0x60d) {
          if ((uVar3 < 0x5fe) && (uVar3 != 0x541)) {
            if (uVar3 < 0x542) {
              if (uVar3 == 0x527) goto LAB_00d3c828;
              if ((0x526 < uVar3) && (uVar3 - 0x52d < 2)) {
                return 7;
              }
            }
            else if (0x59a < uVar3) {
              if (uVar3 < 0x5a1) goto LAB_00d3c828;
              if (uVar3 - 0x5a2 < 7) {
                return 7;
              }
            }
LAB_00d3c504:
            if ((uVar4 & 0x30) == 0) {
              if (((bVar6 & 3) != 0) && ((uVar4 >> 3 & 1) != 0)) {
                uVar4 = *(uint *)(param_3 + 0x14);
                bVar1 = true;
                uVar2 = 4;
                puVar12 = (undefined8 *)FUN_005c7cf0(param_3);
                puVar10 = (undefined8 *)(param_3 + ((ulong)uVar4 & 0xfffffff) * -0x18);
                if (puVar10 != puVar12) {
                  do {
                    if (*(char *)(*(long *)*puVar10 + 8) == '\x0f') {
                      uVar4 = 7;
                      iVar11 = (int)((long)((long)puVar10 -
                                           (param_3 +
                                           ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18))
                                    >> 3) * -0x55555555;
                      FUN_00dc6d9c(auStack_28,param_3,iVar11,*param_1);
                      puVar13 = (undefined8 *)param_1[2];
                      puVar8 = (undefined8 *)param_1[1];
                      if (puVar8 == puVar13) {
LAB_00d3c958:
                        uVar3 = 7;
                      }
                      else {
                        do {
                          plVar7 = (long *)*puVar8;
                          puVar8 = puVar8 + 1;
                          uVar3 = (**(code **)(*plVar7 + 0x28))(plVar7,param_3,iVar11);
                          uVar4 = uVar3 & uVar4;
                          if ((uVar4 & 3) == 0) {
                            uVar3 = 4;
                            goto LAB_00d3c61c;
                          }
                        } while (puVar13 != puVar8);
                        if ((uVar4 >> 1 & 1) != 0) goto LAB_00d3c958;
                        uVar3 = 4;
                        if ((uVar4 & 1) != 0) {
                          uVar3 = 6;
                        }
                      }
LAB_00d3c61c:
                      uVar4 = FUN_00d3bf48(param_1,param_2,auStack_28);
                      uVar2 = (uVar2 | uVar4 & 0xff & uVar3) & uVar9;
                      bVar1 = (bool)(bVar1 & (uVar4 & 4) == 0);
                      if (uVar9 == uVar2) {
                        if (puVar12 != puVar10 + 3) {
                          bVar1 = false;
                        }
                        break;
                      }
                    }
                    puVar10 = puVar10 + 3;
                  } while (puVar10 != puVar12);
                  if ((uVar2 & 3) != 0) {
                    uVar9 = uVar2 | 4;
                    if (bVar1) {
                      uVar9 = uVar2 & 3;
                    }
                    return uVar9;
                  }
                }
              }
            }
            else {
              if ((uVar2 & 0x30) != 0) {
                return uVar9;
              }
              if (((uVar2 & 3) != 0) && ((uVar2 >> 3 & 1) != 0)) {
                uVar4 = *(uint *)(param_2 + 0x14);
                bVar1 = true;
                uVar2 = 4;
                puVar12 = (undefined8 *)FUN_005c7cf0(param_2);
                puVar10 = (undefined8 *)(param_2 + ((ulong)uVar4 & 0xfffffff) * -0x18);
                if (puVar10 != puVar12) {
                  do {
                    if (*(char *)(*(long *)*puVar10 + 8) == '\x0f') {
                      uVar14 = ((long)((long)puVar10 -
                                      (param_2 +
                                      ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18)) >> 3)
                               * -0x5555555555555555;
                      FUN_00dc6d9c(auStack_28,param_2,uVar14 & 0xffffffff,*param_1);
                      uVar4 = FUN_00d3bebc(param_1,param_2,uVar14 & 0xffffffff);
                      uVar3 = FUN_00d3bf48(param_1,param_3,auStack_28);
                      if (((((uVar4 & 0xff) >> 1 & 1) != 0) && ((uVar3 & 3) != 0)) ||
                         (((uVar4 & 1) != 0 && (((uVar3 & 0xff) >> 1 & 1) != 0)))) {
                        uVar2 = (uVar4 & 0xff | uVar2) & uVar9;
                      }
                      bVar1 = (bool)(bVar1 & (uVar3 & 4) == 0);
                      if (uVar2 == uVar9) {
                        if (puVar12 != puVar10 + 3) {
                          bVar1 = false;
                        }
                        break;
                      }
                    }
                    puVar10 = puVar10 + 3;
                  } while (puVar10 != puVar12);
                  if ((uVar2 & 3) != 0) {
                    uVar9 = uVar2 | 4;
                    if (bVar1) {
                      uVar9 = uVar2 & 3;
                    }
                    return uVar9;
                  }
                }
              }
            }
            goto LAB_00d3c418;
          }
        }
        else if (uVar3 < 0x653) {
          if (uVar3 < 0x650) {
            if (0x632 < uVar3) {
              if (uVar3 < 0x638) goto LAB_00d3c828;
              if (uVar3 - 0x641 < 2) {
                return 7;
              }
            }
            goto LAB_00d3c504;
          }
        }
        else if (uVar3 != 0x659) {
          if ((0x658 < uVar3) && (uVar3 - 0x666 < 2)) {
            return 7;
          }
          goto LAB_00d3c504;
        }
      }
    }
    else if (uVar3 < 0x653) {
      if (uVar3 < 0x650) {
        if (0x632 < uVar3) {
          if (uVar3 < 0x638) goto LAB_00d3c828;
          if (uVar3 - 0x641 < 2) {
            return 7;
          }
        }
        goto LAB_00d3c4f8;
      }
    }
    else if (uVar3 != 0x659) {
      if ((0x658 < uVar3) && (uVar3 - 0x666 < 2)) {
        return 7;
      }
      goto LAB_00d3c4f8;
    }
LAB_00d3c828:
    uVar9 = 7;
  }
  return uVar9;
}

