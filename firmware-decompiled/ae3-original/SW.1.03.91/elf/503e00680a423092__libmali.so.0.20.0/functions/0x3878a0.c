// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_003878a0
// address: 0x3878a0
// body: available
// range: 0x3878a0-0x388053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003878a0(long param_1,long *param_2,long param_3,undefined8 param_4,int param_5,long param_6
                )

{
  int iVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  char *pcVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  long local_100 [32];
  
  if ((param_5 == 1) && ((param_3 == 0 || (iVar4 = FUN_0053cd80(param_3), iVar4 == 0)))) {
    iVar4 = (int)param_2[1];
    if (iVar4 == 0) {
      return 0;
    }
  }
  else {
    uVar6 = FUN_003a4440(param_1 + 0x84ed0,(ulong)(uint)(*(int *)(param_6 + 0x128) * 2) << 2);
    if (uVar6 == 0) {
      return 2;
    }
    uVar13 = *(int *)(param_6 + 0x128) * 2;
    uVar7 = FUN_003a4440(param_1 + 0x84ed0,(ulong)uVar13 << 2);
    if (uVar7 == 0) {
      return 2;
    }
    if (uVar13 != 0) {
      if ((uVar6 < uVar7 + 0x10 && uVar7 < uVar6 + 0x10) || (uVar13 < 7)) {
        lVar8 = 0;
        do {
          *(undefined4 *)(uVar6 + lVar8 * 4) = 0xffffffff;
          *(undefined4 *)(uVar7 + lVar8 * 4) = 0xffffffff;
          lVar8 = lVar8 + 1;
        } while ((uint)lVar8 < uVar13);
      }
      else {
        lVar8 = 0;
        uVar5 = (uVar13 - 4 >> 2) + 1;
        uVar9 = 0;
        uVar10 = uVar5 * 4;
        do {
          ((undefined8 *)(uVar6 + lVar8))[1] = 0xffffffffffffffff;
          *(undefined8 *)(uVar6 + lVar8) = 0xffffffffffffffff;
          uVar9 = uVar9 + 1;
          ((undefined8 *)(uVar7 + lVar8))[1] = 0xffffffffffffffff;
          *(undefined8 *)(uVar7 + lVar8) = 0xffffffffffffffff;
          lVar8 = lVar8 + 0x10;
        } while (uVar9 < uVar5);
        if (uVar13 != uVar10) {
          uVar5 = uVar10 + 1;
          *(undefined4 *)(uVar6 + (ulong)uVar10 * 4) = 0xffffffff;
          *(undefined4 *)(uVar7 + (ulong)uVar10 * 4) = 0xffffffff;
          if (uVar5 < uVar13) {
            *(undefined4 *)(uVar6 + (ulong)uVar5 * 4) = 0xffffffff;
            uVar10 = uVar10 + 2;
            *(undefined4 *)(uVar7 + (ulong)uVar5 * 4) = 0xffffffff;
            if (uVar10 < uVar13) {
              *(undefined4 *)(uVar6 + (ulong)uVar10 * 4) = 0xffffffff;
              *(undefined4 *)(uVar7 + (ulong)uVar10 * 4) = 0xffffffff;
            }
          }
        }
      }
    }
    uVar15 = 0;
    lVar8 = param_2[1];
    uVar13 = *(int *)(param_6 + 0x128) * 2;
    if ((uint)lVar8 != 0) {
      do {
        lVar16 = *(long *)(*param_2 + uVar15 * 0x20);
        local_100[0] = 0;
        if (*(char *)(lVar16 + 0x85) == '\0') {
LAB_00387db8:
          bVar3 = true;
          iVar4 = 0;
        }
        else {
          uVar5 = *(uint *)(lVar16 + 0x5c);
          if (uVar5 == 0xffffffff) {
            if (param_3 != 0) {
              iVar4 = FUN_0053c680(param_3,*(undefined8 *)(lVar16 + 0x50),local_100);
              lVar2 = local_100[0];
              if (iVar4 == 0) {
                uVar5 = *(uint *)(lVar16 + 0x1c);
                if (*(int *)(lVar16 + 0x3c) != 7) {
                  uVar5 = 1;
                }
                if (uVar13 < uVar5 + *(int *)(lVar16 + 0x38)) {
                  FUN_00387620(param_4,*(undefined8 *)(lVar16 + 0x50),param_5);
                  return 3;
                }
                if ((ulong)uVar13 < local_100[0] + (ulong)uVar5) {
                  FUN_003876a0(param_4,*(undefined8 *)(lVar16 + 0x50),param_5);
                  return 3;
                }
                iVar4 = 0;
                iVar14 = (int)local_100[0];
                if (param_5 != 1) {
                  while( true ) {
                    bVar3 = iVar4 == 0;
                    uVar9 = uVar5 - 1;
                    if ((!bVar3) || (uVar5 == 0)) break;
                    iVar4 = 3;
                    uVar5 = uVar9;
                    if (*(int *)(uVar7 + (lVar2 + (ulong)uVar9) * 4) == -1) {
                      iVar4 = 0;
                      *(uint *)(uVar6 + (ulong)(uVar9 + *(int *)(lVar16 + 0x38)) * 4) =
                           uVar9 + iVar14;
                      *(uint *)(uVar7 + (lVar2 + (ulong)uVar9) * 4) =
                           *(int *)(lVar16 + 0x38) + uVar9;
                    }
                    else {
                      FUN_00377100(param_4,"","Attribute aliasing not permitted");
                    }
                  }
                  goto LAB_00387aa0;
                }
                while (uVar5 != 0) {
                  uVar5 = uVar5 - 1;
                  *(uint *)(uVar6 + (ulong)(uVar5 + *(int *)(lVar16 + 0x38)) * 4) = uVar5 + iVar14;
                  *(uint *)(uVar7 + (local_100[0] + (ulong)uVar5) * 4) =
                       *(int *)(lVar16 + 0x38) + uVar5;
                }
              }
            }
            goto LAB_00387db8;
          }
          iVar4 = 0;
          iVar14 = *(int *)(lVar16 + 0x1c);
          if (*(int *)(lVar16 + 0x3c) != 7) {
            iVar14 = 1;
          }
          if (*(uint *)(param_6 + 0x128) <= uVar5) {
            iVar4 = 3;
            FUN_00377340(param_4,"",
                         "Explicit location \'%d\' assigned to vertex input \'%s\' is larger than the max supported value, \'%d\'\n"
                         ,uVar5,*(undefined8 *)(lVar16 + 0x50),*(uint *)(param_6 + 0x128) - 1);
          }
          while ((bVar3 = iVar4 == 0, bVar3 && (iVar1 = iVar14 + -1, iVar14 != 0))) {
            iVar4 = 3;
            uVar11 = (ulong)(uint)(iVar1 + *(int *)(lVar16 + 0x38));
            iVar14 = iVar1;
            if (*(int *)(uVar7 + uVar11 * 4) == -1) {
              *(undefined4 *)(uVar6 + uVar11 * 4) = 0xfffffffe;
              iVar4 = 0;
              *(undefined4 *)(uVar7 + (ulong)(uint)(iVar1 + *(int *)(lVar16 + 0x38)) * 4) =
                   0xfffffffe;
            }
            else {
              FUN_00377100(param_4,"","Attribute aliasing not permitted");
            }
          }
        }
LAB_00387aa0:
        uVar5 = (int)uVar15 + 1;
        uVar15 = (ulong)uVar5;
      } while ((bVar3) && (uVar5 < (uint)lVar8));
      if (iVar4 != 0) {
        return iVar4;
      }
      lVar8 = param_2[1];
    }
    uVar13 = 4;
    do {
      if ((int)lVar8 == 0) {
        iVar4 = 0;
      }
      else {
        uVar5 = (int)lVar8 - 1;
        iVar4 = 0;
        do {
          while (lVar8 = *(long *)(*param_2 + (ulong)uVar5 * 0x20), *(char *)(lVar8 + 0x85) != '\0')
          {
            uVar9 = *(uint *)(lVar8 + 0x1c);
            if (*(int *)(lVar8 + 0x3c) != 7) {
              uVar9 = 1;
            }
            if (uVar13 != uVar9) break;
            if (*(int *)(uVar6 + (ulong)*(uint *)(lVar8 + 0x38) * 4) != -1) {
LAB_00387f94:
              iVar4 = 0;
              break;
            }
            pcVar12 = *(char **)(lVar8 + 0x50);
            uVar15 = 0;
            uVar9 = *(uint *)(param_6 + 0x128);
            if (((*pcVar12 == 'g') && (pcVar12[1] == 'l')) && (pcVar12[2] == '_')) {
              uVar15 = (ulong)uVar9;
              uVar9 = uVar9 * 2;
            }
            uVar10 = (uint)uVar15;
            while (uVar10 <= uVar9 - uVar13) {
              iVar4 = (int)uVar15;
              if (*(int *)(uVar7 + uVar15 * 4) == -1) {
                if ((uVar13 < 2) || (*(int *)(uVar7 + (ulong)(iVar4 + 1) * 4) != -1)) {
                  uVar10 = 1;
                }
                else if (uVar13 == 2) {
LAB_00387fe8:
                  uVar10 = uVar13;
                }
                else if (*(int *)(uVar7 + (ulong)(iVar4 + 2) * 4) == -1) {
                  if (uVar13 == 3) goto LAB_00387fe8;
                  uVar10 = 4;
                  if (*(int *)(uVar7 + (ulong)(iVar4 + 3) * 4) != -1) {
                    uVar10 = 3;
                  }
                }
                else {
                  uVar10 = 2;
                }
              }
              else {
                uVar10 = 0;
              }
              if (uVar10 == uVar13) {
                *(int *)(uVar6 + (ulong)*(uint *)(lVar8 + 0x38) * 4) = iVar4;
                *(undefined4 *)(uVar7 + uVar15 * 4) = *(undefined4 *)(lVar8 + 0x38);
                if (1 < uVar13) {
                  *(uint *)(uVar6 + (ulong)(*(int *)(lVar8 + 0x38) + 1) * 4) = iVar4 + 1U;
                  *(int *)(uVar7 + (ulong)(iVar4 + 1U) * 4) = *(int *)(lVar8 + 0x38) + 1;
                  if (uVar13 != 2) {
                    *(uint *)(uVar6 + (ulong)(*(int *)(lVar8 + 0x38) + 2) * 4) = iVar4 + 2U;
                    *(int *)(uVar7 + (ulong)(iVar4 + 2U) * 4) = *(int *)(lVar8 + 0x38) + 2;
                    if (uVar13 == 4) {
                      *(uint *)(uVar6 + (ulong)(*(int *)(lVar8 + 0x38) + 3) * 4) = iVar4 + 3U;
                      *(int *)(uVar7 + (ulong)(iVar4 + 3U) * 4) = *(int *)(lVar8 + 0x38) + 3;
                    }
                  }
                }
                goto LAB_00387f94;
              }
              uVar10 = iVar4 + 1;
              uVar15 = (ulong)uVar10;
            }
            uVar5 = uVar5 - 1;
            iVar4 = 3;
            if (uVar5 == 0xffffffff) goto LAB_00387c9c;
          }
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0xffffffff);
        if (iVar4 != 0) {
LAB_00387c9c:
          if (param_5 == 1) {
            pcVar12 = "L0004";
          }
          else {
            pcVar12 = "L0003";
          }
          FUN_00377100(param_4,pcVar12,"Not able to fit attributes");
          return iVar4;
        }
        lVar8 = param_2[1];
        iVar4 = (int)lVar8;
      }
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
    if (iVar4 == 0) {
      return 0;
    }
    if (param_5 != 1) {
      lVar8 = 0;
      iVar14 = 0;
      do {
        uVar13 = *(uint *)(param_6 + 0x128);
        lVar16 = *(long *)(*param_2 + lVar8);
        lVar8 = lVar8 + 0x20;
        pcVar12 = *(char **)(lVar16 + 0x50);
        iVar1 = *(int *)(lVar16 + 0x1c);
        if (*(int *)(lVar16 + 0x3c) != 7) {
          iVar1 = 1;
        }
        uVar5 = uVar13;
        if (((*pcVar12 == 'g') && (pcVar12[1] == 'l')) && (uVar5 = uVar13 * 2, pcVar12[2] != '_')) {
          uVar5 = uVar13;
        }
        if ((*(char *)(lVar16 + 0x85) != '\0') && (uVar5 < (uint)(iVar1 + *(int *)(lVar16 + 0x38))))
        {
          iVar14 = 3;
          FUN_0053e5e0(local_100,0x100,"Attribute %s exceeded the maximum attribute size");
          FUN_00377100(param_4,"L0003",local_100);
        }
      } while (lVar8 != ((ulong)(iVar4 - 1) + 1) * 0x20);
      return iVar14;
    }
  }
  lVar8 = 0;
  iVar14 = 0;
  do {
    uVar13 = *(uint *)(param_6 + 0x128);
    lVar16 = *(long *)(*param_2 + lVar8);
    lVar8 = lVar8 + 0x20;
    pcVar12 = *(char **)(lVar16 + 0x50);
    iVar1 = *(int *)(lVar16 + 0x1c);
    if (*(int *)(lVar16 + 0x3c) != 7) {
      iVar1 = 1;
    }
    uVar5 = uVar13;
    if (((*pcVar12 == 'g') && (pcVar12[1] == 'l')) && (uVar5 = uVar13 * 2, pcVar12[2] != '_')) {
      uVar5 = uVar13;
    }
    if ((*(char *)(lVar16 + 0x85) != '\0') && (uVar5 < (uint)(iVar1 + *(int *)(lVar16 + 0x38)))) {
      iVar14 = 3;
      FUN_0053e5e0(local_100,0x100,"Attribute %s exceeded the maximum attribute size");
      FUN_00377100(param_4,"L0004",local_100);
    }
  } while (lVar8 != ((ulong)(iVar4 - 1) + 1) * 0x20);
  return iVar14;
}

