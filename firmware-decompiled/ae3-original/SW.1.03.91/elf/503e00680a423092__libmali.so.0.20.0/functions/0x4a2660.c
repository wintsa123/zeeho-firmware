// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_004a2660
// address: 0x4a2660
// body: available
// range: 0x4a2660-0x4a2d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_004a2660(long param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  long lVar18;
  ulong uVar19;
  undefined8 uVar20;
  long local_60;
  undefined1 local_30;
  undefined7 uStack_2f;
  undefined8 local_28;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  long local_10 [2];
  
  uVar1 = *(uint *)(param_2 + 0x48);
  lVar9 = FUN_004c8ea0(param_2,0);
  local_60 = FUN_004c8ea0(param_2,1);
  if (*(int *)(lVar9 + 0x48) == 0x4f) {
    lVar18 = lVar9;
  }
  else {
    if (*(int *)(local_60 + 0x48) != 0x4f) {
      return param_2;
    }
    lVar18 = local_60;
    local_60 = lVar9;
  }
  uVar6 = FUN_0050b4a0(*(undefined4 *)(lVar18 + 0x44));
  iVar7 = FUN_004c8e60(lVar18);
  if (iVar7 == 2) {
    bVar3 = lVar18 == lVar9;
    uVar19 = 0;
    do {
      uVar10 = FUN_004c8ea0(lVar18,uVar19);
      iVar7 = (int)uVar19;
      switch(uVar1) {
      case 0:
switchD_004a275c_caseD_0:
        cVar5 = FUN_004cf6e0(uVar10,0);
        break;
      case 1:
        cVar5 = FUN_004cf360(0,uVar10);
        break;
      default:
        goto switchD_004a275c_caseD_2;
      case 3:
        if ((bVar3) || (cVar5 = FUN_004cf360(0x3ff0000000000000,uVar10), cVar5 == '\0'))
        goto LAB_004a2bfc;
        goto LAB_004a2778;
      case 5:
        cVar5 = FUN_004cf360(0x3ff0000000000000,uVar10);
        if (cVar5 != '\0') goto LAB_004a2778;
        goto LAB_004a2cf0;
      case 0xc:
        cVar5 = FUN_004cf6e0(uVar10,1);
        if (cVar5 != '\0') goto LAB_004a2778;
        goto LAB_004a2d5c;
      case 0xe:
      case 0x10:
        if ((!bVar3) && (cVar5 = FUN_004cf6e0(uVar10,1), cVar5 != '\0')) goto LAB_004a2778;
switchD_004a275c_caseD_2:
        if (uVar1 == 0xe) {
LAB_004a2d58:
          if (bVar3) {
LAB_004a2d5c:
            cVar5 = FUN_004cf6e0(uVar10,0);
            goto LAB_004a2c20;
          }
        }
        else {
          if (uVar1 < 0xf) {
            if (uVar1 == 5) {
LAB_004a2cf0:
              bVar2 = *(byte *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 4);
            }
            else {
              if (uVar1 == 0xc) goto LAB_004a2d5c;
              if (uVar1 != 3) goto LAB_004a2c48;
LAB_004a2bfc:
              bVar2 = bVar3 & *(byte *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 4);
            }
            if (bVar2 == 0) goto LAB_004a2c48;
            cVar5 = FUN_004cf360(0,uVar10);
          }
          else if (uVar1 == 0x6e) {
LAB_004a2c94:
            cVar5 = FUN_004cf240(uVar10,0);
          }
          else {
            if (uVar1 != 0x73) {
              if (uVar1 == 0x10) goto LAB_004a2d58;
              goto LAB_004a2c48;
            }
LAB_004a2c6c:
            cVar5 = FUN_004cf240(uVar10,1);
          }
LAB_004a2c20:
          if (cVar5 != '\0') {
            bVar3 = false;
            goto LAB_004a277c;
          }
        }
        goto LAB_004a2c48;
      case 0xf:
        if (!bVar3) goto switchD_004a275c_caseD_0;
        goto LAB_004a2c48;
      case 0x6e:
        cVar5 = FUN_004cf240(uVar10,1);
        if (cVar5 != '\0') goto LAB_004a2778;
        goto LAB_004a2c94;
      case 0x6f:
        if (bVar3) goto LAB_004a2c48;
      case 0x76:
        cVar5 = FUN_004cf240(uVar10,0);
        break;
      case 0x73:
        cVar5 = FUN_004cf240(uVar10,0);
        if (cVar5 != '\0') goto LAB_004a2778;
        goto LAB_004a2c6c;
      case 0x74:
        if (bVar3) goto LAB_004a2c48;
        cVar5 = FUN_004cf240(uVar10,1);
      }
      if (cVar5 != '\0') {
LAB_004a2778:
        bVar3 = true;
LAB_004a277c:
        uVar10 = FUN_004c8ea0(lVar18);
        lVar11 = FUN_004c8ea0(lVar18,uVar19);
        uVar17 = *(undefined8 *)(lVar18 + 0x98);
        uVar20 = *(undefined8 *)(lVar18 + 0xa0);
        FUN_004cd4c0(&local_20);
        FUN_004cd4c0(&local_30);
        if (uVar6 == 0) {
          return param_2;
        }
        bVar4 = (char)uVar17 != iVar7;
        if (bVar4) {
          local_30 = 0;
          local_20 = 0;
        }
        uVar15 = (ulong)bVar4;
        if (1 < uVar6) {
          uVar14 = uVar15;
          if ((char)((ulong)uVar17 >> 8) != iVar7) {
            uVar14 = (ulong)(bVar4 + 1);
            uStack_1f = bVar4;
            *(undefined1 *)((long)local_10 + (uVar15 - 0x20)) = 1;
          }
          uVar15 = uVar14;
          if (uVar6 != 2) {
            if ((char)((ulong)uVar17 >> 0x10) != iVar7) {
              uStack_1e = (undefined1)uVar14;
              uVar15 = (ulong)((int)uVar14 + 1);
              *(undefined1 *)((long)local_10 + (uVar14 - 0x20)) = 2;
            }
            if (uVar6 != 3) {
              uVar14 = uVar15;
              if ((char)((ulong)uVar17 >> 0x18) != iVar7) {
                uStack_1d = (undefined1)uVar15;
                uVar14 = (ulong)((int)uVar15 + 1);
                *(undefined1 *)((long)local_10 + (uVar15 - 0x20)) = 3;
              }
              uVar15 = uVar14;
              if (uVar6 != 4) {
                if ((char)((ulong)uVar17 >> 0x20) != iVar7) {
                  uStack_1c = (undefined1)uVar14;
                  uVar15 = (ulong)((int)uVar14 + 1);
                  *(undefined1 *)((long)local_10 + (uVar14 - 0x20)) = 4;
                }
                if (uVar6 != 5) {
                  uVar14 = uVar15;
                  if ((char)((ulong)uVar17 >> 0x28) != iVar7) {
                    uStack_1b = (undefined1)uVar15;
                    uVar14 = (ulong)((int)uVar15 + 1);
                    *(undefined1 *)((long)local_10 + (uVar15 - 0x20)) = 5;
                  }
                  uVar15 = uVar14;
                  if (uVar6 != 6) {
                    if ((char)((ulong)uVar17 >> 0x30) != iVar7) {
                      uStack_1a = (undefined1)uVar14;
                      uVar15 = (ulong)((int)uVar14 + 1);
                      *(undefined1 *)((long)local_10 + (uVar14 - 0x20)) = 6;
                    }
                    if (uVar6 != 7) {
                      uVar14 = uVar15;
                      if ((char)((ulong)uVar17 >> 0x38) != iVar7) {
                        uStack_19 = (undefined1)uVar15;
                        uVar14 = (ulong)((int)uVar15 + 1);
                        *(undefined1 *)((long)local_10 + (uVar15 - 0x20)) = 7;
                      }
                      uVar15 = uVar14;
                      if (uVar6 != 8) {
                        if ((char)uVar20 != iVar7) {
                          local_18 = (undefined1)uVar14;
                          uVar15 = (ulong)((int)uVar14 + 1);
                          *(undefined1 *)((long)local_10 + (uVar14 - 0x20)) = 8;
                        }
                        if (uVar6 != 9) {
                          uVar14 = uVar15;
                          if ((char)((ulong)uVar20 >> 8) != iVar7) {
                            local_17 = (undefined1)uVar15;
                            uVar14 = (ulong)((int)uVar15 + 1);
                            *(undefined1 *)((long)local_10 + (uVar15 - 0x20)) = 9;
                          }
                          uVar15 = uVar14;
                          if (uVar6 != 10) {
                            if ((char)((ulong)uVar20 >> 0x10) != iVar7) {
                              local_16 = (undefined1)uVar14;
                              uVar15 = (ulong)((int)uVar14 + 1);
                              *(undefined1 *)((long)local_10 + (uVar14 - 0x20)) = 10;
                            }
                            if (uVar6 != 0xb) {
                              uVar14 = uVar15;
                              if ((char)((ulong)uVar20 >> 0x18) != iVar7) {
                                local_15 = (undefined1)uVar15;
                                uVar14 = (ulong)((int)uVar15 + 1);
                                *(undefined1 *)((long)local_10 + (uVar15 - 0x20)) = 0xb;
                              }
                              uVar15 = uVar14;
                              if (uVar6 != 0xc) {
                                if ((char)((ulong)uVar20 >> 0x20) != iVar7) {
                                  local_14 = (undefined1)uVar14;
                                  uVar15 = (ulong)((int)uVar14 + 1);
                                  *(undefined1 *)((long)local_10 + (uVar14 - 0x20)) = 0xc;
                                }
                                if (uVar6 != 0xd) {
                                  uVar14 = uVar15;
                                  if ((char)((ulong)uVar20 >> 0x28) != iVar7) {
                                    local_13 = (undefined1)uVar15;
                                    uVar14 = (ulong)((int)uVar15 + 1);
                                    *(undefined1 *)((long)local_10 + (uVar15 - 0x20)) = 0xd;
                                  }
                                  uVar15 = uVar14;
                                  if (uVar6 != 0xe) {
                                    uVar16 = uVar14;
                                    if ((char)((ulong)uVar20 >> 0x30) != iVar7) {
                                      local_12 = (undefined1)uVar14;
                                      uVar16 = (ulong)((int)uVar14 + 1);
                                      *(undefined1 *)((long)local_10 + (uVar14 - 0x20)) = 0xe;
                                    }
                                    uVar15 = uVar16;
                                    if ((uVar6 != 0xf) && ((char)((ulong)uVar20 >> 0x38) != iVar7))
                                    {
                                      local_11 = (undefined1)uVar16;
                                      uVar15 = (ulong)((int)uVar16 + 1);
                                      *(undefined1 *)((long)local_10 + (uVar16 - 0x20)) = 0xf;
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
        }
        if (uVar6 <= (uint)uVar15) {
          return param_2;
        }
        uVar8 = FUN_0050b380(*(undefined4 *)(lVar18 + 0x44));
        lVar12 = FUN_004d1400(param_1,*(undefined8 *)(local_60 + 0x50),uVar8,
                              CONCAT71(uStack_2f,local_30),local_28,local_60);
        if ((((lVar12 != 0) && (lVar12 = FUN_004b2b80(param_1,lVar12), lVar12 != 0)) &&
            (lVar13 = FUN_004d1400(param_1,*(undefined8 *)(lVar18 + 0x50),uVar8,
                                   CONCAT71(uStack_2f,local_30),local_28,uVar10), lVar13 != 0)) &&
           (lVar13 = FUN_004b2b80(param_1,lVar13), lVar13 != 0)) {
          if (lVar9 == local_60) {
            uVar10 = *(undefined8 *)(param_2 + 0x50);
            lVar9 = lVar12;
          }
          else {
            uVar10 = *(undefined8 *)(param_2 + 0x50);
            lVar9 = lVar13;
            lVar13 = lVar12;
          }
          lVar9 = FUN_004d1720(param_1,uVar10,uVar1,uVar8,lVar9,lVar13);
          if (((lVar9 != 0) && (lVar9 = FUN_004b2b80(param_1,lVar9), lVar9 != 0)) &&
             ((lVar9 = FUN_004d1400(param_1,*(undefined8 *)(param_2 + 0x50),
                                    *(undefined4 *)(lVar18 + 0x44),
                                    CONCAT17(uStack_19,
                                             CONCAT16(uStack_1a,
                                                      CONCAT15(uStack_1b,
                                                               CONCAT14(uStack_1c,
                                                                        CONCAT13(uStack_1d,
                                                                                 CONCAT12(uStack_1e,
                                                                                          CONCAT11(
                                                  uStack_1f,local_20))))))),
                                    CONCAT17(local_11,CONCAT16(local_12,CONCAT15(local_13,CONCAT14(
                                                  local_14,CONCAT13(local_15,CONCAT12(local_16,
                                                  CONCAT11(local_17,local_18))))))),lVar9),
              lVar9 != 0 && (lVar9 = FUN_004b2b80(param_1,lVar9), lVar9 != 0)))) {
            uVar8 = *(undefined4 *)(lVar18 + 0x44);
            uVar10 = *(undefined8 *)(param_2 + 0x50);
            if (!bVar3) {
              local_60 = lVar11;
            }
            local_10[uVar19] = local_60;
            local_10[1 - iVar7] = lVar9;
            lVar9 = FUN_004d0fa0(param_1,uVar10,uVar8,uVar17,uVar20,2,local_10);
            if (lVar9 != 0) {
              lVar9 = FUN_004b2b80(param_1,lVar9);
              return lVar9;
            }
          }
        }
        return 0;
      }
LAB_004a2c48:
      uVar19 = (ulong)(iVar7 + 1U);
    } while (iVar7 + 1U < 2);
  }
  return param_2;
}

