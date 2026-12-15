// 功能：功能未能确认；可见对 calloc、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_0011f234
// address: 0x11f234
// body: available
// range: 0x11f234-0x11fc77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011f234(long param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  ushort **ppuVar9;
  ushort *puVar10;
  long lVar11;
  long lVar12;
  char *pcVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  ushort uVar17;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  int local_24;
  long local_20;
  long local_18;
  ulong local_10;
  int local_8;
  int local_4;
  
  puVar7 = calloc(1,0x210);
  if (puVar7 == (undefined4 *)0x0) {
    return 0x11;
  }
  *(undefined4 **)(param_1 + 0x3078) = puVar7;
  *puVar7 = 0x40;
  *(undefined4 *)(param_1 + 0x2f8c) = 0x10000000;
  *(undefined4 *)(param_1 + 0x2f78) = 0x300;
  if ((*(int *)(param_1 + 0x121c) != 0x10) &&
     ((*(int *)(param_1 + 0x121c) != 0x30 || (*(long *)(param_1 + 0x3018) < 1)))) goto LAB_0011fb10;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  FUN_0012c820(param_1,&DAT_00147365,0,&local_30,&local_8,&local_4);
  if ((local_30 != 0x34364652) || (local_4 != 0x45564157)) {
    return 0xa3;
  }
  if (local_8 == -1) {
    pcVar13 = "%M\n  %M\n";
  }
  else {
    pcVar13 = "%M : 0x%x (should be 0xFFFFFFFF)\n  %M\n";
  }
  FUN_0012b2d0(param_1,pcVar13);
  uVar17 = 0;
  uVar6 = 0;
  do {
    local_30 = 0;
    local_2c = 0;
    FUN_0012c820(param_1,&DAT_00143112,&local_30,&local_2c);
    uVar15 = local_30;
    if (local_30 == 0) {
      uVar8 = FUN_0012ea78(param_1);
      FUN_0012b2d0(param_1,"Have 0 marker at position %D (0x%x).\n",uVar8,uVar8);
      break;
    }
    uVar8 = FUN_0012ea78(param_1);
    FUN_00140018(param_1 + 0x3180,uVar15,uVar8,local_2c);
    uVar2 = local_2c;
    uVar15 = local_30;
    uVar16 = (ulong)local_30;
    if (local_30 == 0x4f464e49) {
LAB_0011f740:
      iVar5 = FUN_00119a2c(param_1,uVar16,local_2c);
      if (iVar5 != 0) {
        return iVar5;
      }
      bVar1 = false;
    }
    else {
      if (local_30 < 0x4f464e4a) {
        if (local_30 != 0x34367364) {
          if (local_30 == 0x4b414550) {
            if (uVar6 != 3) {
              return 0xa4;
            }
            FUN_0012b2d0(param_1,"%M : %u\n",0x4b414550,local_2c);
            iVar5 = FUN_0011a4e0(param_1,local_2c);
            if (iVar5 != 0) {
              return iVar5;
            }
            **(undefined4 **)(param_1 + 0x2fe0) = 0x2a;
            bVar1 = false;
          }
          else {
            if (local_30 != 0x20746d66) goto LAB_0011f514;
            FUN_0012b2d0(param_1,"%M : %u\n",0x20746d66,local_2c);
            iVar5 = FUN_0011873c(param_1,local_2c);
            if (iVar5 != 0) {
              return iVar5;
            }
            uVar17 = *(ushort *)(puVar7 + 3);
            uVar6 = uVar6 | 2;
            bVar1 = false;
          }
          goto LAB_0011f4b8;
        }
        if ((uVar6 & 1) == 0) {
          iVar5 = FUN_0012c820(param_1,&DAT_0014718e,&local_20,&local_10,&local_18);
          iVar3 = FUN_0012c820(param_1,"4",&local_28);
          iVar4 = FUN_0012c820(param_1,&DAT_00142dbd,local_28);
          uVar15 = iVar4 + iVar3 + iVar5;
          if (uVar15 == local_2c) {
            FUN_0012b2d0(param_1,"%M : %u\n",local_30,uVar15);
          }
          else if (uVar15 + 4 <= local_2c) {
            FUN_0012c820(param_1,&DAT_00147347,&local_24);
            if (local_24 == 0x20746d66) {
              FUN_0012b2d0(param_1,"%M : %u (should be %u)\n",local_30,local_2c,uVar15);
              iVar5 = -4;
            }
            else {
              FUN_0012b2d0(param_1,"%M : %u\n",local_30,local_2c);
              iVar5 = (local_2c - 4) - uVar15;
            }
            FUN_0012c820(param_1,&DAT_00142dbd,iVar5);
          }
          if (*(long *)(param_1 + 0x3018) == local_20 + 8) {
            FUN_0012b2d0(param_1,"  Riff size : %D\n");
          }
          else {
            FUN_0012b2d0(param_1,"  Riff size : %D (should be %D)\n",local_20,
                         *(long *)(param_1 + 0x3018) + -8);
          }
          uVar6 = uVar6 | 1;
          FUN_0012b2d0(param_1,"  Data size : %D\n",local_10);
          FUN_0012b2d0(param_1,"  Frames    : %D\n",local_18);
          FUN_0012b2d0(param_1,"  Table length : %u\n",local_28);
        }
        else {
          pcVar13 = "*** Second \'ds64\' chunk?\n";
LAB_0011f598:
          FUN_0012b2d0(param_1,pcVar13);
        }
      }
      else {
        if (local_30 != 0x61746164) {
          if (0x61746164 < local_30) {
            if (local_30 == 0x74726163) {
              iVar5 = FUN_00119584(param_1,local_2c);
              if (iVar5 != 0) {
                return iVar5;
              }
              bVar1 = false;
            }
            else {
              if (local_30 != 0x74786562) goto LAB_0011f514;
              iVar5 = FUN_001192c0(param_1,local_2c);
              if (iVar5 != 0) {
                return iVar5;
              }
              bVar1 = false;
            }
            goto LAB_0011f4b8;
          }
          if (local_30 == 0x5453494c) goto LAB_0011f740;
LAB_0011f514:
          if (local_2c < 0xffff0000) {
            ppuVar9 = __ctype_b_loc();
            puVar10 = *ppuVar9;
            if (((((puVar10[uVar15 >> 0x18] >> 0xe & 1) == 0) ||
                 ((puVar10[(ulong)(uVar15 >> 0x10) & 0xff] >> 0xe & 1) == 0)) ||
                ((puVar10[(ulong)(uVar15 >> 8) & 0xff] >> 0xe & 1) == 0)) ||
               ((puVar10[uVar16 & 0xff] >> 0xe & 1) == 0)) {
              uVar16 = FUN_0012ea78(param_1);
              uVar15 = local_30;
              if ((uVar16 & 3) == 0) {
                lVar11 = FUN_0012ea78(param_1);
                FUN_0012b2d0(param_1,
                             "*** Unknown chunk marker (0x%X) at position 0x%X. Exiting parser.\n",
                             uVar15,lVar11 + -4);
                goto LAB_0011f548;
              }
              FUN_0012b2d0(param_1,"  Unknown chunk marker at position 0x%x. Resynching.\n",
                           local_2c - 4);
              uVar15 = 0xfffffffd;
            }
            else {
              FUN_0012b2d0(param_1,"*** %M : %d (unknown marker)\n",uVar15,uVar2);
              uVar15 = local_2c;
            }
            FUN_0012c820(param_1,&DAT_00142dbd,uVar15);
            goto LAB_0011f684;
          }
          lVar11 = FUN_0012ea78(param_1);
          FUN_0012b2d0(param_1,
                       "*** Unknown chunk marker (%X) at position %D with length %u. Exiting parser.\n"
                       ,uVar15,lVar11 + -8,local_2c);
LAB_0011f548:
          bVar1 = true;
          goto LAB_0011f4b8;
        }
        if ((uVar6 & 1) == 0) {
          if (local_2c != 0xffffffff) {
            FUN_0012b2d0(param_1,
                         "%M : 0x%x\n**** Weird, RF64 file without a \'ds64\' chunk and no valid \'data\' size.\n"
                         ,0x61746164);
            uVar16 = (ulong)local_2c;
            goto LAB_0011f7d4;
          }
          FUN_0012b2d0(param_1,"%M : 0x%x\n",0x61746164);
          FUN_0012b2d0(param_1,"  *** Data length not specified no \'ds64\' chunk.\n");
        }
        else {
          if (local_2c == 0xffffffff) {
            pcVar13 = "%M : 0x%x\n";
          }
          else {
            pcVar13 = "%M : 0x%x (should be 0xffffffff\n";
          }
          FUN_0012b2d0(param_1,pcVar13,0x61746164);
          uVar16 = local_10;
LAB_0011f7d4:
          *(ulong *)(param_1 + 0x3038) = uVar16;
        }
        lVar11 = FUN_0012ea78(param_1);
        *(long *)(param_1 + 0x3030) = lVar11;
        if (0 < lVar11) {
          if (((local_2c == 0) && (local_20 == 8)) && (0x2c < *(long *)(param_1 + 0x3018))) {
            FUN_0012b2d0(param_1,
                         "  *** Looks like a WAV file which wasn\'t closed properly. Fixing it.\n");
            *(long *)(param_1 + 0x3038) = *(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x3030);
          }
          lVar11 = *(long *)(param_1 + 0x3038) + *(long *)(param_1 + 0x3030);
          if (lVar11 < *(long *)(param_1 + 0x3018)) {
            *(long *)(param_1 + 0x3040) = lVar11;
          }
          bVar1 = false;
          if (*(int *)(param_1 + 0x2fd0) == 0) goto LAB_0011f4b8;
          if (-1 < *(long *)(param_1 + 0x3030)) {
            FUN_0012eaf4(param_1,*(long *)(param_1 + 0x3038),1);
            lVar11 = FUN_0012ea78(param_1);
            if (lVar11 != *(long *)(param_1 + 0x3038) + *(long *)(param_1 + 0x3030)) {
              pcVar13 = "  *** psf_fseek past end error ***\n";
              goto LAB_0011f598;
            }
          }
        }
      }
LAB_0011f684:
      bVar1 = false;
    }
LAB_0011f4b8:
    if ((local_30 != 0x61746164) && (*(long *)(param_1 + 0x3018) <= (long)(ulong)local_2c)) {
      FUN_0012b2d0(param_1,"*** Chunk size %u > file length %D. Exiting parser.\n");
      break;
    }
    lVar11 = FUN_0012ea78(param_1);
    if (*(long *)(param_1 + 0x3018) + -4 <= lVar11) {
      FUN_0012b2d0(param_1,"End\n");
      break;
    }
  } while (!bVar1);
  if (*(long *)(param_1 + 0x3030) < 1) {
    return 0xa5;
  }
  if (*(int *)(param_1 + 0x2fc4) < 1) {
    return 0x21;
  }
  if (0x3ff < *(int *)(param_1 + 0x2fc4)) {
    return 0x22;
  }
  *(undefined4 *)(param_1 + 0x2f8c) = *(undefined4 *)(param_1 + 0x2d58);
  FUN_0012eaf4(param_1,*(long *)(param_1 + 0x3030),0);
  if ((*(int *)(param_1 + 0x2fa0) == 0) &&
     (FUN_0012c820(param_1,"4",&local_30), local_30 == 0x6b707677 || local_30 == 0x5367674f)) {
    return 0x4f;
  }
  FUN_0012eaf4(param_1,*(undefined8 *)(param_1 + 0x3030),0);
  if (*(int *)(param_1 + 0x3048) != 0) {
    lVar14 = (long)*(int *)(param_1 + 0x3048);
    lVar11 = *(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x3030);
    if (lVar11 < *(long *)(param_1 + 0x3038)) {
      lVar12 = 0;
      if (lVar14 != 0) {
        lVar12 = lVar11 / lVar14;
      }
    }
    else {
      lVar12 = 0;
      if (lVar14 != 0) {
        lVar12 = *(long *)(param_1 + 0x3038) / lVar14;
      }
    }
    *(long *)(param_1 + 0x2fb8) = lVar12;
  }
  if (*(long *)(param_1 + 0x2fb8) != local_18) {
    FUN_0012b2d0(param_1,
                 "*** Calculated frame count %d does not match value from \'ds64\' chunk of %d.\n");
  }
  if (uVar17 == 0x11) {
    uVar6 = 0x12;
  }
  else if (uVar17 < 0x12) {
    if (uVar17 == 3) {
      uVar6 = (*(int *)(param_1 + 0x304c) == 8) + 6;
    }
    else {
      if (3 < uVar17) {
        if (uVar17 == 6) goto LAB_0011fbc4;
        if (uVar17 != 7) {
          return 0x12;
        }
        goto LAB_0011fa68;
      }
      if (uVar17 == 1) {
        uVar6 = FUN_0012d750(*(int *)(param_1 + 0x304c) << 3);
      }
      else {
        if (uVar17 != 2) {
          return 0x12;
        }
        uVar6 = 0x13;
      }
    }
  }
  else if (uVar17 == 0x101) {
LAB_0011fa68:
    uVar6 = 0x10;
  }
  else if (uVar17 < 0x102) {
    if (uVar17 == 0x31) {
      uVar6 = 0x20;
    }
    else {
      if (uVar17 != 0x40) {
        return 0x12;
      }
      uVar6 = 0x30;
    }
  }
  else if (uVar17 == 0x102) {
LAB_0011fbc4:
    uVar6 = 0x11;
  }
  else {
    if (uVar17 != 0xfffe) {
      return 0x12;
    }
    uVar6 = *(uint *)(param_1 + 0x2fc8) & 0xf000ffff;
  }
  *(uint *)(param_1 + 0x2fc8) = uVar6 | 0x220000;
  if (puVar7[2] != 0) {
    FUN_00118544(param_1);
  }
  if (*(int *)(param_1 + 0x2f8c) == 0x20000000) {
    *(uint *)(param_1 + 0x2fc8) = *(uint *)(param_1 + 0x2fc8) | 0x20000000;
  }
  *(undefined1 **)(param_1 + 0x31a8) = &LAB_0011ebdc;
  *(code **)(param_1 + 0x31b0) = FUN_0011eaa4;
  *(code **)(param_1 + 0x31b8) = FUN_0011eaf4;
LAB_0011fb10:
  uVar6 = *(uint *)(param_1 + 0x2fc8);
  if ((uVar6 & 0xfff0000) != 0x220000) {
    return 1;
  }
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
    if (*(int *)(param_1 + 0x2fa0) != 0) {
      return 0x1d;
    }
    *(int *)(param_1 + 0x3048) = *(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4);
    iVar5 = FUN_0011ebe8(param_1,0);
    if (iVar5 != 0) {
      return iVar5;
    }
    *(code **)(param_1 + 0x3110) = FUN_0011ebe8;
    *(undefined1 **)(param_1 + 0x31a0) = &LAB_0011ea98;
  }
  *(undefined1 **)(param_1 + 0x3130) = &LAB_0011f134;
  *(code **)(param_1 + 0x3118) = FUN_0011e9d0;
  switch(uVar6 & 0xffff) {
  case 2:
  case 3:
  case 4:
  case 5:
    iVar5 = FUN_00133680(param_1);
    break;
  case 6:
    iVar5 = FUN_00135804(param_1);
    break;
  case 7:
    iVar5 = FUN_00137064(param_1);
    break;
  default:
    return 0x12;
  case 0x10:
    iVar5 = FUN_001343b4(param_1);
    break;
  case 0x11:
    iVar5 = FUN_00134cbc(param_1);
  }
  return iVar5;
}

