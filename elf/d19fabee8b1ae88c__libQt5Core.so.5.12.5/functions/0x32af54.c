// 功能：功能未能确认；检查条件 *param_2 != 0。
// rea decompile_all
// name: FUN_0032af54
// address: 0x32af54
// body: available
// range: 0x32af54-0x32b693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0032af54(undefined8 *param_1,int *param_2,int *param_3,undefined8 *param_4,long param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  int iVar13;
  uint *local_20;
  uint *local_18;
  undefined8 *puStack_10;
  uint *local_8;
  
  local_20 = (uint *)*param_1;
  iVar13 = *param_3;
  *param_3 = iVar13 + 1;
  if (2000 < iVar13) {
    *param_2 = 0x87;
    return -1;
  }
  iVar13 = 0;
  iVar3 = 0;
LAB_0032afc8:
  uVar5 = *local_20;
  if (-1 < (int)uVar5) goto LAB_0032b134;
  uVar6 = uVar5 & 0xffff0000;
  if (uVar6 == 0x80190000) goto LAB_0032b658;
  if (0x80190000 < uVar6) {
    if (uVar6 == 0x80290000) {
LAB_0032b320:
      local_20 = (uint *)FUN_0032ad10(local_20,0);
      if (local_20 != (uint *)0x0) {
LAB_0032b658:
        *param_1 = local_20;
        if (*(int *)(param_5 + 0x118) < iVar13) {
          *(int *)(param_5 + 0x118) = iVar13;
          return iVar13;
        }
        return iVar13;
      }
LAB_0032b330:
      iVar13 = 0xbe;
      goto LAB_0032b248;
    }
    if (uVar6 < 0x80290001) {
      if (uVar6 != 0x80230000) {
        if (0x80230000 < uVar6) {
          if (uVar6 != 0x80260000) {
            if (uVar6 < 0x80260001) {
              if (uVar6 == 0x80240000) goto LAB_0032b418;
              if (uVar6 == 0x80250000) goto LAB_0032b2e8;
            }
            else {
              if (uVar6 == 0x80270000) goto LAB_0032b370;
              if (uVar6 == 0x80280000) goto LAB_0032b320;
            }
            goto LAB_0032b020;
          }
LAB_0032b2e8:
          iVar3 = FUN_0032b694(&local_20,param_2,param_3,param_4,param_5);
          if (iVar3 == 0) {
            return -1;
          }
          goto LAB_0032b39c;
        }
        if (uVar6 != 0x80200000) {
          if (uVar6 < 0x80200001) {
            if (uVar6 != 0x801a0000) {
              if (uVar6 != 0x801b0000) goto LAB_0032b020;
              goto LAB_0032b298;
            }
LAB_0032b2b8:
            uVar5 = 0;
            goto LAB_0032b62c;
          }
          if (uVar6 == 0x80210000) {
LAB_0032b048:
            uVar5 = local_20[1];
            puVar7 = local_20 + 2;
            iVar3 = 0;
            local_20 = local_20 + 3;
            lVar10 = *(long *)(param_5 + 0x38);
            puVar12 = *(undefined8 **)(param_5 + 0xc0);
            lVar11 = CONCAT44(*puVar7,*local_20);
            while( true ) {
              if ((int)(uint)*(ushort *)(param_5 + 0xb0) <= iVar3) goto LAB_0032b0cc;
              if ((*(ushort *)((long)puVar12 + 0xc) == uVar5) &&
                 (iVar2 = FUN_003591f4(lVar10 + lVar11 * 2,*puVar12,uVar5 & 0xffff), iVar2 == 0))
              break;
              iVar3 = iVar3 + 1;
              puVar12 = puVar12 + 2;
            }
            uVar9 = *(uint *)(puVar12 + 1);
            if (uVar9 == 0) {
LAB_0032b0cc:
              *param_2 = 0x73;
              *(long *)(param_5 + 0xa8) = lVar11;
              return -1;
            }
            if ((uVar6 == 0x80210000) ||
               ((*(short *)((long)puVar12 + 0xe) == 0 &&
                ((*(uint *)(param_5 + 0xd0) >> 0x15 & 1) == 0)))) goto LAB_0032b4f4;
          }
          else if (uVar6 == 0x80220000) goto LAB_0032b2b8;
          goto LAB_0032b020;
        }
LAB_0032b534:
        puVar7 = local_20 + 1;
        uVar9 = uVar5 & 0xffff;
        local_20 = local_20 + 2;
        lVar11 = CONCAT44(*puVar7,*local_20);
LAB_0032b4f4:
        if (*(uint *)(param_5 + 0xd4) < uVar9) {
          iVar13 = 0x73;
          *(long *)(param_5 + 0xa8) = lVar11;
        }
        else {
          if (uVar9 == 0) goto LAB_0032b020;
          bVar1 = false;
          puVar7 = *(uint **)(param_5 + 0xe0);
          while( true ) {
            puVar8 = puVar7 + 1;
            uVar5 = *puVar7;
            if (uVar5 == 0x80000000) break;
            if ((uVar5 & 0xffff0000) != 0x80050000) {
              if ((uVar9 | 0x80080000) == uVar5) break;
              puVar8 = puVar7;
            }
            puVar7 = puVar8 + 1;
            bVar1 = true;
          }
          local_18 = *(uint **)(param_5 + 0xe0);
          if (bVar1) {
            local_18 = puVar7;
          }
          puVar4 = (uint *)FUN_0032ad10(puVar8,2);
          if (puVar4 == (uint *)0x0) goto LAB_0032b330;
          if ((local_20 <= puVar7) || (puVar4 <= local_20)) {
            for (puVar12 = param_4; puVar12 != (undefined8 *)0x0; puVar12 = (undefined8 *)*puVar12)
            {
              if ((uint *)puVar12[1] == puVar7) goto LAB_0032b020;
            }
            local_18 = puVar8;
            puStack_10 = param_4;
            local_8 = puVar7;
            iVar3 = FUN_0032b770(&local_18,0,param_2,param_3,uVar9,&puStack_10,param_5);
            if (-1 < iVar3) goto LAB_0032b1a4;
            if (*param_2 != 0) {
              return -1;
            }
          }
LAB_0032b020:
          iVar13 = 0x7d;
        }
        goto LAB_0032b248;
      }
LAB_0032b418:
      local_20 = (uint *)FUN_0032ad10(local_20 + 1,2);
      if (local_20 == (uint *)0x0) goto LAB_0032b330;
      uVar5 = local_20[1];
      if (uVar5 != 0x80370000) {
        if (uVar5 < 0x80370001) {
          if (uVar5 != 0x80340000) {
            if (uVar5 < 0x80340001) {
              if (uVar5 != 0x80320000) {
                uVar6 = 0x80330000;
                goto LAB_0032b460;
              }
            }
            else if (uVar5 != 0x80350000) {
              uVar6 = 0x80360000;
LAB_0032b460:
              if (uVar5 != uVar6) goto LAB_0032b39c;
            }
          }
        }
        else if (uVar5 != 0x803a0000) {
          if (0x803a0000 < uVar5) {
            if (((uVar5 == 0x803c0000) || (uVar5 == 0x803d0000)) || (uVar5 == 0x803b0000))
            goto LAB_0032b4c8;
            goto LAB_0032b39c;
          }
          if (uVar5 != 0x80380000) {
            uVar6 = 0x80390000;
            goto LAB_0032b460;
          }
        }
      }
LAB_0032b298:
      local_20 = local_20 + 1;
    }
    else if (uVar6 == 0x802f0000) {
LAB_0032b370:
      local_20 = local_20 + (local_20[1] + 1);
    }
    else {
      if (0x802f0000 < uVar6) {
        if (uVar6 != 0x803b0000) {
          if (uVar6 < 0x803b0001) {
            if (uVar6 != 0x80300000) {
              uVar5 = 0x80310000;
LAB_0032b368:
              if (uVar6 != uVar5) goto LAB_0032b020;
              goto LAB_0032b370;
            }
            goto LAB_0032b39c;
          }
          if ((uVar6 != 0x803c0000) && (uVar6 != 0x803d0000)) goto LAB_0032b020;
        }
        uVar5 = local_20[1];
        if (uVar5 != local_20[2]) goto LAB_0032b020;
        if (uVar5 == 0) {
          iVar13 = iVar13 - iVar3;
          iVar3 = 0;
        }
        else {
          iVar3 = (uVar5 - 1) * iVar3;
        }
        local_20 = local_20 + 2;
        goto LAB_0032b1a4;
      }
      if (uVar6 != 0x802c0000) {
        if (uVar6 < 0x802c0001) {
          if (uVar6 != 0x802a0000) {
            uVar5 = 0x802b0000;
            goto LAB_0032b368;
          }
        }
        else {
          if (uVar6 == 0x802d0000) goto LAB_0032b370;
          if (uVar6 != 0x802e0000) goto LAB_0032b020;
        }
      }
    }
LAB_0032b39c:
    iVar3 = 0;
    goto LAB_0032b1a4;
  }
  if (uVar6 == 0x800c0000) {
LAB_0032b134:
    iVar3 = 1;
  }
  else {
    if (uVar6 < 0x800c0001) {
      if (uVar6 == 0x80050000) {
LAB_0032b40c:
        local_20 = local_20 + 1;
        goto LAB_0032b134;
      }
      if (uVar6 < 0x80050001) {
        if (uVar6 == 0x80020000) goto LAB_0032b2b8;
        if (uVar6 < 0x80020001) {
          if (uVar6 == 0x80010000) goto LAB_0032b658;
        }
        else if (uVar6 == 0x80030000) {
          if (((*(uint *)(param_5 + 0xcc) >> 9 & 1) == 0) &&
             ((*(uint *)(param_5 + 0xd0) >> 0x15 & 1) == 0)) {
            uVar9 = uVar5 & 0xffff;
            if (uVar9 < 10) {
              lVar11 = *(long *)(param_5 + (ulong)(ushort)uVar5 * 8 + 0x58);
              goto LAB_0032b4f4;
            }
            goto LAB_0032b534;
          }
        }
        else if ((uVar6 == 0x80040000) && ((*(uint *)(param_5 + 0xcc) >> 9 & 1) == 0))
        goto LAB_0032b048;
        goto LAB_0032b020;
      }
      if (uVar6 != 0x80080000) {
        if (uVar6 < 0x80080001) {
          if (uVar6 == 0x80060000) {
LAB_0032b4c8:
            local_20 = local_20 + 3;
          }
          else {
            if (uVar6 != 0x80070000) goto LAB_0032b020;
            local_20 = local_20 + 5;
          }
        }
        else if (uVar6 != 0x80090000) {
          if (uVar6 == 0x800a0000) goto LAB_0032b124;
          goto LAB_0032b020;
        }
        goto LAB_0032b39c;
      }
      uVar5 = uVar5 & 0xffff;
LAB_0032b62c:
      local_20 = local_20 + 1;
    }
    else {
      if (uVar6 == 0x80130000) {
LAB_0032b1d4:
        local_20 = local_20 + 4;
      }
      else {
        if (0x80130000 < uVar6) {
          if (uVar6 == 0x80160000) goto LAB_0032b39c;
          if (uVar6 < 0x80160001) {
            if (uVar6 != 0x80140000) {
              uVar5 = 0x80150000;
              goto LAB_0032b1cc;
            }
            goto LAB_0032b1d4;
          }
          if (uVar6 == 0x80170000) goto LAB_0032b134;
          if (uVar6 != 0x80180000) goto LAB_0032b020;
          uVar5 = uVar5 & 0xffff;
          if (uVar5 == 0x11 || uVar5 == 0x16) {
            return -1;
          }
          if (0x10 < uVar5 - 6) goto LAB_0032b39c;
          if (((*(uint *)(param_5 + 0xcc) >> 0x13 & 1) != 0) && (uVar5 == 0xe)) {
            iVar13 = 0x88;
            goto LAB_0032b248;
          }
          if (uVar5 - 0xf < 2) goto LAB_0032b40c;
          goto LAB_0032b134;
        }
        if (uVar6 == 0x80100000) goto LAB_0032b1d4;
        if (0x80100000 < uVar6) {
          if (uVar6 != 0x80110000) {
            uVar5 = 0x80120000;
LAB_0032b1cc:
            if (uVar6 != uVar5) goto LAB_0032b020;
          }
          goto LAB_0032b1d4;
        }
        if (uVar6 == 0x800e0000) {
LAB_0032b124:
          local_20 = (uint *)FUN_0032ad10(local_20,1);
          if (local_20 == (uint *)0x0) goto LAB_0032b330;
          goto LAB_0032b134;
        }
        if (uVar6 != 0x800f0000) goto LAB_0032b020;
        local_20 = local_20 + 1;
      }
      uVar5 = 0;
    }
    iVar3 = FUN_0032b770(&local_20,1,param_2,param_3,uVar5,param_4,param_5);
    if (iVar3 < 0) {
      return -1;
    }
  }
LAB_0032b1a4:
  iVar13 = iVar13 + iVar3;
  if (0xffff < iVar13) {
    iVar13 = 0xbb;
LAB_0032b248:
    *param_2 = iVar13;
    return -1;
  }
  local_20 = local_20 + 1;
  goto LAB_0032afc8;
}

