// 功能：功能未能确认；可见对 __ctype_b_loc、strlen 的调用。
// rea decompile_all
// name: FUN_0012b2d0
// address: 0x12b2d0
// body: available
// range: 0x12b2d0-0x12ba0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012b2d0(undefined8 param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ushort **ppuVar4;
  undefined8 uVar5;
  size_t sVar6;
  ulong *puVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long extraout_x8;
  char *__s;
  byte *pbVar22;
  byte *pbVar21;
  byte bVar23;
  char local_58 [4];
  undefined1 local_54;
  ulong *puVar24;
  int local_38;
  
  local_38 = -0x30;
  puVar24 = (ulong *)register0x00000008;
LAB_0012b328:
  while( true ) {
    bVar8 = *param_2;
    pbVar21 = param_2 + 1;
    if (bVar8 == 0) {
      return;
    }
    if (bVar8 != 0x25) break;
    if (param_2[1] != 0x25) {
      uVar10 = 0;
      bVar8 = 0;
      do {
        bVar23 = *pbVar21;
        if (bVar23 != 0x2b) {
          if (bVar23 == 0x2d) {
            uVar10 = 1;
            bVar23 = bVar8;
          }
          else if (bVar23 != 0x20) goto code_r0x0012b39c;
        }
        pbVar21 = pbVar21 + 1;
        bVar8 = bVar23;
      } while( true );
    }
    FUN_0012b180(param_1);
    param_2 = (byte *)(extraout_x8 + 2);
  }
  goto LAB_0012b358;
code_r0x0012b39c:
  if (bVar23 == 0) {
    return;
  }
  iVar3 = 0x30;
  if (bVar23 != 0x30) {
    iVar3 = 0x20;
  }
  uVar15 = 0;
  pbVar22 = pbVar21;
  while( true ) {
    pbVar21 = pbVar22 + 1;
    bVar23 = *pbVar22;
    if (bVar23 == 0) {
      return;
    }
    ppuVar4 = __ctype_b_loc();
    if (((*ppuVar4)[bVar23] >> 0xb & 1) == 0) break;
    uVar15 = (bVar23 - 0x30) + uVar15 * 10;
    pbVar22 = pbVar21;
  }
  if (bVar23 != 99) {
    param_2 = pbVar21;
    if (99 < bVar23) {
      if (bVar23 == 0x73) {
        iVar3 = local_38;
        if (local_38 < 0) {
          iVar3 = local_38 + 8;
          if (iVar3 < 1) {
            puVar7 = (ulong *)(local_58 + (long)local_38 + 0x58);
            local_38 = iVar3;
            goto LAB_0012b5fc;
          }
        }
        local_38 = iVar3;
        puVar7 = puVar24;
        puVar24 = puVar24 + 1;
LAB_0012b5fc:
        __s = (char *)*puVar7;
        if (__s != (char *)0x0) {
          sVar6 = strlen(__s);
          uVar16 = uVar15 - (int)sVar6;
          if ((int)uVar15 < (int)sVar6) {
            uVar16 = 0;
          }
          uVar18 = (ulong)uVar16;
          if (uVar10 == 0) {
            while (uVar10 = (int)uVar18 - 1, uVar18 = (ulong)uVar10, uVar10 != 0xffffffff) {
              FUN_0012b180(param_1,0x20);
            }
          }
          for (; *__s != '\0'; __s = __s + 1) {
            FUN_0012b180(param_1);
          }
          while (iVar3 = (int)uVar18, 0 < iVar3) {
            FUN_0012b180(param_1,0x20);
            uVar18 = (ulong)(iVar3 - 1);
          }
        }
        goto LAB_0012b328;
      }
      if (bVar23 < 0x74) {
        if (bVar23 == 100) {
          iVar9 = local_38;
          if (local_38 < 0) {
            iVar9 = local_38 + 8;
            if (0 < iVar9) goto LAB_0012b464;
            puVar7 = (ulong *)(local_58 + (long)local_38 + 0x58);
            local_38 = iVar9;
          }
          else {
LAB_0012b464:
            local_38 = iVar9;
            puVar7 = puVar24;
            puVar24 = puVar24 + 1;
          }
          uVar17 = (uint)*puVar7;
          uVar16 = uVar10 ^ 1;
          if (iVar3 == 0x30) {
            uVar16 = 0;
          }
          if ((int)uVar17 < 0) {
            uVar17 = -uVar17;
            if (uVar16 != 0) {
              uVar15 = uVar15 - 1;
            }
            bVar8 = 0x2d;
          }
          uVar11 = (ulong)uVar17;
          iVar9 = 1;
          uVar18 = 1;
          while( true ) {
            uVar2 = 0;
            uVar14 = (uint)uVar18;
            if (uVar14 != 0) {
              uVar2 = uVar17 / uVar14;
            }
            if ((int)uVar2 < 10) break;
            uVar18 = (ulong)(uVar14 * 10);
            iVar9 = iVar9 + 1;
          }
          uVar15 = uVar15 - iVar9;
          if (bVar8 == 0x20) {
            uVar19 = (ulong)(uVar15 - 1);
            FUN_0012b180(param_1,0x20);
            if (uVar16 == 0) goto LAB_0012b504;
LAB_0012b4c8:
            uVar20 = uVar19 & 0xffffffff;
            while (iVar9 = (int)uVar20, 0 < iVar9) {
              FUN_0012b180(param_1,iVar3);
              uVar20 = (ulong)(iVar9 - 1);
            }
            iVar9 = (int)uVar19;
            iVar1 = iVar9 + -1;
            if (iVar9 < 0) {
              iVar9 = 0;
            }
            uVar15 = iVar1 - iVar9;
          }
          else if (uVar16 != 0) {
            uVar19 = (ulong)(uVar15 - (bVar8 == 0x2b));
            goto LAB_0012b4c8;
          }
          uVar19 = (ulong)uVar15;
          if (bVar8 == 0x2b || bVar8 == 0x2d) {
            uVar19 = (ulong)(uVar15 - 1);
            FUN_0012b180(param_1,bVar8);
          }
LAB_0012b504:
          if (uVar10 == 0) {
            uVar20 = uVar19 & 0xffffffff;
            while (iVar9 = (int)uVar20, 0 < iVar9) {
              FUN_0012b180(param_1,iVar3);
              uVar20 = (ulong)(iVar9 - 1);
            }
            iVar9 = (int)uVar19;
            iVar1 = iVar9 + -1;
            if (iVar9 < 0) {
              iVar9 = 0;
            }
            uVar19 = (ulong)(uint)(iVar1 - iVar9);
          }
          do {
            uVar16 = (uint)uVar11;
            uVar10 = 0;
            uVar15 = (uint)uVar18;
            if (uVar15 != 0) {
              uVar10 = uVar16 / uVar15;
            }
            FUN_0012b180(param_1,uVar10 + 0x30);
            uVar11 = (ulong)(uVar16 - uVar10 * uVar15);
            uVar18 = (ulong)(uVar15 / 10);
          } while (uVar15 / 10 != 0);
          while (iVar9 = (int)uVar19, 0 < iVar9) {
            FUN_0012b180(param_1,iVar3);
            uVar19 = (ulong)(iVar9 - 1);
          }
          goto LAB_0012b328;
        }
      }
      else {
        if (bVar23 == 0x75) {
          iVar9 = local_38;
          if (local_38 < 0) {
            iVar9 = local_38 + 8;
            if (iVar9 < 1) {
              puVar7 = (ulong *)(local_58 + (long)local_38 + 0x58);
              local_38 = iVar9;
              goto LAB_0012b7d4;
            }
          }
          local_38 = iVar9;
          puVar7 = puVar24;
          puVar24 = puVar24 + 1;
LAB_0012b7d4:
          uVar11 = (ulong)(uint)*puVar7;
          iVar9 = 1;
          uVar18 = 1;
          while( true ) {
            uVar16 = 0;
            uVar17 = (uint)uVar18;
            if (uVar17 != 0) {
              uVar16 = (uint)*puVar7 / uVar17;
            }
            if (uVar16 < 10) break;
            uVar18 = (ulong)(uVar17 * 10);
            iVar9 = iVar9 + 1;
          }
          uVar19 = (ulong)(uVar15 - iVar9);
          if (bVar8 == 0x20) {
            uVar19 = (ulong)((uVar15 - iVar9) - 1);
            FUN_0012b180(param_1,0x20);
          }
          uVar15 = uVar10 ^ 1;
          if (iVar3 == 0x30) {
            uVar15 = 0;
          }
          if (uVar15 != 0) {
            uVar20 = (ulong)((int)uVar19 - (uint)(bVar8 == 0x2b));
            uVar19 = uVar20;
            while (iVar9 = (int)uVar19, 0 < iVar9) {
              FUN_0012b180(param_1,iVar3);
              uVar19 = (ulong)(iVar9 - 1);
            }
            iVar9 = (int)uVar20;
            iVar1 = iVar9 + -1;
            if (iVar9 < 0) {
              iVar9 = 0;
            }
            uVar19 = (ulong)(uint)(iVar1 - iVar9);
          }
          if (bVar8 == 0x2b) {
            uVar19 = (ulong)((int)uVar19 - 1);
            FUN_0012b180(param_1,0x2b);
          }
          if (uVar10 == 0) {
            uVar20 = uVar19 & 0xffffffff;
            while (iVar9 = (int)uVar20, 0 < iVar9) {
              FUN_0012b180(param_1,iVar3);
              uVar20 = (ulong)(iVar9 - 1);
            }
            iVar9 = (int)uVar19;
            iVar1 = iVar9 + -1;
            if (iVar9 < 0) {
              iVar9 = 0;
            }
            uVar19 = (ulong)(uint)(iVar1 - iVar9);
          }
          do {
            uVar16 = (uint)uVar11;
            uVar10 = 0;
            uVar15 = (uint)uVar18;
            if (uVar15 != 0) {
              uVar10 = uVar16 / uVar15;
            }
            FUN_0012b180(param_1,uVar10 + 0x30);
            uVar11 = (ulong)(uVar16 - uVar10 * uVar15);
            uVar18 = (ulong)(uVar15 / 10);
          } while (uVar15 / 10 != 0);
          while (iVar9 = (int)uVar19, 0 < iVar9) {
            FUN_0012b180(param_1,iVar3);
            uVar19 = (ulong)(iVar9 - 1);
          }
          goto LAB_0012b328;
        }
        if (bVar23 == 0x78) goto LAB_0012b56c;
      }
LAB_0012b3f4:
      uVar5 = FUN_0012b180(param_1,0x2a);
      FUN_0012b180(uVar5,bVar23);
      bVar8 = 0x2a;
      goto LAB_0012b358;
    }
    if (bVar23 == 0x4d) {
      iVar3 = local_38;
      if (local_38 < 0) {
        iVar3 = local_38 + 8;
        if (iVar3 < 1) {
          puVar7 = (ulong *)(local_58 + (long)local_38 + 0x58);
          local_38 = iVar3;
          goto LAB_0012b9ac;
        }
      }
      local_38 = iVar3;
      puVar7 = puVar24;
      puVar24 = puVar24 + 1;
LAB_0012b9ac:
      uVar18 = *puVar7;
      local_58[0] = (char)uVar18;
      local_54 = 0;
      local_58[1] = (char)(uVar18 >> 8);
      local_58[2] = (char)(uVar18 >> 0x10);
      local_58[3] = (char)(uVar18 >> 0x18);
      lVar12 = 0;
      while (lVar13 = lVar12 + 1, local_58[lVar12] != '\0') {
        FUN_0012b180(param_1);
        lVar12 = lVar13;
      }
      goto LAB_0012b328;
    }
    if (bVar23 == 0x58) {
LAB_0012b56c:
      iVar9 = local_38;
      if (local_38 < 0) {
        iVar9 = local_38 + 8;
        if (0 < iVar9) goto LAB_0012b578;
        puVar7 = (ulong *)(local_58 + (long)local_38 + 0x58);
        local_38 = iVar9;
      }
      else {
LAB_0012b578:
        local_38 = iVar9;
        puVar7 = puVar24;
        puVar24 = puVar24 + 1;
      }
      uVar10 = (uint)*puVar7;
      uVar18 = (ulong)uVar10;
      if (uVar10 != 0) {
        uVar16 = uVar15;
        if ((int)uVar15 < 8) {
          uVar16 = 8;
        }
        uVar11 = 0x1c;
        while( true ) {
          uVar19 = (ulong)uVar16;
          if ((0xf << (ulong)((uint)uVar11 & 0x1f) & uVar10) != 0) break;
          uVar11 = (ulong)((uint)uVar11 - 4);
          uVar16 = uVar16 - 1;
        }
        for (; 0 < (int)uVar19 && (int)uVar19 < (int)uVar15; uVar15 = uVar15 - 1) {
          FUN_0012b180(param_1,iVar3);
        }
        while (uVar10 = (uint)uVar11, -1 < (int)uVar10) {
          uVar15 = (int)uVar18 >> (uVar10 & 0x1f) & 0xf;
          iVar3 = uVar15 + 0x30;
          if (9 < uVar15) {
            iVar3 = uVar15 + 0x37;
          }
          FUN_0012b180(param_1,iVar3);
          uVar11 = (ulong)(uVar10 - 4);
        }
        goto LAB_0012b328;
      }
      while (uVar15 = uVar15 - 1, 0 < (int)uVar15) {
        FUN_0012b180(param_1,iVar3);
      }
    }
    else {
      if (bVar23 != 0x44) goto LAB_0012b3f4;
      iVar9 = local_38;
      if (local_38 < 0) {
        iVar9 = local_38 + 8;
        if (0 < iVar9) goto LAB_0012b6f4;
        puVar7 = (ulong *)(local_58 + (long)local_38 + 0x58);
        local_38 = iVar9;
      }
      else {
LAB_0012b6f4:
        local_38 = iVar9;
        puVar7 = puVar24;
        puVar24 = puVar24 + 1;
      }
      uVar18 = *puVar7;
      if (uVar18 != 0) {
        if ((long)uVar18 < 0) {
          FUN_0012b180(param_1,0x2d);
          uVar18 = -uVar18;
        }
        uVar11 = 1;
        uVar19 = 1;
        while( true ) {
          uVar20 = 0;
          if (uVar11 != 0) {
            uVar20 = uVar18 / uVar11;
          }
          if ((long)uVar20 < 10) break;
          uVar11 = uVar11 * 10;
          uVar19 = (ulong)((int)uVar19 + 1);
        }
        for (; (int)uVar19 < (int)uVar15; uVar15 = uVar15 - 1) {
          FUN_0012b180(param_1,iVar3);
        }
        do {
          uVar19 = 0;
          if (uVar11 != 0) {
            uVar19 = uVar18 / uVar11;
          }
          FUN_0012b180(param_1,(int)uVar19 + 0x30);
          uVar18 = uVar18 - uVar19 * uVar11;
          uVar11 = uVar11 / 10;
        } while (uVar11 != 0);
        goto LAB_0012b328;
      }
      while (uVar15 = uVar15 - 1, 0 < (int)uVar15) {
        FUN_0012b180(param_1,iVar3);
      }
    }
    bVar8 = 0x30;
    goto LAB_0012b358;
  }
  iVar3 = local_38;
  if (local_38 < 0) {
    iVar3 = local_38 + 8;
    if (0 < iVar3) goto LAB_0012b90c;
    puVar7 = (ulong *)(local_58 + (long)local_38 + 0x58);
    local_38 = iVar3;
  }
  else {
LAB_0012b90c:
    local_38 = iVar3;
    puVar7 = puVar24;
    puVar24 = puVar24 + 1;
  }
  bVar8 = (byte)*puVar7;
LAB_0012b358:
  FUN_0012b180(param_1,bVar8);
  param_2 = pbVar21;
  goto LAB_0012b328;
}

