// 功能：功能未能确认；可见返回表达式 iVar5 != 0。
// rea decompile_all
// name: FUN_004144e0
// address: 0x4144e0
// body: available
// range: 0x4144e0-0x414c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004144e0(undefined8 *param_1,ushort *param_2)

{
  long *plVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ushort *puVar15;
  long lVar16;
  ushort *puVar17;
  long lVar18;
  ushort *puVar19;
  ushort *puVar20;
  long local_8;
  
  iVar5 = *(int *)(param_2 + 10);
  if (((((*param_2 & 0xa0) == 0x20) && (*(long *)(param_2 + 4) != 0)) &&
      (uVar2 = *param_2 & 0x1ff, uVar2 != 0x28)) && (uVar2 != 0x2b)) {
    cVar3 = thunk_FUN_003f9688(*(long *)(param_2 + 4));
    if (cVar3 == '\0') {
      if (iVar5 != 0) {
        lVar14 = 0;
        do {
          puVar20 = *(ushort **)(*(long *)(param_2 + 0xc) + lVar14);
          if (puVar20 != (ushort *)0x0) {
            iVar9 = *(int *)(puVar20 + 10);
            if ((((*puVar20 & 0xa0) == 0x20) && (*(long *)(puVar20 + 4) != 0)) &&
               ((uVar2 = *puVar20 & 0x1ff, uVar2 != 0x28 && (uVar2 != 0x2b)))) {
              cVar3 = thunk_FUN_003f9688();
              if (cVar3 == '\0') {
                if (iVar9 != 0) {
                  lVar13 = 0;
                  do {
                    puVar19 = *(ushort **)(*(long *)(puVar20 + 0xc) + lVar13);
                    if (puVar19 != (ushort *)0x0) {
                      iVar8 = *(int *)(puVar19 + 10);
                      if (((((*puVar19 & 0xa0) == 0x20) && (*(long *)(puVar19 + 4) != 0)) &&
                          (uVar2 = *puVar19 & 0x1ff, uVar2 != 0x28)) && (uVar2 != 0x2b)) {
                        cVar3 = thunk_FUN_003f9688();
                        if (cVar3 == '\0') {
                          if (iVar8 != 0) {
                            lVar18 = 0;
                            do {
                              puVar15 = *(ushort **)(*(long *)(puVar19 + 0xc) + lVar18);
                              if (puVar15 != (ushort *)0x0) {
                                iVar7 = *(int *)(puVar15 + 10);
                                if ((((*puVar15 & 0xa0) == 0x20) && (*(long *)(puVar15 + 4) != 0))
                                   && ((uVar2 = *puVar15 & 0x1ff, uVar2 != 0x28 && (uVar2 != 0x2b)))
                                   ) {
                                  cVar3 = thunk_FUN_003f9688();
                                  if (cVar3 == '\0') {
                                    if (iVar7 != 0) {
                                      lVar16 = 0;
                                      do {
                                        puVar17 = *(ushort **)(*(long *)(puVar15 + 0xc) + lVar16);
                                        if (puVar17 != (ushort *)0x0) {
                                          iVar6 = *(int *)(puVar17 + 10);
                                          if (((((*puVar17 & 0xa0) == 0x20) &&
                                               (*(long *)(puVar17 + 4) != 0)) &&
                                              (uVar2 = *puVar17 & 0x1ff, uVar2 != 0x28)) &&
                                             (uVar2 != 0x2b)) {
                                            cVar3 = thunk_FUN_003f9688();
                                            if (cVar3 == '\0') {
                                              if (iVar6 != 0) {
                                                lVar12 = 0;
                                                do {
                                                  plVar1 = (long *)(*(long *)(puVar17 + 0xc) +
                                                                   lVar12);
                                                  lVar12 = lVar12 + 8;
                                                  if ((*plVar1 != 0) &&
                                                     (iVar4 = FUN_004144e0(param_1,*plVar1),
                                                     iVar4 == 0)) {
                                                    return false;
                                                  }
                                                } while (lVar12 != ((ulong)(iVar6 - 1) + 1) * 8);
                                              }
                                            }
                                            else {
                                              FUN_0053bac0(*param_1,puVar17,&local_8);
                                              if ((local_8 == 0) || ((int)local_8 == 0)) {
                                                lVar12 = param_1[1];
                                                uVar11 = thunk_FUN_003f9388(*(undefined8 *)
                                                                             (puVar17 + 4));
                                                iVar6 = *(int *)(*(long *)(lVar12 + 8) +
                                                                (uVar11 & 0xffffffff) * 4);
                                                if ((iVar6 == 0) && ((*puVar17 & 0x1ff) != 0x27)) {
                                                  FUN_00512fc0(param_1[7],0x31,
                                                               *(undefined4 *)(puVar17 + 0x10),
                                                                                                                              
                                                  "no default precision defined for expression\n");
                                                }
                                                else {
                                                  cVar3 = thunk_FUN_003f9688(*(undefined8 *)
                                                                              (puVar17 + 4));
                                                  if (cVar3 != '\0') {
                                                    uVar10 = FUN_003f4560(param_1[8],
                                                                          *(undefined8 *)
                                                                           (puVar17 + 4),iVar6);
                                                    iVar4 = FUN_0053bd20(*param_1,puVar17,iVar6);
                                                    if (iVar4 != 0) {
                                                      return false;
                                                    }
                                                    lVar12 = FUN_003f8920(param_1[6],
                                                                          *(undefined8 *)
                                                                           (puVar17 + 4),uVar10);
                                                    *(long *)(puVar17 + 4) = lVar12;
                                                    if (lVar12 == 0) {
                                                      return false;
                                                    }
                                                  }
                                                  iVar6 = FUN_00413aa0(param_1,puVar17,iVar6);
                                                  if (iVar6 == 0) {
                                                    return false;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        lVar16 = lVar16 + 8;
                                      } while (lVar16 != ((ulong)(iVar7 - 1) + 1) * 8);
                                    }
                                  }
                                  else {
                                    FUN_0053bac0(*param_1,puVar15,&local_8);
                                    if ((local_8 == 0) || ((int)local_8 == 0)) {
                                      lVar16 = param_1[1];
                                      uVar11 = thunk_FUN_003f9388(*(undefined8 *)(puVar15 + 4));
                                      iVar7 = *(int *)(*(long *)(lVar16 + 8) +
                                                      (uVar11 & 0xffffffff) * 4);
                                      if ((iVar7 == 0) && ((*puVar15 & 0x1ff) != 0x27)) {
                                        FUN_00512fc0(param_1[7],0x31,*(undefined4 *)(puVar15 + 0x10)
                                                     ,
                                                  "no default precision defined for expression\n");
                                      }
                                      else {
                                        cVar3 = thunk_FUN_003f9688(*(undefined8 *)(puVar15 + 4));
                                        if (cVar3 != '\0') {
                                          uVar10 = FUN_003f4560(param_1[8],
                                                                *(undefined8 *)(puVar15 + 4),iVar7);
                                          iVar6 = FUN_0053bd20(*param_1,puVar15,iVar7);
                                          if (iVar6 != 0) {
                                            return false;
                                          }
                                          lVar16 = FUN_003f8920(param_1[6],
                                                                *(undefined8 *)(puVar15 + 4),uVar10)
                                          ;
                                          *(long *)(puVar15 + 4) = lVar16;
                                          if (lVar16 == 0) {
                                            return false;
                                          }
                                        }
                                        iVar7 = FUN_00413aa0(param_1,puVar15,iVar7);
                                        if (iVar7 == 0) {
                                          return false;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              lVar18 = lVar18 + 8;
                            } while (lVar18 != ((ulong)(iVar8 - 1) + 1) * 8);
                          }
                        }
                        else {
                          FUN_0053bac0(*param_1,puVar19,&local_8);
                          if ((local_8 == 0) || ((int)local_8 == 0)) {
                            lVar18 = param_1[1];
                            uVar11 = thunk_FUN_003f9388(*(undefined8 *)(puVar19 + 4));
                            iVar8 = *(int *)(*(long *)(lVar18 + 8) + (uVar11 & 0xffffffff) * 4);
                            if ((iVar8 == 0) && ((*puVar19 & 0x1ff) != 0x27)) {
                              FUN_00512fc0(param_1[7],0x31,*(undefined4 *)(puVar19 + 0x10),
                                           "no default precision defined for expression\n");
                            }
                            else {
                              cVar3 = thunk_FUN_003f9688(*(undefined8 *)(puVar19 + 4));
                              if (cVar3 != '\0') {
                                uVar10 = FUN_003f4560(param_1[8],*(undefined8 *)(puVar19 + 4),iVar8)
                                ;
                                iVar7 = FUN_0053bd20(*param_1,puVar19,iVar8);
                                if (iVar7 != 0) {
                                  return false;
                                }
                                lVar18 = FUN_003f8920(param_1[6],*(undefined8 *)(puVar19 + 4),uVar10
                                                     );
                                *(long *)(puVar19 + 4) = lVar18;
                                if (lVar18 == 0) {
                                  return false;
                                }
                              }
                              iVar8 = FUN_00413aa0(param_1,puVar19,iVar8);
                              if (iVar8 == 0) {
                                return false;
                              }
                            }
                          }
                        }
                      }
                    }
                    lVar13 = lVar13 + 8;
                  } while (lVar13 != ((ulong)(iVar9 - 1) + 1) * 8);
                }
              }
              else {
                FUN_0053bac0(*param_1,puVar20,&local_8);
                if ((local_8 == 0) || ((int)local_8 == 0)) {
                  lVar13 = param_1[1];
                  uVar11 = thunk_FUN_003f9388(*(undefined8 *)(puVar20 + 4));
                  iVar9 = *(int *)(*(long *)(lVar13 + 8) + (uVar11 & 0xffffffff) * 4);
                  if ((iVar9 == 0) && ((*puVar20 & 0x1ff) != 0x27)) {
                    FUN_00512fc0(param_1[7],0x31,*(undefined4 *)(puVar20 + 0x10),
                                 "no default precision defined for expression\n");
                  }
                  else {
                    cVar3 = thunk_FUN_003f9688(*(undefined8 *)(puVar20 + 4));
                    if (cVar3 != '\0') {
                      uVar10 = FUN_003f4560(param_1[8],*(undefined8 *)(puVar20 + 4),iVar9);
                      iVar8 = FUN_0053bd20(*param_1,puVar20,iVar9);
                      if (iVar8 != 0) {
                        return false;
                      }
                      lVar13 = FUN_003f8920(param_1[6],*(undefined8 *)(puVar20 + 4),uVar10);
                      *(long *)(puVar20 + 4) = lVar13;
                      if (lVar13 == 0) {
                        return false;
                      }
                    }
                    iVar9 = FUN_00413aa0(param_1,puVar20,iVar9);
                    if (iVar9 == 0) {
                      return false;
                    }
                  }
                }
              }
            }
          }
          lVar14 = lVar14 + 8;
        } while (lVar14 != ((ulong)(iVar5 - 1) + 1) * 8);
      }
    }
    else {
      FUN_0053bac0(*param_1,param_2,&local_8);
      if ((local_8 == 0) || ((int)local_8 == 0)) {
        lVar14 = param_1[1];
        uVar11 = thunk_FUN_003f9388(*(undefined8 *)(param_2 + 4));
        iVar5 = *(int *)(*(long *)(lVar14 + 8) + (uVar11 & 0xffffffff) * 4);
        if ((iVar5 != 0) || ((*param_2 & 0x1ff) == 0x27)) {
          cVar3 = thunk_FUN_003f9688(*(undefined8 *)(param_2 + 4));
          if (cVar3 != '\0') {
            uVar10 = FUN_003f4560(param_1[8],*(undefined8 *)(param_2 + 4),iVar5);
            iVar9 = FUN_0053bd20(*param_1,param_2,iVar5);
            if (iVar9 != 0) {
              return false;
            }
            lVar14 = FUN_003f8920(param_1[6],*(undefined8 *)(param_2 + 4),uVar10);
            *(long *)(param_2 + 4) = lVar14;
            if (lVar14 == 0) {
              return false;
            }
          }
          iVar5 = FUN_00413aa0(param_1,param_2,iVar5);
          return iVar5 != 0;
        }
        FUN_00512fc0(param_1[7],0x31,*(undefined4 *)(param_2 + 0x10),
                     "no default precision defined for expression\n");
      }
    }
  }
  return true;
}

