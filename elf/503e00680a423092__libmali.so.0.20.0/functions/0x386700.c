// 功能：功能未能确认；根据 *(undefined4 *)(param_2 + 0x3c) 分派处理分支。
// rea decompile_all
// name: FUN_00386700
// address: 0x386700
// body: available
// range: 0x386700-0x38706f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3868b4 to 0x386500 FUN_00386500 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3868dc to 0x387080 FUN_00387080 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00386700(long param_1,long param_2,int param_3,undefined8 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  byte bVar18;
  undefined1 uVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  uint uVar24;
  long lVar25;
  int iVar26;
  undefined8 uVar27;
  long lVar28;
  int iVar29;
  int local_78;
  int local_64;
  int local_40;
  int local_3c;
  
  uVar1 = param_3 + *(int *)(param_2 + 0x38);
  switch(*(undefined4 *)(param_2 + 0x3c)) {
  case 1:
  case 2:
  case 3:
  case 4:
    uVar3 = *(uint *)(param_2 + 0x18);
    iVar10 = *(int *)(param_2 + 0x1c);
    lVar20 = *(long *)(param_1 + 8);
    *(long *)(param_1 + 8) = lVar20 + 0x28;
    *(int *)(lVar20 + 4) = (int)param_4;
    *(int *)(lVar20 + 0x14) = param_5;
    *(undefined4 *)(lVar20 + 0xc) = *(undefined4 *)(param_1 + 0x18);
    *(uint *)(lVar20 + 0x10) = uVar1 & 0xffff;
    *(long *)(lVar20 + 0x18) = param_2;
    *(int *)(lVar20 + 8) = iVar10 << (ulong)(uVar3 & 0x1f);
    bVar17 = *(byte *)(param_2 + 0x84);
    if (((bVar17 & 1) == 0) && (bVar18 = *(byte *)(param_2 + 0x85), (bVar18 & 1) == 0)) {
      if (((bVar17 >> 1 & 1) == 0) && ((bVar18 >> 1 & 1) == 0)) {
        if (((bVar17 >> 2 & 1) == 0) && ((bVar18 >> 2 & 1) == 0)) {
          if (((bVar17 >> 3 & 1) == 0) && ((bVar18 >> 3 & 1) == 0)) {
            if (((bVar17 >> 4 & 1) == 0) && ((bVar18 >> 4 & 1) == 0)) {
              if (((bVar17 >> 5 & 1) != 0) || ((bVar18 >> 5 & 1) != 0)) {
                *(undefined4 *)(lVar20 + 0x20) = 5;
              }
            }
            else {
              *(undefined4 *)(lVar20 + 0x20) = 4;
            }
          }
          else {
            *(undefined4 *)(lVar20 + 0x20) = 3;
          }
        }
        else {
          *(undefined4 *)(lVar20 + 0x20) = 2;
        }
      }
      else {
        *(undefined4 *)(lVar20 + 0x20) = 1;
      }
    }
    else {
      *(undefined4 *)(lVar20 + 0x20) = 0;
    }
    FUN_003863e0(lVar20);
    uVar19 = FUN_003862a0(*(undefined8 *)(param_1 + 0x20),lVar20);
    *(undefined1 *)(lVar20 + 0x25) = uVar19;
    break;
  case 6:
    FUN_00387080(param_1,param_2,uVar1,param_5);
    return;
  case 7:
    FUN_00386500(param_1,param_2,uVar1,param_4,param_5);
    return;
  case 8:
    local_3c = *(int *)(param_2 + 0x20);
    lVar20 = *(long *)(param_2 + 0x18);
    iVar10 = *(int *)(param_2 + 0x28);
    local_40 = 0;
    if (local_3c != 0) {
      do {
        iVar2 = local_40 + param_5;
        uVar3 = uVar1 + *(int *)(lVar20 + 0x38) + local_40;
        switch(*(undefined4 *)(lVar20 + 0x3c)) {
        case 1:
        case 2:
        case 3:
        case 4:
          lVar21 = *(long *)(param_1 + 8);
          uVar5 = *(uint *)(lVar20 + 0x18);
          iVar11 = *(int *)(lVar20 + 0x1c);
          *(long *)(param_1 + 8) = lVar21 + 0x28;
          *(int *)(lVar21 + 4) = local_3c;
          *(int *)(lVar21 + 0x14) = iVar2;
          *(undefined4 *)(lVar21 + 0xc) = *(undefined4 *)(param_1 + 0x18);
          *(uint *)(lVar21 + 0x10) = uVar3 & 0xffff;
          *(long *)(lVar21 + 0x18) = lVar20;
          *(int *)(lVar21 + 8) = iVar11 << (ulong)(uVar5 & 0x1f);
          bVar17 = *(byte *)(lVar20 + 0x84);
          if (((bVar17 & 1) == 0) && (bVar18 = *(byte *)(lVar20 + 0x85), (bVar18 & 1) == 0)) {
            if (((bVar18 | bVar17) >> 1 & 1) == 0) {
              if (((bVar18 | bVar17) >> 2 & 1) == 0) {
                if (((bVar18 | bVar17) >> 3 & 1) == 0) {
                  if (((bVar18 | bVar17) >> 4 & 1) == 0) {
                    if (((bVar18 | bVar17) >> 5 & 1) != 0) {
                      *(undefined4 *)(lVar21 + 0x20) = 5;
                    }
                  }
                  else {
                    *(undefined4 *)(lVar21 + 0x20) = 4;
                  }
                }
                else {
                  *(undefined4 *)(lVar21 + 0x20) = 3;
                }
              }
              else {
                *(undefined4 *)(lVar21 + 0x20) = 2;
              }
            }
            else {
              *(undefined4 *)(lVar21 + 0x20) = 1;
            }
          }
          else {
            *(undefined4 *)(lVar21 + 0x20) = 0;
          }
          FUN_003863e0(lVar21,lVar20);
          uVar19 = FUN_003862a0(*(undefined8 *)(param_1 + 0x20),lVar21);
          *(undefined1 *)(lVar21 + 0x25) = uVar19;
          break;
        case 6:
          FUN_00387080(param_1,lVar20,uVar3,iVar2);
          break;
        case 7:
          FUN_00386500(param_1,lVar20,uVar3,local_3c,iVar2);
          break;
        case 8:
          local_64 = 0;
          lVar21 = *(long *)(lVar20 + 0x18);
          iVar12 = *(int *)(lVar20 + 0x28);
          for (iVar11 = *(int *)(lVar20 + 0x20); iVar11 != 0; iVar11 = iVar11 + -1) {
            iVar4 = local_64 + iVar2;
            uVar5 = uVar3 + *(int *)(lVar21 + 0x38) + local_64;
            switch(*(undefined4 *)(lVar21 + 0x3c)) {
            case 1:
            case 2:
            case 3:
            case 4:
              lVar28 = *(long *)(param_1 + 8);
              uVar7 = *(uint *)(lVar21 + 0x18);
              iVar13 = *(int *)(lVar21 + 0x1c);
              *(long *)(param_1 + 8) = lVar28 + 0x28;
              *(int *)(lVar28 + 4) = iVar11;
              *(int *)(lVar28 + 0x14) = iVar4;
              *(undefined4 *)(lVar28 + 0xc) = *(undefined4 *)(param_1 + 0x18);
              *(uint *)(lVar28 + 0x10) = uVar5 & 0xffff;
              *(long *)(lVar28 + 0x18) = lVar21;
              *(int *)(lVar28 + 8) = iVar13 << (ulong)(uVar7 & 0x1f);
              bVar17 = *(byte *)(lVar21 + 0x84);
              if (((bVar17 & 1) == 0) && (bVar18 = *(byte *)(lVar21 + 0x85), (bVar18 & 1) == 0)) {
                if (((bVar18 | bVar17) >> 1 & 1) == 0) {
                  if (((bVar18 | bVar17) >> 2 & 1) == 0) {
                    if (((bVar18 | bVar17) >> 3 & 1) == 0) {
                      if (((bVar18 | bVar17) >> 4 & 1) == 0) {
                        if (((bVar18 | bVar17) >> 5 & 1) != 0) {
                          *(undefined4 *)(lVar28 + 0x20) = 5;
                        }
                      }
                      else {
                        *(undefined4 *)(lVar28 + 0x20) = 4;
                      }
                    }
                    else {
                      *(undefined4 *)(lVar28 + 0x20) = 3;
                    }
                  }
                  else {
                    *(undefined4 *)(lVar28 + 0x20) = 2;
                  }
                }
                else {
                  *(undefined4 *)(lVar28 + 0x20) = 1;
                }
              }
              else {
                *(undefined4 *)(lVar28 + 0x20) = 0;
              }
              FUN_003863e0(lVar28,lVar21);
              uVar19 = FUN_003862a0(*(undefined8 *)(param_1 + 0x20),lVar28);
              *(undefined1 *)(lVar28 + 0x25) = uVar19;
              break;
            case 6:
              FUN_00387080(param_1,lVar21,uVar5,iVar4);
              break;
            case 7:
              FUN_00386500(param_1,lVar21,uVar5,iVar11,iVar4);
              break;
            case 8:
              local_78 = 0;
              lVar28 = *(long *)(lVar21 + 0x18);
              iVar14 = *(int *)(lVar21 + 0x28);
              for (iVar13 = *(int *)(lVar21 + 0x20); iVar13 != 0; iVar13 = iVar13 + -1) {
                iVar6 = local_78 + iVar4;
                uVar7 = uVar5 + *(int *)(lVar28 + 0x38) + local_78;
                switch(*(undefined4 *)(lVar28 + 0x3c)) {
                case 1:
                case 2:
                case 3:
                case 4:
                  uVar8 = *(uint *)(lVar28 + 0x18);
                  iVar15 = *(int *)(lVar28 + 0x1c);
                  lVar25 = *(long *)(param_1 + 8);
                  *(long *)(param_1 + 8) = lVar25 + 0x28;
                  *(int *)(lVar25 + 4) = iVar13;
                  *(int *)(lVar25 + 0x14) = iVar6;
                  *(undefined4 *)(lVar25 + 0xc) = *(undefined4 *)(param_1 + 0x18);
                  *(uint *)(lVar25 + 0x10) = uVar7 & 0xffff;
                  *(long *)(lVar25 + 0x18) = lVar28;
                  *(int *)(lVar25 + 8) = iVar15 << (ulong)(uVar8 & 0x1f);
                  bVar17 = *(byte *)(lVar28 + 0x84);
                  if (((bVar17 & 1) == 0) && (bVar18 = *(byte *)(lVar28 + 0x85), (bVar18 & 1) == 0))
                  {
                    if (((bVar18 | bVar17) >> 1 & 1) == 0) {
                      if (((bVar18 | bVar17) >> 2 & 1) == 0) {
                        if (((bVar18 | bVar17) >> 3 & 1) == 0) {
                          if (((bVar18 | bVar17) >> 4 & 1) == 0) {
                            if (((bVar18 | bVar17) >> 5 & 1) != 0) {
                              *(undefined4 *)(lVar25 + 0x20) = 5;
                            }
                          }
                          else {
                            *(undefined4 *)(lVar25 + 0x20) = 4;
                          }
                        }
                        else {
                          *(undefined4 *)(lVar25 + 0x20) = 3;
                        }
                      }
                      else {
                        *(undefined4 *)(lVar25 + 0x20) = 2;
                      }
                    }
                    else {
                      *(undefined4 *)(lVar25 + 0x20) = 1;
                    }
                  }
                  else {
                    *(undefined4 *)(lVar25 + 0x20) = 0;
                  }
                  FUN_003863e0(lVar25,lVar28);
                  uVar19 = FUN_003862a0(*(undefined8 *)(param_1 + 0x20),lVar25);
                  *(undefined1 *)(lVar25 + 0x25) = uVar19;
                  break;
                case 6:
                  FUN_00387080(param_1,lVar28,uVar7,iVar6);
                  break;
                case 7:
                  FUN_00386500(param_1,lVar28,uVar7,iVar13,iVar6);
                  break;
                case 8:
                  iVar15 = *(int *)(lVar28 + 0x28);
                  iVar22 = 0;
                  iVar26 = *(int *)(lVar28 + 0x20);
                  lVar25 = *(long *)(lVar28 + 0x18);
                  if (iVar26 != 0) {
                    do {
                      uVar8 = iVar22 + uVar7 + *(int *)(lVar25 + 0x38);
                      iVar9 = iVar22 + iVar6;
                      switch(*(undefined4 *)(lVar25 + 0x3c)) {
                      case 1:
                      case 2:
                      case 3:
                      case 4:
                        uVar24 = *(uint *)(lVar25 + 0x18);
                        iVar29 = *(int *)(lVar25 + 0x1c);
                        lVar23 = *(long *)(param_1 + 8);
                        *(long *)(param_1 + 8) = lVar23 + 0x28;
                        *(int *)(lVar23 + 0x14) = iVar9;
                        *(int *)(lVar23 + 4) = iVar26;
                        *(undefined4 *)(lVar23 + 0xc) = *(undefined4 *)(param_1 + 0x18);
                        *(uint *)(lVar23 + 0x10) = uVar8 & 0xffff;
                        *(int *)(lVar23 + 8) = iVar29 << (ulong)(uVar24 & 0x1f);
                        *(long *)(lVar23 + 0x18) = lVar25;
                        bVar17 = *(byte *)(lVar25 + 0x84);
                        if (((bVar17 & 1) == 0) &&
                           (bVar18 = *(byte *)(lVar25 + 0x85), (bVar18 & 1) == 0)) {
                          if (((bVar18 | bVar17) >> 1 & 1) == 0) {
                            if (((bVar18 | bVar17) >> 2 & 1) == 0) {
                              if (((bVar18 | bVar17) >> 3 & 1) == 0) {
                                if (((bVar18 | bVar17) >> 4 & 1) == 0) {
                                  if (((bVar18 | bVar17) >> 5 & 1) != 0) {
                                    *(undefined4 *)(lVar23 + 0x20) = 5;
                                  }
                                }
                                else {
                                  *(undefined4 *)(lVar23 + 0x20) = 4;
                                }
                              }
                              else {
                                *(undefined4 *)(lVar23 + 0x20) = 3;
                              }
                            }
                            else {
                              *(undefined4 *)(lVar23 + 0x20) = 2;
                            }
                          }
                          else {
                            *(undefined4 *)(lVar23 + 0x20) = 1;
                          }
                        }
                        else {
                          *(undefined4 *)(lVar23 + 0x20) = 0;
                        }
                        FUN_003863e0(lVar23,lVar25);
                        uVar19 = FUN_003862a0(*(undefined8 *)(param_1 + 0x20),lVar23);
                        *(undefined1 *)(lVar23 + 0x25) = uVar19;
                        break;
                      case 6:
                        FUN_00387080(param_1,lVar25);
                        break;
                      case 7:
                        FUN_00386500(param_1,lVar25,uVar8,iVar26,iVar9);
                        break;
                      case 8:
                        iVar29 = *(int *)(lVar25 + 0x20);
                        uVar27 = *(undefined8 *)(lVar25 + 0x18);
                        iVar16 = *(int *)(lVar25 + 0x28);
                        if (iVar29 != 0) {
                          uVar24 = uVar8;
                          do {
                            FUN_00386700(param_1,uVar27,uVar24,iVar29,(iVar9 - uVar8) + uVar24);
                            iVar29 = iVar29 + -1;
                            uVar24 = uVar24 + iVar16;
                          } while (iVar29 != 0);
                        }
                      default:
                      }
                      iVar22 = iVar22 + iVar15;
                      iVar26 = iVar26 + -1;
                    } while (iVar26 != 0);
                  }
                }
                local_78 = local_78 + iVar14;
              }
            default:
            }
            local_64 = local_64 + iVar12;
          }
        default:
        }
        local_40 = local_40 + iVar10;
        local_3c = local_3c + -1;
      } while (local_3c != 0);
      return;
    }
  }
  return;
}

