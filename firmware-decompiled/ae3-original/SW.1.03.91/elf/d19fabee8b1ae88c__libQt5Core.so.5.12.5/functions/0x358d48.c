// 功能：功能未能确认；根据 uVar14 分派处理分支。
// rea decompile_all
// name: FUN_00358d48
// address: 0x358d48
// body: available
// range: 0x358d48-0x35918b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00358d48(ushort *param_1,ushort *param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  ushort *puVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  byte *pbVar15;
  ushort *puVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  byte *pbVar20;
  byte local_38 [56];
  
  if (param_1 < param_2) {
    puVar16 = param_1 + 1;
    uVar2 = *param_1;
    uVar13 = (ulong)uVar2;
    if ((param_3 != 0) && ((uVar2 & 0xfc00) == 0xd800)) {
      puVar16 = param_1 + 2;
      uVar13 = (ulong)(((uVar2 & 0x3ff) << 10 | param_1[1] & 0x3ff) + 0x10000);
    }
    if (puVar16 < param_2) {
      uVar11 = 0xfffe7961;
      pbVar18 = (byte *)0x0;
      iVar17 = 0;
      do {
        uVar12 = (uint)uVar13;
        uVar2 = *(ushort *)
                 (&DAT_00448430 +
                 (long)(int)((uVar12 & 0x7f) + (uint)(ushort)(&DAT_00459030)[uVar13 >> 7] * 0x80) *
                 2);
        uVar3 = *(ushort *)(&DAT_0045d438 + (ulong)uVar2 * 0xc);
        if (uVar3 == 0) {
          return 0;
        }
        if (uVar3 == 0x1c) {
LAB_00359138:
          iVar9 = iVar17;
        }
        else {
          if (uVar3 != 10) {
            uVar14 = uVar11 + 99999;
            pbVar10 = pbVar18;
            if ((short)uVar3 < 1) {
              pbVar10 = &DAT_0045ffb0 + -(long)(short)uVar3;
              switch(uVar14) {
              case 0:
                uVar11 = 0x7966;
                goto LAB_003590bc;
              case 1:
                uVar14 = 0;
                for (; bVar1 = *pbVar10, bVar1 != 0; pbVar10 = pbVar10 + 1) {
                  if (bVar1 == 0x18) {
                    uVar14 = uVar14 | 8;
                  }
                  else if (bVar1 < 0x19) {
                    if (bVar1 == 4) {
                      uVar14 = uVar14 | 1;
                    }
                  }
                  else if (bVar1 == 0x1b) {
                    uVar14 = uVar14 | 2;
                  }
                  else if (bVar1 == 0x1e) {
                    uVar14 = uVar14 | 4;
                  }
                }
                if (uVar14 == 0) {
                  return 0;
                }
                if (uVar14 == 1) goto LAB_003590d0;
                if (uVar14 == 6) {
                  uVar11 = 0xfffe7963;
                }
                break;
              case 2:
                while( true ) {
                  bVar1 = *pbVar10;
                  if (bVar1 == 0) {
                    return 0;
                  }
                  if (bVar1 == 0x1b || bVar1 == 0x1e) break;
                  pbVar10 = pbVar10 + 1;
                }
                break;
              case 3:
                while( true ) {
                  if (*pbVar10 == 0) {
                    return 0;
                  }
                  if (*pbVar10 == 4) break;
                  pbVar10 = pbVar10 + 1;
                }
                break;
              case 4:
                while( true ) {
                  if (*pbVar10 == 0) {
                    return 0;
                  }
                  if (*pbVar10 == 0x18) break;
                  pbVar10 = pbVar10 + 1;
                }
                break;
              case 5:
                iVar9 = 0;
                for (pbVar15 = pbVar18; bVar1 = *pbVar15, bVar1 != 0; pbVar15 = pbVar15 + 1) {
                  for (pbVar20 = pbVar10; *pbVar20 != 0; pbVar20 = pbVar20 + 1) {
                    if (*pbVar20 == bVar1) {
                      local_38[iVar9] = bVar1;
                      iVar9 = iVar9 + 1;
                      break;
                    }
                  }
                }
                if (iVar9 == 0) {
                  return 0;
                }
                if (iVar9 == 1) {
                  uVar11 = (uint)local_38[0];
                }
                else {
                  local_38[iVar9] = 0;
                  pbVar18 = local_38;
                }
                break;
              default:
                while( true ) {
                  if (*pbVar10 == 0) {
                    return 0;
                  }
                  if (*pbVar10 == uVar11) break;
                  pbVar10 = pbVar10 + 1;
                }
              }
            }
            else {
              uVar7 = (uint)(short)uVar3;
              if (uVar14 < 6) {
                uVar8 = (uint)(short)uVar3;
                switch(uVar14) {
                default:
                  if (uVar7 == 0x18) {
LAB_00359184:
                    uVar11 = 0x7965;
LAB_003590bc:
                    uVar11 = uVar11 | 0xfffe0000;
                    pbVar18 = pbVar10;
                  }
                  else {
                    if ((int)uVar7 < 0x19) {
                      if (uVar7 == 4) {
LAB_003590d0:
                        uVar11 = 0x7964;
                        pbVar10 = pbVar18;
                        goto LAB_003590bc;
                      }
                      if (uVar8 == 0x17) {
                        uVar11 = 0x7962;
                        goto LAB_003590bc;
                      }
                    }
                    else if ((uVar7 == 0x1b) || (uVar7 == 0x1e)) {
LAB_00358f00:
                      uVar11 = 0x7963;
                      goto LAB_003590bc;
                    }
                    if (uVar11 == 0xfffe7962) {
                      return 0;
                    }
                    uVar11 = uVar8;
                  }
                  break;
                case 2:
                  if (0x1e < uVar3) {
                    return 0;
                  }
                  if ((0x48800000UL >> ((ulong)uVar3 & 0x3f) & 1) == 0) {
                    return 0;
                  }
                  break;
                case 3:
                  bVar6 = true;
                  if (uVar8 != 0x17) {
                    bVar6 = uVar8 == 4;
                  }
                  goto LAB_00358f2c;
                case 4:
                  if (1 < uVar7 - 0x17) {
                    return 0;
                  }
                  break;
                case 5:
                  pbVar15 = pbVar18;
                  while( true ) {
                    uVar11 = (uint)*pbVar15;
                    if (uVar11 == 0) {
                      return 0;
                    }
                    if (uVar11 == uVar7) break;
                    pbVar15 = pbVar15 + 1;
                  }
                  if (uVar7 == 0x18) goto LAB_00359184;
                  if ((int)uVar7 < 0x19) {
                    if (uVar8 == 4) goto LAB_003590d0;
                    uVar11 = uVar7;
                    if (uVar8 == 0x17) {
                      uVar11 = 0xfffe7962;
                    }
                  }
                  else if ((uVar7 == 0x1b) || (uVar7 == 0x1e)) goto LAB_00358f00;
                }
              }
              else {
                bVar6 = uVar11 == uVar7;
LAB_00358f2c:
                if (!bVar6) {
                  return 0;
                }
              }
            }
          }
          if ((&DAT_0045d431)[(ulong)uVar2 * 0xc] != '\r') goto LAB_00359138;
          if (0x39 < uVar12) {
            iVar9 = 0x3d;
            iVar19 = 1;
            do {
              while( true ) {
                if (iVar9 <= iVar19 + 1) goto LAB_003590e4;
                iVar4 = (iVar19 + iVar9) / 2;
                if ((uint)(&DAT_004600ac)[iVar4] < uVar12) break;
                iVar9 = iVar4;
              }
              iVar19 = iVar4;
            } while( true );
          }
          iVar9 = 1;
LAB_003590e4:
          if ((iVar17 != 0) && (iVar17 != iVar9)) {
            return 0;
          }
        }
        if (param_2 <= puVar16) {
          return 1;
        }
        uVar2 = *puVar16;
        uVar13 = (ulong)uVar2;
        puVar5 = puVar16 + 1;
        if ((param_3 != 0) && ((uVar2 & 0xfc00) == 0xd800)) {
          uVar13 = (ulong)(((uVar2 & 0x3ff) << 10 | puVar16[1] & 0x3ff) + 0x10000);
          puVar5 = puVar16 + 2;
        }
        puVar16 = puVar5;
        iVar17 = iVar9;
      } while( true );
    }
  }
  return 1;
}

