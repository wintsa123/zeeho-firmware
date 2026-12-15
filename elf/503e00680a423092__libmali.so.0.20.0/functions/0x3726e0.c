// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x3c) 分派处理分支。
// rea decompile_all
// name: FUN_003726e0
// address: 0x3726e0
// body: available
// range: 0x3726e0-0x3730a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003726e0(long param_1,long param_2,long param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  ulong uVar28;
  long lVar29;
  int local_a4;
  uint local_90;
  int local_8c;
  uint local_68;
  int local_64;
  uint local_48;
  int local_44;
  uint local_28;
  int local_24;
  
  switch(*(undefined4 *)(param_1 + 0x3c)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 7:
    param_2 = param_2 + (ulong)param_4 * 0x48;
    param_3 = param_3 + (ulong)param_4 * 0x28;
    bVar7 = *(byte *)(param_2 + 0x34);
    if (bVar7 == 0) {
      *(uint *)(param_2 + 0x40) = *(byte *)(param_3 + 0x24) ^ 1;
    }
    else if ((*(int *)(param_2 + 0x40) != 0) &&
            ((*(char *)(param_3 + 0x24) != '\0' || (*(int *)(param_2 + 0x40) != 1)))) {
      *(undefined4 *)(param_2 + 0x40) = 0;
    }
    *(long *)(param_2 + (ulong)param_5 * 8) = param_3;
    *(byte *)(param_2 + 0x34) = bVar7 | (byte)(1 << (ulong)(param_5 & 0x1f));
    uVar9 = FUN_003837e0();
    *(undefined4 *)(param_2 + 0x38) = uVar9;
    break;
  case 6:
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 != 0) {
      lVar10 = 0;
      iVar15 = 0;
      do {
        lVar20 = *(long *)(*(long *)(param_1 + 0x20) + lVar10);
        lVar10 = lVar10 + 8;
        FUN_003726e0(lVar20,param_2,param_3,iVar15 + param_4,(ulong)param_5);
        iVar15 = iVar15 + *(int *)(lVar20 + 0x74);
      } while (lVar10 != ((ulong)(iVar1 - 1) + 1) * 8);
      return;
    }
    break;
  case 8:
    lVar10 = *(long *)(param_1 + 0x18);
    iVar1 = *(int *)(param_1 + 0x20);
    iVar15 = *(int *)(lVar10 + 0x74);
    if (iVar1 != 0) {
      local_24 = 0;
      uVar28 = (ulong)param_5;
      bVar7 = (byte)(1 << (ulong)(param_5 & 0x1f));
      local_28 = param_4;
      do {
        switch(*(undefined4 *)(lVar10 + 0x3c)) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 7:
          lVar20 = param_2 + (ulong)local_28 * 0x48;
          lVar23 = param_3 + (ulong)local_28 * 0x28;
          bVar8 = *(byte *)(lVar20 + 0x34);
          if (bVar8 == 0) {
            *(uint *)(lVar20 + 0x40) = *(byte *)(lVar23 + 0x24) ^ 1;
          }
          else if ((*(int *)(lVar20 + 0x40) != 0) &&
                  ((*(char *)(lVar23 + 0x24) != '\0' || (*(int *)(lVar20 + 0x40) != 1)))) {
            *(undefined4 *)(lVar20 + 0x40) = 0;
          }
          *(long *)(lVar20 + uVar28 * 8) = lVar23;
          *(byte *)(lVar20 + 0x34) = bVar8 | bVar7;
          uVar9 = FUN_003837e0();
          *(undefined4 *)(lVar20 + 0x38) = uVar9;
          break;
        case 6:
          iVar2 = *(int *)(lVar10 + 0x18);
          if (iVar2 != 0) {
            lVar20 = 0;
            iVar19 = 0;
            do {
              lVar23 = *(long *)(*(long *)(lVar10 + 0x20) + lVar20);
              lVar20 = lVar20 + 8;
              FUN_003726e0(lVar23,param_2,param_3,local_28 + iVar19,uVar28);
              iVar19 = iVar19 + *(int *)(lVar23 + 0x74);
            } while (lVar20 != ((ulong)(iVar2 - 1) + 1) * 8);
          }
          break;
        case 8:
          lVar20 = *(long *)(lVar10 + 0x18);
          iVar2 = *(int *)(lVar10 + 0x20);
          iVar19 = *(int *)(lVar20 + 0x74);
          if (iVar2 != 0) {
            local_48 = local_28;
            local_44 = 0;
            do {
              switch(*(undefined4 *)(lVar20 + 0x3c)) {
              case 1:
              case 2:
              case 3:
              case 4:
              case 7:
                lVar23 = param_2 + (ulong)local_48 * 0x48;
                lVar22 = param_3 + (ulong)local_48 * 0x28;
                bVar8 = *(byte *)(lVar23 + 0x34);
                if (bVar8 == 0) {
                  *(uint *)(lVar23 + 0x40) = *(byte *)(lVar22 + 0x24) ^ 1;
                }
                else if ((*(int *)(lVar23 + 0x40) != 0) &&
                        ((*(char *)(lVar22 + 0x24) != '\0' || (*(int *)(lVar23 + 0x40) != 1)))) {
                  *(undefined4 *)(lVar23 + 0x40) = 0;
                }
                *(long *)(lVar23 + uVar28 * 8) = lVar22;
                *(byte *)(lVar23 + 0x34) = bVar7 | bVar8;
                uVar9 = FUN_003837e0();
                *(undefined4 *)(lVar23 + 0x38) = uVar9;
                break;
              case 6:
                iVar3 = *(int *)(lVar20 + 0x18);
                if (iVar3 != 0) {
                  lVar23 = 0;
                  iVar18 = 0;
                  do {
                    lVar22 = *(long *)(*(long *)(lVar20 + 0x20) + lVar23);
                    lVar23 = lVar23 + 8;
                    FUN_003726e0(lVar22,param_2,param_3,local_48 + iVar18,uVar28);
                    iVar18 = iVar18 + *(int *)(lVar22 + 0x74);
                  } while (lVar23 != ((ulong)(iVar3 - 1) + 1) * 8);
                }
                break;
              case 8:
                lVar23 = *(long *)(lVar20 + 0x18);
                iVar3 = *(int *)(lVar20 + 0x20);
                iVar18 = *(int *)(lVar23 + 0x74);
                if (iVar3 != 0) {
                  local_68 = local_48;
                  local_64 = 0;
                  do {
                    switch(*(undefined4 *)(lVar23 + 0x3c)) {
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 7:
                      lVar22 = param_2 + (ulong)local_68 * 0x48;
                      lVar21 = param_3 + (ulong)local_68 * 0x28;
                      bVar8 = *(byte *)(lVar22 + 0x34);
                      if (bVar8 == 0) {
                        *(uint *)(lVar22 + 0x40) = *(byte *)(lVar21 + 0x24) ^ 1;
                      }
                      else if ((*(int *)(lVar22 + 0x40) != 0) &&
                              ((*(char *)(lVar21 + 0x24) != '\0' || (*(int *)(lVar22 + 0x40) != 1)))
                              ) {
                        *(undefined4 *)(lVar22 + 0x40) = 0;
                      }
                      *(long *)(lVar22 + uVar28 * 8) = lVar21;
                      *(byte *)(lVar22 + 0x34) = bVar7 | bVar8;
                      uVar9 = FUN_003837e0();
                      *(undefined4 *)(lVar22 + 0x38) = uVar9;
                      break;
                    case 6:
                      iVar4 = *(int *)(lVar23 + 0x18);
                      if (iVar4 != 0) {
                        lVar22 = 0;
                        iVar17 = 0;
                        do {
                          lVar21 = *(long *)(*(long *)(lVar23 + 0x20) + lVar22);
                          lVar22 = lVar22 + 8;
                          FUN_003726e0(lVar21,param_2,param_3,local_68 + iVar17,uVar28);
                          iVar17 = iVar17 + *(int *)(lVar21 + 0x74);
                        } while (lVar22 != ((ulong)(iVar4 - 1) + 1) * 8);
                      }
                      break;
                    case 8:
                      lVar22 = *(long *)(lVar23 + 0x18);
                      iVar4 = *(int *)(lVar23 + 0x20);
                      iVar17 = *(int *)(lVar22 + 0x74);
                      if (iVar4 != 0) {
                        local_90 = local_68;
                        local_8c = 0;
                        do {
                          switch(*(undefined4 *)(lVar22 + 0x3c)) {
                          case 1:
                          case 2:
                          case 3:
                          case 4:
                          case 7:
                            lVar21 = param_2 + (ulong)local_90 * 0x48;
                            lVar11 = param_3 + (ulong)local_90 * 0x28;
                            bVar8 = *(byte *)(lVar21 + 0x34);
                            if (bVar8 == 0) {
                              *(uint *)(lVar21 + 0x40) = *(byte *)(lVar11 + 0x24) ^ 1;
                            }
                            else if ((*(int *)(lVar21 + 0x40) != 0) &&
                                    ((*(char *)(lVar11 + 0x24) != '\0' ||
                                     (*(int *)(lVar21 + 0x40) != 1)))) {
                              *(undefined4 *)(lVar21 + 0x40) = 0;
                            }
                            *(long *)(lVar21 + uVar28 * 8) = lVar11;
                            *(byte *)(lVar21 + 0x34) = bVar7 | bVar8;
                            uVar9 = FUN_003837e0();
                            *(undefined4 *)(lVar21 + 0x38) = uVar9;
                            break;
                          case 6:
                            if (*(int *)(lVar22 + 0x18) != 0) {
                              lVar21 = 0;
                              lVar11 = ((ulong)(*(int *)(lVar22 + 0x18) - 1) + 1) * 8;
                              local_a4 = 0;
LAB_00372ba0:
                              do {
                                lVar14 = *(long *)(*(long *)(lVar22 + 0x20) + lVar21);
                                uVar12 = local_90 + local_a4;
                                switch(*(undefined4 *)(lVar14 + 0x3c)) {
                                case 1:
                                case 2:
                                case 3:
                                case 4:
                                case 7:
                                  lVar24 = param_2 + (ulong)uVar12 * 0x48;
                                  bVar8 = *(byte *)(lVar24 + 0x34);
                                  lVar29 = param_3 + (ulong)uVar12 * 0x28;
                                  if (bVar8 == 0) {
                                    *(uint *)(lVar24 + 0x40) = *(byte *)(lVar29 + 0x24) ^ 1;
                                  }
                                  else if ((*(int *)(lVar24 + 0x40) != 0) &&
                                          ((*(char *)(lVar29 + 0x24) != '\0' ||
                                           (*(int *)(lVar24 + 0x40) != 1)))) {
                                    *(undefined4 *)(lVar24 + 0x40) = 0;
                                  }
                                  lVar21 = lVar21 + 8;
                                  *(long *)(lVar24 + uVar28 * 8) = lVar29;
                                  *(byte *)(lVar24 + 0x34) = bVar7 | bVar8;
                                  uVar9 = FUN_003837e0();
                                  *(undefined4 *)(lVar24 + 0x38) = uVar9;
                                  local_a4 = local_a4 + *(int *)(lVar14 + 0x74);
                                  if (lVar21 == lVar11) goto switchD_00372958_caseD_5;
                                  goto LAB_00372ba0;
                                case 6:
                                  iVar5 = *(int *)(lVar14 + 0x18);
                                  if (iVar5 == 0) break;
                                  lVar24 = 0;
                                  iVar27 = 0;
                                  do {
                                    lVar29 = *(long *)(*(long *)(lVar14 + 0x20) + lVar24);
                                    lVar24 = lVar24 + 8;
                                    FUN_003726e0(lVar29,param_2,param_3,iVar27 + uVar12,uVar28);
                                    iVar27 = iVar27 + *(int *)(lVar29 + 0x74);
                                  } while (lVar24 != ((ulong)(iVar5 - 1) + 1) * 8);
                                  iVar5 = *(int *)(lVar14 + 0x74);
                                  goto joined_r0x00372d10;
                                case 8:
                                  lVar24 = *(long *)(lVar14 + 0x18);
                                  iVar5 = *(int *)(lVar14 + 0x20);
                                  iVar27 = *(int *)(lVar24 + 0x74);
                                  if (iVar5 != 0) {
                                    iVar16 = 0;
                                    do {
                                      iVar16 = iVar16 + 1;
                                      FUN_003726e0(lVar24,param_2,param_3,uVar12,uVar28);
                                      uVar12 = uVar12 + iVar27;
                                    } while (iVar16 != iVar5);
                                  }
                                }
                                iVar5 = *(int *)(lVar14 + 0x74);
joined_r0x00372d10:
                                local_a4 = local_a4 + iVar5;
                                lVar21 = lVar21 + 8;
                              } while (lVar21 != lVar11);
                            }
                            break;
                          case 8:
                            lVar21 = *(long *)(lVar22 + 0x18);
                            iVar5 = *(int *)(lVar22 + 0x20);
                            iVar27 = *(int *)(lVar21 + 0x74);
                            if (iVar5 != 0) {
                              iVar16 = 0;
                              uVar12 = local_90;
                              do {
                                switch(*(undefined4 *)(lVar21 + 0x3c)) {
                                case 1:
                                case 2:
                                case 3:
                                case 4:
                                case 7:
                                  lVar11 = param_2 + (ulong)uVar12 * 0x48;
                                  bVar8 = *(byte *)(lVar11 + 0x34);
                                  lVar14 = param_3 + (ulong)uVar12 * 0x28;
                                  if (bVar8 == 0) {
                                    *(uint *)(lVar11 + 0x40) = *(byte *)(lVar14 + 0x24) ^ 1;
                                  }
                                  else if ((*(int *)(lVar11 + 0x40) != 0) &&
                                          ((*(char *)(lVar14 + 0x24) != '\0' ||
                                           (*(int *)(lVar11 + 0x40) != 1)))) {
                                    *(undefined4 *)(lVar11 + 0x40) = 0;
                                  }
                                  *(long *)(lVar11 + uVar28 * 8) = lVar14;
                                  *(byte *)(lVar11 + 0x34) = bVar7 | bVar8;
                                  uVar9 = FUN_003837e0();
                                  *(undefined4 *)(lVar11 + 0x38) = uVar9;
                                  break;
                                case 6:
                                  iVar6 = *(int *)(lVar21 + 0x18);
                                  if (iVar6 != 0) {
                                    lVar11 = 0;
                                    iVar26 = 0;
                                    do {
                                      lVar14 = *(long *)(*(long *)(lVar21 + 0x20) + lVar11);
                                      lVar11 = lVar11 + 8;
                                      FUN_003726e0(lVar14,param_2,param_3,uVar12 + iVar26,uVar28);
                                      iVar26 = iVar26 + *(int *)(lVar14 + 0x74);
                                    } while (lVar11 != ((ulong)(iVar6 - 1) + 1) * 8);
                                  }
                                  break;
                                case 8:
                                  lVar11 = *(long *)(lVar21 + 0x18);
                                  iVar6 = *(int *)(lVar21 + 0x20);
                                  iVar26 = *(int *)(lVar11 + 0x74);
                                  if (iVar6 != 0) {
                                    iVar13 = 0;
                                    uVar25 = uVar12;
                                    do {
                                      iVar13 = iVar13 + 1;
                                      FUN_003726e0(lVar11,param_2,param_3,uVar25,uVar28);
                                      uVar25 = uVar25 + iVar26;
                                    } while (iVar13 != iVar6);
                                  }
                                }
                                iVar16 = iVar16 + 1;
                                uVar12 = uVar12 + iVar27;
                              } while (iVar16 != iVar5);
                            }
                          }
switchD_00372958_caseD_5:
                          local_90 = local_90 + iVar17;
                          local_8c = local_8c + 1;
                        } while (local_8c != iVar4);
                      }
                    }
                    local_68 = local_68 + iVar18;
                    local_64 = local_64 + 1;
                  } while (local_64 != iVar3);
                }
              }
              local_48 = local_48 + iVar19;
              local_44 = local_44 + 1;
            } while (local_44 != iVar2);
          }
        }
        local_28 = local_28 + iVar15;
        local_24 = local_24 + 1;
        if (local_24 == iVar1) {
          return;
        }
      } while( true );
    }
  }
  return;
}

