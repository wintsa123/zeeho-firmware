// 功能：功能未能确认；根据 *(undefined4 *)(param_2 + 0x3c) 分派处理分支。
// rea decompile_all
// name: FUN_00389d00
// address: 0x389d00
// body: available
// range: 0x389d00-0x38a65f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00389d00(long *param_1,long param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  ulong uVar25;
  uint local_78;
  int local_6c;
  uint local_58;
  int local_40;
  uint local_3c;
  int local_24;
  
  uVar6 = (ulong)param_5;
  switch(*(undefined4 *)(param_2 + 0x3c)) {
  case 6:
  case 10:
    break;
  case 7:
    if (*(char *)(param_2 + 0x2d) == '\0') {
      iVar20 = *(int *)(param_2 + 0x1c);
      iVar18 = *(int *)(param_2 + 0x20) << (ulong)(*(uint *)(param_2 + 0x28) & 0x1f);
    }
    else {
      iVar20 = *(int *)(param_2 + 0x20);
      iVar18 = *(int *)(param_2 + 0x1c) << (ulong)(*(uint *)(param_2 + 0x28) & 0x1f);
    }
    if (iVar20 != 0) {
      if (param_3 != 0xffffffff) {
        uVar1 = iVar20 + param_3;
        do {
          lVar7 = (ulong)param_3 * 8;
          lVar16 = *(long *)(*param_1 + 8);
          uVar2 = *(uint *)(lVar16 + lVar7 + 4);
          *(uint *)(lVar16 + lVar7) = param_4 & 0x1ff | *(uint *)(lVar16 + lVar7) & 0xfffffe00;
          iVar12 = (int)uVar6;
          *(int *)(lVar16 + lVar7 + 4) = iVar12;
          if (uVar2 != 0xffffffff) {
            lVar7 = (ulong)uVar2 * 8;
            lVar16 = *(long *)(param_1[1] + 8);
            *(uint *)(lVar16 + lVar7) = param_4 & 0x1ff | *(uint *)(lVar16 + lVar7) & 0xfffffe00;
            *(int *)(lVar16 + lVar7 + 4) = iVar12;
          }
          param_3 = param_3 + 1;
          uVar6 = (ulong)(uint)(iVar12 + iVar18);
        } while (param_3 != uVar1);
      }
      return (ulong)(param_5 + iVar20 * iVar18);
    }
    break;
  case 8:
    lVar7 = *(long *)(param_2 + 0x18);
    iVar20 = *(int *)(param_2 + 0x20);
    iVar18 = *(int *)(lVar7 + 0x74);
    if (iVar20 != 0) {
      local_24 = 0;
      local_3c = param_3;
      do {
        iVar12 = (int)uVar6;
        switch(*(undefined4 *)(lVar7 + 0x3c)) {
        case 6:
        case 10:
          break;
        case 7:
          if (*(char *)(lVar7 + 0x2d) == '\0') {
            iVar19 = *(int *)(lVar7 + 0x1c);
            iVar4 = *(int *)(lVar7 + 0x20) << (ulong)(*(uint *)(lVar7 + 0x28) & 0x1f);
          }
          else {
            iVar19 = *(int *)(lVar7 + 0x20);
            iVar4 = *(int *)(lVar7 + 0x1c) << (ulong)(*(uint *)(lVar7 + 0x28) & 0x1f);
          }
          if (iVar19 == 0) break;
          if (local_3c != 0xffffffff) {
            uVar6 = uVar6 & 0xffffffff;
            uVar1 = local_3c;
            do {
              lVar16 = (ulong)uVar1 * 8;
              lVar8 = *(long *)(*param_1 + 8);
              uVar2 = *(uint *)(lVar8 + lVar16 + 4);
              *(uint *)(lVar8 + lVar16) = param_4 & 0x1ff | *(uint *)(lVar8 + lVar16) & 0xfffffe00;
              iVar15 = (int)uVar6;
              *(int *)(lVar8 + lVar16 + 4) = iVar15;
              if (uVar2 != 0xffffffff) {
                lVar16 = (ulong)uVar2 * 8;
                lVar8 = *(long *)(param_1[1] + 8);
                *(uint *)(lVar8 + lVar16) = param_4 & 0x1ff | *(uint *)(lVar8 + lVar16) & 0xfffffe00
                ;
                *(int *)(lVar8 + lVar16 + 4) = iVar15;
              }
              uVar1 = uVar1 + 1;
              uVar6 = (ulong)(uint)(iVar15 + iVar4);
            } while (uVar1 != iVar19 + local_3c);
            uVar6 = (ulong)(uint)(iVar12 + iVar19 * iVar4);
            break;
          }
          uVar6 = (ulong)(uint)(iVar12 + iVar19 * iVar4);
          goto LAB_00389ec0;
        case 8:
          lVar16 = *(long *)(lVar7 + 0x18);
          iVar12 = *(int *)(lVar7 + 0x20);
          iVar19 = *(int *)(lVar16 + 0x74);
          if (iVar12 != 0) {
            local_58 = local_3c;
            local_40 = 0;
            do {
              iVar4 = (int)uVar6;
              switch(*(undefined4 *)(lVar16 + 0x3c)) {
              case 6:
              case 10:
                break;
              case 7:
                if (*(char *)(lVar16 + 0x2d) == '\0') {
                  iVar15 = *(int *)(lVar16 + 0x1c);
                  iVar5 = *(int *)(lVar16 + 0x20) << (ulong)(*(uint *)(lVar16 + 0x28) & 0x1f);
                }
                else {
                  iVar15 = *(int *)(lVar16 + 0x20);
                  iVar5 = *(int *)(lVar16 + 0x1c) << (ulong)(*(uint *)(lVar16 + 0x28) & 0x1f);
                }
                if (iVar15 == 0) break;
                if (local_58 != 0xffffffff) {
                  uVar6 = uVar6 & 0xffffffff;
                  uVar1 = local_58;
                  do {
                    lVar8 = (ulong)uVar1 * 8;
                    lVar9 = *(long *)(*param_1 + 8);
                    uVar2 = *(uint *)(lVar9 + lVar8 + 4);
                    *(uint *)(lVar9 + lVar8) =
                         param_4 & 0x1ff | *(uint *)(lVar9 + lVar8) & 0xfffffe00;
                    iVar14 = (int)uVar6;
                    *(int *)(lVar9 + lVar8 + 4) = iVar14;
                    if (uVar2 != 0xffffffff) {
                      lVar8 = (ulong)uVar2 * 8;
                      lVar9 = *(long *)(param_1[1] + 8);
                      *(uint *)(lVar9 + lVar8) =
                           param_4 & 0x1ff | *(uint *)(lVar9 + lVar8) & 0xfffffe00;
                      *(int *)(lVar9 + lVar8 + 4) = iVar14;
                    }
                    uVar1 = uVar1 + 1;
                    uVar6 = (ulong)(uint)(iVar14 + iVar5);
                  } while (uVar1 != iVar15 + local_58);
                  uVar6 = (ulong)(uint)(iVar4 + iVar15 * iVar5);
                  break;
                }
                uVar6 = (ulong)(uint)(iVar4 + iVar15 * iVar5);
                goto LAB_00389fd0;
              case 8:
                lVar8 = *(long *)(lVar16 + 0x18);
                iVar4 = *(int *)(lVar16 + 0x20);
                iVar15 = *(int *)(lVar8 + 0x74);
                if (iVar4 != 0) {
                  local_78 = local_58;
                  local_6c = 0;
                  uVar1 = param_4 & 0x1ff;
                  do {
                    iVar5 = (int)uVar6;
                    switch(*(undefined4 *)(lVar8 + 0x3c)) {
                    case 6:
                    case 10:
                      break;
                    case 7:
                      if (*(char *)(lVar8 + 0x2d) == '\0') {
                        iVar14 = *(int *)(lVar8 + 0x1c);
                        iVar22 = *(int *)(lVar8 + 0x20) << (ulong)(*(uint *)(lVar8 + 0x28) & 0x1f);
                      }
                      else {
                        iVar14 = *(int *)(lVar8 + 0x20);
                        iVar22 = *(int *)(lVar8 + 0x1c) << (ulong)(*(uint *)(lVar8 + 0x28) & 0x1f);
                      }
                      if (iVar14 == 0) break;
                      if (local_78 != 0xffffffff) {
                        uVar6 = uVar6 & 0xffffffff;
                        uVar2 = local_78;
                        do {
                          lVar9 = (ulong)uVar2 * 8;
                          lVar10 = *(long *)(*param_1 + 8);
                          uVar3 = *(uint *)(lVar10 + lVar9 + 4);
                          *(uint *)(lVar10 + lVar9) = uVar1 | *(uint *)(lVar10 + lVar9) & 0xfffffe00
                          ;
                          iVar13 = (int)uVar6;
                          *(int *)(lVar10 + lVar9 + 4) = iVar13;
                          if (uVar3 != 0xffffffff) {
                            lVar9 = (ulong)uVar3 * 8;
                            lVar10 = *(long *)(param_1[1] + 8);
                            *(uint *)(lVar10 + lVar9) =
                                 uVar1 | *(uint *)(lVar10 + lVar9) & 0xfffffe00;
                            *(int *)(lVar10 + lVar9 + 4) = iVar13;
                          }
                          uVar2 = uVar2 + 1;
                          uVar6 = (ulong)(uint)(iVar13 + iVar22);
                        } while (uVar2 != iVar14 + local_78);
                        uVar6 = (ulong)(uint)(iVar5 + iVar14 * iVar22);
                        break;
                      }
                      uVar6 = (ulong)(uint)(iVar5 + iVar14 * iVar22);
                      goto LAB_0038a0d4;
                    case 8:
                      lVar9 = *(long *)(lVar8 + 0x18);
                      iVar5 = *(int *)(lVar8 + 0x20);
                      iVar14 = *(int *)(lVar9 + 0x74);
                      if (iVar5 != 0) {
                        iVar22 = 0;
                        uVar25 = (ulong)local_78;
                        do {
                          iVar24 = (int)uVar25;
                          iVar13 = (int)uVar6;
                          switch(*(undefined4 *)(lVar9 + 0x3c)) {
                          case 6:
                          case 10:
                            break;
                          case 7:
                            if (*(char *)(lVar9 + 0x2d) == '\0') {
                              iVar21 = *(int *)(lVar9 + 0x1c);
                              iVar23 = *(int *)(lVar9 + 0x20) <<
                                       (ulong)(*(uint *)(lVar9 + 0x28) & 0x1f);
                            }
                            else {
                              iVar21 = *(int *)(lVar9 + 0x20);
                              iVar23 = *(int *)(lVar9 + 0x1c) <<
                                       (ulong)(*(uint *)(lVar9 + 0x28) & 0x1f);
                            }
                            if (iVar21 == 0) break;
                            if (iVar24 != -1) {
                              uVar6 = uVar6 & 0xffffffff;
                              do {
                                lVar10 = uVar25 * 8;
                                lVar11 = *(long *)(*param_1 + 8);
                                uVar2 = *(uint *)(lVar11 + lVar10 + 4);
                                *(uint *)(lVar11 + lVar10) =
                                     uVar1 | *(uint *)(lVar11 + lVar10) & 0xfffffe00;
                                iVar17 = (int)uVar6;
                                *(int *)(lVar11 + lVar10 + 4) = iVar17;
                                if (uVar2 != 0xffffffff) {
                                  lVar10 = (ulong)uVar2 * 8;
                                  lVar11 = *(long *)(param_1[1] + 8);
                                  *(uint *)(lVar11 + lVar10) =
                                       uVar1 | *(uint *)(lVar11 + lVar10) & 0xfffffe00;
                                  *(int *)(lVar11 + lVar10 + 4) = iVar17;
                                }
                                uVar2 = (int)uVar25 + 1;
                                uVar25 = (ulong)uVar2;
                                uVar6 = (ulong)(uint)(iVar17 + iVar23);
                              } while (uVar2 != iVar21 + iVar24);
                              uVar6 = (ulong)(uint)(iVar13 + iVar21 * iVar23);
                              break;
                            }
                            uVar6 = (ulong)(uint)(iVar13 + iVar21 * iVar23);
                            goto joined_r0x0038a284;
                          case 8:
                            lVar10 = *(long *)(lVar9 + 0x18);
                            iVar13 = *(int *)(lVar9 + 0x20);
                            iVar21 = *(int *)(lVar10 + 0x74);
                            if (iVar13 != 0) {
                              iVar23 = 0;
                              do {
                                iVar23 = iVar23 + 1;
                                uVar6 = FUN_00389d00(param_1,lVar10,uVar25,param_4,
                                                     uVar6 & 0xffffffff);
                                uVar2 = (int)uVar25 + iVar21;
                                if ((int)uVar25 == -1) {
                                  uVar2 = 0xffffffff;
                                }
                                uVar25 = (ulong)uVar2;
                              } while (iVar23 != iVar13);
                            }
                            break;
                          default:
                            if (iVar24 != -1) {
                              lVar10 = uVar25 * 8;
                              lVar11 = *(long *)(*param_1 + 8);
                              uVar2 = *(uint *)(lVar11 + lVar10 + 4);
                              *(uint *)(lVar11 + lVar10) =
                                   uVar1 | *(uint *)(lVar11 + lVar10) & 0xfffffe00;
                              *(int *)(lVar11 + lVar10 + 4) = iVar13;
                              if (uVar2 != 0xffffffff) {
                                lVar10 = (ulong)uVar2 * 8;
                                lVar11 = *(long *)(param_1[1] + 8);
                                *(uint *)(lVar11 + lVar10) =
                                     uVar1 | *(uint *)(lVar11 + lVar10) & 0xfffffe00;
                                *(int *)(lVar11 + lVar10 + 4) = iVar13;
                              }
                            }
                            uVar6 = (ulong)(uint)(iVar13 + (*(int *)(lVar9 + 0x1c) <<
                                                           (ulong)(*(uint *)(lVar9 + 0x18) & 0x1f)))
                            ;
                          }
                          uVar2 = iVar24 + iVar14;
                          if (iVar24 == -1) {
                            uVar2 = 0xffffffff;
                          }
                          uVar25 = (ulong)uVar2;
joined_r0x0038a284:
                          iVar22 = iVar22 + 1;
                        } while (iVar22 != iVar5);
                      }
                      break;
                    default:
                      if (local_78 != 0xffffffff) {
                        lVar9 = (ulong)local_78 * 8;
                        lVar10 = *(long *)(*param_1 + 8);
                        uVar2 = *(uint *)(lVar10 + lVar9 + 4);
                        *(uint *)(lVar10 + lVar9) = uVar1 | *(uint *)(lVar10 + lVar9) & 0xfffffe00;
                        *(int *)(lVar10 + lVar9 + 4) = iVar5;
                        if (uVar2 != 0xffffffff) {
                          lVar9 = (ulong)uVar2 * 8;
                          lVar10 = *(long *)(param_1[1] + 8);
                          *(uint *)(lVar10 + lVar9) = uVar1 | *(uint *)(lVar10 + lVar9) & 0xfffffe00
                          ;
                          *(int *)(lVar10 + lVar9 + 4) = iVar5;
                        }
                      }
                      uVar6 = (ulong)(uint)(iVar5 + (*(int *)(lVar8 + 0x1c) <<
                                                    (ulong)(*(uint *)(lVar8 + 0x18) & 0x1f)));
                    }
                    uVar2 = local_78 + iVar15;
                    if (local_78 == 0xffffffff) {
                      uVar2 = local_78;
                    }
                    local_78 = uVar2;
LAB_0038a0d4:
                    local_6c = local_6c + 1;
                  } while (local_6c != iVar4);
                }
                break;
              default:
                if (local_58 != 0xffffffff) {
                  lVar8 = (ulong)local_58 * 8;
                  lVar9 = *(long *)(*param_1 + 8);
                  uVar1 = *(uint *)(lVar9 + lVar8 + 4);
                  *(uint *)(lVar9 + lVar8) = param_4 & 0x1ff | *(uint *)(lVar9 + lVar8) & 0xfffffe00
                  ;
                  *(int *)(lVar9 + lVar8 + 4) = iVar4;
                  if (uVar1 != 0xffffffff) {
                    lVar8 = (ulong)uVar1 * 8;
                    lVar9 = *(long *)(param_1[1] + 8);
                    *(uint *)(lVar9 + lVar8) =
                         param_4 & 0x1ff | *(uint *)(lVar9 + lVar8) & 0xfffffe00;
                    *(int *)(lVar9 + lVar8 + 4) = iVar4;
                  }
                }
                uVar6 = (ulong)(uint)(iVar4 + (*(int *)(lVar16 + 0x1c) <<
                                              (ulong)(*(uint *)(lVar16 + 0x18) & 0x1f)));
              }
              uVar1 = local_58 + iVar19;
              if (local_58 == 0xffffffff) {
                uVar1 = local_58;
              }
              local_58 = uVar1;
LAB_00389fd0:
              local_40 = local_40 + 1;
            } while (local_40 != iVar12);
          }
          break;
        default:
          if (local_3c != 0xffffffff) {
            lVar16 = (ulong)local_3c * 8;
            lVar8 = *(long *)(*param_1 + 8);
            uVar1 = *(uint *)(lVar8 + lVar16 + 4);
            *(uint *)(lVar8 + lVar16) = param_4 & 0x1ff | *(uint *)(lVar8 + lVar16) & 0xfffffe00;
            *(int *)(lVar8 + lVar16 + 4) = iVar12;
            if (uVar1 != 0xffffffff) {
              lVar16 = (ulong)uVar1 * 8;
              lVar8 = *(long *)(param_1[1] + 8);
              *(uint *)(lVar8 + lVar16) = param_4 & 0x1ff | *(uint *)(lVar8 + lVar16) & 0xfffffe00;
              *(int *)(lVar8 + lVar16 + 4) = iVar12;
            }
          }
          uVar6 = (ulong)(uint)(iVar12 + (*(int *)(lVar7 + 0x1c) <<
                                         (ulong)(*(uint *)(lVar7 + 0x18) & 0x1f)));
        }
        uVar1 = local_3c + iVar18;
        if (local_3c == 0xffffffff) {
          uVar1 = local_3c;
        }
        local_3c = uVar1;
LAB_00389ec0:
        local_24 = local_24 + 1;
      } while (local_24 != iVar20);
    }
    break;
  default:
    if (param_3 != 0xffffffff) {
      lVar7 = (ulong)param_3 * 8;
      lVar16 = *(long *)(*param_1 + 8);
      uVar1 = *(uint *)(lVar16 + lVar7 + 4);
      *(uint *)(lVar16 + lVar7) = param_4 & 0x1ff | *(uint *)(lVar16 + lVar7) & 0xfffffe00;
      *(uint *)(lVar16 + lVar7 + 4) = param_5;
      if (uVar1 != 0xffffffff) {
        lVar7 = (ulong)uVar1 * 8;
        lVar16 = *(long *)(param_1[1] + 8);
        *(uint *)(lVar16 + lVar7) = param_4 & 0x1ff | *(uint *)(lVar16 + lVar7) & 0xfffffe00;
        *(uint *)(lVar16 + lVar7 + 4) = param_5;
      }
    }
    uVar6 = (ulong)(param_5 +
                   (*(int *)(param_2 + 0x1c) << (ulong)(*(uint *)(param_2 + 0x18) & 0x1f)));
  }
  return uVar6;
}

