// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_0011bbbc
// address: 0x11bbbc
// body: available
// range: 0x11bbbc-0x11cb3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011bbbc(long param_1)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  ushort uVar16;
  long lVar17;
  int iVar18;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar6 = calloc(1,0x210);
  if (puVar6 == (undefined4 *)0x0) {
    return 0x11;
  }
  *(undefined4 **)(param_1 + 0x3078) = puVar6;
  *puVar6 = 0x40;
  *(undefined4 *)(param_1 + 0x2f78) = 0x300;
  if ((*(int *)(param_1 + 0x121c) != 0x10) &&
     ((*(int *)(param_1 + 0x121c) != 0x30 || (*(long *)(param_1 + 0x3018) < 1)))) {
    uVar15 = 0;
    uVar14 = 0;
    goto LAB_0011c818;
  }
  local_20 = 0;
  if ((*(int *)(param_1 + 0x2fa0) == 0) && (0xffffffff < *(long *)(param_1 + 0x3018))) {
    FUN_0012b2d0(param_1,"Warning : filelength > 0xffffffff. This is bad!!!!\n");
  }
  lVar17 = *(long *)(param_1 + 0x3078);
  if (lVar17 == 0) {
    return 0x1e;
  }
  FUN_0012c820(param_1,&DAT_001444a2,0,&local_24,0xfffffffc);
  uVar3 = 0x20000000;
  if (local_24 == 0x46464952) {
    uVar3 = 0x10000000;
  }
  *(undefined4 *)(param_1 + 0x2d58) = uVar3;
  uVar16 = 0;
  uVar14 = 0;
  uVar15 = 0;
  *(undefined8 *)(param_1 + 0x2d40) = 0;
  do {
    uVar13 = (uint)uVar15;
    uVar4 = local_20 & 1;
    local_24 = 0;
    local_20 = 0;
    FUN_0012c820(param_1,&DAT_001428c8,uVar4,&local_24,&local_20);
    uVar4 = local_24;
    if (local_24 == 0) {
      uVar7 = FUN_0012ea78(param_1);
      FUN_0012b2d0(param_1,"Have 0 marker at position %D (0x%x).\n",uVar7,uVar7);
      break;
    }
    uVar7 = FUN_0012ea78(param_1);
    FUN_00140018(param_1 + 0x3180,uVar4,uVar7,local_20);
    uVar4 = local_20;
    uVar1 = local_24;
    if (local_24 == 0x63727473) goto LAB_0011c640;
    if (local_24 < 0x63727474) {
      if (local_24 == 0x4c4d5869) goto LAB_0011c640;
      if (local_24 < 0x4c4d586a) {
        if (local_24 == 0x20746d66) {
          if ((uVar13 & 3) != 3) {
            return 0x40;
          }
          if ((uVar13 >> 2 & 1) == 0) {
            uVar15 = (ulong)(uVar13 | 4);
            FUN_0012b2d0(param_1,"fmt  : %d\n",local_20);
            uVar7 = FUN_0011873c(param_1,local_20);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar16 = *(ushort *)(lVar17 + 0xc);
          }
          goto LAB_0011c20c;
        }
        if (0x20746d66 < local_24) {
          if (local_24 == 0x46464952) goto LAB_0011c14c;
          if (local_24 < 0x46464953) {
            uVar4 = 0x316d6c65;
          }
          else {
            if (local_24 == 0x4b414550) {
              if ((uVar13 & 7) != 7) {
                return 0x45;
              }
              uVar4 = uVar13 | 0x10;
              FUN_0012b2d0(param_1,"%M : %u\n",0x4b414550,local_20);
              uVar7 = FUN_0011a4e0(param_1,local_20);
              if ((int)uVar7 != 0) {
                return uVar7;
              }
              **(int **)(param_1 + 0x2fe0) = ((uint)(uVar15 >> 5) & 1) + 0x2a;
              goto LAB_0011c440;
            }
            uVar4 = 0x4b4e554a;
          }
LAB_0011bec4:
          if (local_24 != uVar4) goto LAB_0011be4c;
          goto LAB_0011c640;
        }
        if (local_24 != 0x20657563) {
          if (local_24 != 0x206d6c63) {
            if (local_24 != 0x20444150) goto LAB_0011be4c;
            uVar1 = 0x20444150;
          }
          goto LAB_0011c640;
        }
        uVar4 = FUN_0012c820(param_1,"4",&local_1c);
        uVar15 = (ulong)(uVar13 | 0x80000000);
        FUN_0012b2d0(param_1,"%M : %u\n",local_24,local_20);
        if (local_1c < 0x3e9) {
          FUN_0012b2d0(param_1,"  Count : %d\n");
          lVar9 = FUN_0012d534(local_1c);
          *(long *)(param_1 + 0x2fe8) = lVar9;
          if (lVar9 == 0) {
            return 0x11;
          }
          iVar18 = 0;
          while ((local_1c != 0 &&
                 (iVar5 = FUN_0012c820(param_1,"e44m444",&local_10,&local_18,&local_c,&local_8,
                                       &local_4,&local_14), iVar5 != 0))) {
            uVar4 = uVar4 + iVar5;
            FUN_0012b2d0(param_1,
                         "   Cue ID : %2d  Pos : %5u  Chunk : %M  Chk Start : %d  Blk Start : %d  Offset : %5d\n"
                         ,local_10,local_18,local_c,local_8,local_4,local_14);
            lVar12 = *(long *)(param_1 + 0x2fe8);
            lVar9 = lVar12 + (long)iVar18 * 0x118;
            *(undefined4 *)(lVar9 + 4) = local_10;
            *(undefined4 *)(lVar9 + 8) = local_18;
            *(undefined4 *)(lVar9 + 0xc) = local_c;
            *(undefined4 *)(lVar9 + 0x10) = local_8;
            lVar9 = (long)iVar18;
            iVar18 = iVar18 + 1;
            lVar12 = lVar12 + lVar9 * 0x118;
            *(undefined4 *)(lVar12 + 0x14) = local_4;
            *(undefined4 *)(lVar12 + 0x18) = local_14;
            *(undefined1 *)(lVar12 + 0x1c) = 0;
            local_1c = local_1c - 1;
          }
          if (uVar4 == local_20) goto LAB_0011c20c;
          FUN_0012b2d0(param_1,"**** Chunk size weirdness (%d != %d)\n",local_20,uVar4);
          uVar4 = local_20 - uVar4;
        }
        else {
          FUN_0012b2d0(param_1,"  Count : %u (skipping)\n");
          uVar4 = local_1c;
          if (0x14 < local_1c) {
            uVar4 = 0x14;
          }
          uVar4 = uVar4 * 0x18;
        }
        goto LAB_0011c50c;
      }
      if (local_24 != 0x5453494c) {
        if (local_24 < 0x5453494d) {
          if ((local_24 != 0x50534944) && (local_24 != 0x524c4c46)) {
            if (local_24 != 0x4f464e49) goto LAB_0011be4c;
            goto LAB_0011bf38;
          }
        }
        else {
          if (local_24 == 0x58464952) {
LAB_0011c14c:
            if (uVar13 != 0) {
              return 0x3e;
            }
            lVar9 = *(long *)(param_1 + 0x3018);
            uVar15 = (ulong)(local_20 + 8);
            if ((*(long *)(param_1 + 0x3020) < 1) || (lVar9 <= (long)uVar15)) {
              if ((long)uVar15 <= lVar9) goto LAB_0011c17c;
              if (local_24 == 0x46464952) {
                pcVar11 = "RIFF : %u (should be %D)\n";
              }
              else {
                pcVar11 = "RIFX : %u (should be %D)\n";
              }
              FUN_0012b2d0(param_1,pcVar11,local_20,lVar9 + -8);
              uVar4 = (int)*(undefined8 *)(param_1 + 0x3018) - 8;
            }
            else {
              *(ulong *)(param_1 + 0x3018) = uVar15;
LAB_0011c17c:
              if (local_24 == 0x46464952) {
                pcVar11 = "RIFF : %u\n";
              }
              else {
                pcVar11 = "RIFX : %u\n";
              }
              FUN_0012b2d0(param_1,pcVar11,local_20);
            }
            FUN_0012c820(param_1,&DAT_00147347,&local_24);
            if (local_24 != 0x45564157) {
              return 0x3f;
            }
            uVar15 = 3;
            FUN_0012b2d0(param_1,"WAVE\n");
            local_20 = 0;
            uVar14 = uVar4;
            goto LAB_0011c20c;
          }
          if (local_24 < 0x58464953) {
            uVar4 = 0x5458454d;
            goto LAB_0011bec4;
          }
          if (local_24 != 0x584d505f) {
            if (local_24 == 0x61746164) {
              if ((uVar13 & 7) != 7) {
                return 0x48;
              }
              if ((*(int *)(param_1 + 0x121c) == 0x30) && ((int)uVar13 < 0)) {
                return 0x30;
              }
              uVar15 = (ulong)(uVar13 | 0x20);
              *(ulong *)(param_1 + 0x3038) = (ulong)local_20;
              if ((local_20 & 1) != 0) {
                FUN_0012b2d0(param_1,
                             "*** \'data\' chunk should be an even number of bytes in length.\n");
              }
              lVar9 = FUN_0012ea78(param_1);
              *(long *)(param_1 + 0x3030) = lVar9;
              if (0 < lVar9) {
                if (((local_20 == 0) && (uVar14 == 8)) && (0x2c < *(long *)(param_1 + 0x3018))) {
                  FUN_0012b2d0(param_1,
                               "*** Looks like a WAV file which wasn\'t closed properly. Fixing it.\n"
                              );
                  *(long *)(param_1 + 0x3038) =
                       *(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x3030);
                }
                if (*(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x3030) <
                    *(long *)(param_1 + 0x3038)) {
                  FUN_0012b2d0(param_1,"data : %D (should be %D)\n");
                  *(long *)(param_1 + 0x3038) =
                       *(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x3030);
                }
                else {
                  FUN_0012b2d0(param_1,"data : %D\n");
                }
                lVar9 = *(long *)(param_1 + 0x3038) + *(long *)(param_1 + 0x3030);
                if (lVar9 < *(long *)(param_1 + 0x3018)) {
                  *(long *)(param_1 + 0x3040) = lVar9;
                }
                uVar8 = (ulong)local_20;
                local_20 = 0;
                *(ulong *)(param_1 + 0x3038) = (uVar8 & 1) + *(long *)(param_1 + 0x3038);
              }
              if ((*(int *)(param_1 + 0x2fd0) != 0) && (-1 < *(long *)(param_1 + 0x3030))) {
                FUN_0012eaf4(param_1,*(undefined8 *)(param_1 + 0x3038),1);
                lVar9 = FUN_0012ea78(param_1);
                if (lVar9 != *(long *)(param_1 + 0x3038) + *(long *)(param_1 + 0x3030)) {
                  FUN_0012b2d0(param_1,"*** psf_fseek past end error ***\n");
                }
              }
              goto LAB_0011c20c;
            }
            goto LAB_0011be4c;
          }
        }
        goto LAB_0011c640;
      }
LAB_0011bf38:
      uVar15 = (ulong)(uVar13 | 0x80000000);
      uVar7 = FUN_00119a2c(param_1,local_24,local_20);
LAB_0011c084:
      if ((int)uVar7 != 0) {
        return uVar7;
      }
LAB_0011c20c:
      bVar2 = false;
    }
    else {
      if (local_24 == 0x6f6d6c65) {
LAB_0011c640:
        pcVar11 = "%M : %u\n";
LAB_0011c648:
        FUN_0012b2d0(param_1,pcVar11,uVar1,local_20);
        uVar4 = local_20;
LAB_0011c50c:
        FUN_0012c820(param_1,&DAT_00142dbd,uVar4);
        goto LAB_0011c20c;
      }
      if (local_24 < 0x6f6d6c66) {
        if (local_24 != 0x6677766f) {
          if (local_24 < 0x66777670) {
            if ((local_24 != 0x64696d75) && (local_24 != 0x666e696d)) {
              if (local_24 == 0x64696361) {
                uVar15 = (ulong)(uVar13 | 0x80000000);
                FUN_0012b2d0(param_1,"acid : %u\n",local_20);
                uVar7 = FUN_0011b320(param_1,local_20);
                goto LAB_0011c084;
              }
              goto LAB_0011be4c;
            }
          }
          else if (local_24 != 0x6c76656c) {
            if (local_24 < 0x6c76656d) {
              if (local_24 == 0x6c706d73) {
                uVar15 = (ulong)(uVar13 | 0x80000000);
                FUN_0012b2d0(param_1,"smpl : %u\n",local_20);
                uVar7 = FUN_0011b530(param_1,local_20);
                goto LAB_0011c084;
              }
              goto LAB_0011be4c;
            }
            if (local_24 != 0x6e414641) {
              uVar4 = 0x6e676572;
              goto LAB_0011bec4;
            }
          }
        }
        goto LAB_0011c640;
      }
      if (local_24 == 0x74636166) {
        if ((uVar13 & 3) != 3) {
          return 0x43;
        }
        uVar4 = uVar13 | 8;
        if ((uVar13 >> 2 & 1) == 0) {
          FUN_0012b2d0(param_1,"*** Should have \'fmt \' chunk before \'fact\'\n");
        }
        FUN_0012c820(param_1,"4",&local_28);
        if (4 < local_20) {
          FUN_0012c820(param_1,&DAT_00142dbd,local_20 - 4);
        }
        if (local_20 == 0) {
          pcVar11 = "%M : %u (should not be zero)\n";
          uVar13 = 0;
        }
        else {
          pcVar11 = "%M : %u\n";
          uVar13 = local_20;
        }
        FUN_0012b2d0(param_1,pcVar11,local_24,uVar13);
        FUN_0012b2d0(param_1,"  frames  : %d\n",local_28);
LAB_0011c440:
        uVar15 = (ulong)uVar4;
        goto LAB_0011c20c;
      }
      if (local_24 < 0x74636167) {
        if ((local_24 != 0x70736661) && (local_24 != 0x72387243)) {
          uVar4 = 0x704c7953;
          goto LAB_0011bec4;
        }
        goto LAB_0011c640;
      }
      if (local_24 == 0x74736c70) goto LAB_0011c640;
      if (local_24 < 0x74736c71) {
        if (local_24 == 0x74726163) {
          uVar7 = FUN_00119584(param_1,local_20);
          goto LAB_0011c084;
        }
      }
      else {
        if (local_24 == 0x74736e69) goto LAB_0011c640;
        if (local_24 == 0x74786562) {
          uVar7 = FUN_001192c0(param_1,local_20);
          goto LAB_0011c084;
        }
      }
LAB_0011be4c:
      if (local_20 < 0xffff0000) {
        if ((((0x5e < (local_24 >> 0x18) - 0x20) || (0x5e < (local_24 >> 0x10 & 0xff) - 0x20)) ||
            (0x5e < (local_24 >> 8 & 0xff) - 0x20)) || (0x5e < (local_24 & 0xff) - 0x20)) {
          uVar8 = FUN_0012ea78(param_1);
          uVar4 = local_24;
          if ((uVar8 & 3) != 0) {
            lVar9 = FUN_0012ea78(param_1);
            FUN_0012b2d0(param_1,"  Unknown chunk marker at position %D. Resynching.\n",lVar9 + -8);
            uVar15 = (ulong)(uVar13 | 0x80000000);
            FUN_0012c820(param_1,&DAT_00142dbd,0xfffffffd);
            goto LAB_0011c20c;
          }
          lVar9 = FUN_0012ea78(param_1);
          FUN_0012b2d0(param_1,"*** Unknown chunk marker (%X) at position %D. Exiting parser.\n",
                       uVar4,lVar9 + -8);
          goto LAB_0011be80;
        }
        pcVar11 = "*** %M : %u (unknown marker)\n";
        goto LAB_0011c648;
      }
      lVar9 = FUN_0012ea78(param_1);
      FUN_0012b2d0(param_1,
                   "*** Unknown chunk marker (%X) at position %D with length %u. Exiting parser.\n",
                   uVar1,lVar9 + -8,local_20);
LAB_0011be80:
      bVar2 = true;
    }
    uVar13 = (uint)uVar15;
    if (*(long *)(param_1 + 0x3018) <= (long)(ulong)local_20) {
      FUN_0012b2d0(param_1,"*** Chunk size %u > file length %D. Exiting parser.\n");
      break;
    }
    if ((*(int *)(param_1 + 0x2fd0) == 0) && ((uVar13 >> 5 & 1) != 0)) break;
    lVar9 = FUN_0012ea78(param_1);
    if (*(long *)(param_1 + 0x3018) + -4 <= lVar9) {
      FUN_0012b2d0(param_1,"End\n");
      break;
    }
  } while (!bVar2);
  if (*(long *)(param_1 + 0x3030) < 1) {
    return 0x48;
  }
  if (*(int *)(param_1 + 0x2fc4) < 1) {
    return 0x21;
  }
  if (0x3ff < *(int *)(param_1 + 0x2fc4)) {
    return 0x22;
  }
  if ((uVar16 != 1) && ((uVar13 >> 3 & 1) == 0)) {
    FUN_0012b2d0(param_1,"**** All non-PCM format files should have a \'fact\' chunk.\n");
  }
  *(undefined4 *)(param_1 + 0x2f8c) = *(undefined4 *)(param_1 + 0x2d58);
  FUN_0012eaf4(param_1,*(undefined8 *)(param_1 + 0x3030),0);
  if ((*(int *)(param_1 + 0x2fa0) == 0) &&
     (FUN_0012c820(param_1,"4",&local_24), local_24 == 0x6b707677 || local_24 == 0x5367674f)) {
    return 0x4f;
  }
  FUN_0012eaf4(param_1,*(undefined8 *)(param_1 + 0x3030),0);
  if (*(int *)(param_1 + 0x3048) != 0) {
    lVar12 = (long)*(int *)(param_1 + 0x3048);
    lVar9 = *(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x3030);
    if (lVar9 < *(long *)(param_1 + 0x3038)) {
      lVar10 = 0;
      if (lVar12 != 0) {
        lVar10 = lVar9 / lVar12;
      }
    }
    else {
      lVar10 = 0;
      if (lVar12 != 0) {
        lVar10 = *(long *)(param_1 + 0x3038) / lVar12;
      }
    }
    *(long *)(param_1 + 0x2fb8) = lVar10;
  }
  if (uVar16 == 0x11) {
    uVar14 = 0x12;
LAB_0011bdb4:
    *(uint *)(param_1 + 0x2fc8) = uVar14 | 0x10000;
LAB_0011caa4:
    uVar14 = (uint)*(ushort *)(lVar17 + 0x18);
    uVar15 = (ulong)*(ushort *)(lVar17 + 0x1e);
  }
  else {
    if (uVar16 < 0x12) {
      if (uVar16 == 3) {
        uVar14 = (*(int *)(param_1 + 0x304c) == 8) + 6;
      }
      else {
        if (3 < uVar16) {
          if (uVar16 == 6) goto LAB_0011c7e4;
          if (uVar16 != 7) {
            return 0x12;
          }
          goto LAB_0011ca50;
        }
        if (uVar16 != 1) {
          if (uVar16 != 2) {
            return 0x12;
          }
          uVar14 = 0x13;
          goto LAB_0011bdb4;
        }
        uVar14 = FUN_0012d750(*(int *)(param_1 + 0x304c) << 3);
      }
LAB_0011c7d4:
      *(uint *)(param_1 + 0x2fc8) = uVar14 | 0x10000;
    }
    else {
      if (uVar16 == 0x101) {
LAB_0011ca50:
        uVar14 = 0x10;
        goto LAB_0011c7d4;
      }
      if (uVar16 < 0x102) {
        if (uVar16 == 0x31) {
          uVar14 = 0x20;
        }
        else {
          if (uVar16 != 0x40) {
            return 0x12;
          }
          uVar14 = 0x30;
        }
        goto LAB_0011c7d4;
      }
      if (uVar16 == 0x102) {
LAB_0011c7e4:
        uVar14 = 0x11;
        goto LAB_0011c7d4;
      }
      if (uVar16 != 0xfffe) {
        return 0x12;
      }
      if (*(int *)(param_1 + 0x2fc8) == 0x130013) goto LAB_0011caa4;
    }
    uVar15 = 0;
    uVar14 = 0;
  }
  if (*(int *)(lVar17 + 8) != 0) {
    FUN_00118544(param_1);
  }
  if (*(int *)(param_1 + 0x2f8c) == 0x20000000) {
    *(uint *)(param_1 + 0x2fc8) = *(uint *)(param_1 + 0x2fc8) | 0x20000000;
  }
  *(undefined1 **)(param_1 + 0x31a8) = &LAB_0011b314;
  *(code **)(param_1 + 0x31b0) = FUN_0011b1dc;
  *(code **)(param_1 + 0x31b8) = FUN_0011b22c;
LAB_0011c818:
  uVar1 = *(uint *)(param_1 + 0x121c);
  uVar13 = *(uint *)(param_1 + 0x2fc8);
  uVar4 = uVar13 & 0xffff;
  if ((uVar1 & 0xffffffef) == 0x20) {
    if (*(int *)(param_1 + 0x2fa0) != 0) {
      return 0x1d;
    }
    *puVar6 = 0x40;
    if ((uVar13 & 0xfff0000) != 0x10000 && (uVar13 & 0xfff0000) != 0x130000) {
      return 1;
    }
    uVar13 = uVar13 & 0x30000000;
    *(int *)(param_1 + 0x3048) = *(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4);
    if (uVar13 != 0x20000000) {
      uVar13 = 0x10000000;
    }
    *(uint *)(param_1 + 0x2f8c) = uVar13;
    if ((uVar1 != 0x30) || (*(long *)(param_1 + 0x3018) < 0x2c)) {
      *(undefined8 *)(param_1 + 0x2fb8) = 0;
      *(undefined8 *)(param_1 + 0x3018) = 0;
      *(undefined8 *)(param_1 + 0x3030) = 0;
      *(undefined8 *)(param_1 + 0x3038) = 0;
    }
    if (uVar4 - 0x12 < 2) {
      uVar15 = 0xffffffff;
      uVar14 = FUN_00119280(*(int *)(param_1 + 0x2fc4) * *(int *)(param_1 + 0x2fc0));
    }
    if ((*(int *)(param_1 + 0x121c) == 0x20) && (uVar4 - 6 < 2)) {
      puVar6 = calloc(1,((long)*(int *)(param_1 + 0x2fc4) + 1) * 0x10);
      *(undefined4 **)(param_1 + 0x2fe0) = puVar6;
      if (puVar6 == (undefined4 *)0x0) {
        return 0x11;
      }
      *puVar6 = 0x2a;
    }
    *(code **)(param_1 + 0x3110) = FUN_0011a82c;
    *(undefined1 **)(param_1 + 0x31a0) = &LAB_0011a820;
  }
  *(undefined1 **)(param_1 + 0x3130) = &LAB_0011ba68;
  *(code **)(param_1 + 0x3118) = FUN_0011a788;
  if (uVar4 == 0x10) {
    uVar7 = FUN_001343b4(param_1);
  }
  else if (uVar4 < 0x11) {
    if (uVar4 == 6) {
      uVar7 = FUN_00135804(param_1);
    }
    else if (uVar4 < 7) {
      if (uVar4 < 2) {
        return 0x12;
      }
      uVar7 = FUN_00133680(param_1);
    }
    else {
      if (uVar4 != 7) {
        return 0x12;
      }
      uVar7 = FUN_00137064(param_1);
    }
  }
  else if (uVar4 == 0x13) {
    uVar7 = FUN_0013a800(param_1,uVar14,uVar15);
  }
  else if (uVar4 < 0x14) {
    if (uVar4 == 0x11) {
      uVar7 = FUN_00134cbc(param_1);
    }
    else {
      if (uVar4 != 0x12) {
        return 0x12;
      }
      uVar7 = FUN_001395c8(param_1,uVar14,uVar15);
    }
  }
  else if (uVar4 == 0x20) {
    uVar7 = FUN_0013b6a0(param_1);
  }
  else {
    if (uVar4 != 0x30) {
      return 0x12;
    }
    uVar7 = FUN_0010f9dc(param_1);
  }
  if ((*(int *)(param_1 + 0x121c) == 0x20) ||
     ((*(int *)(param_1 + 0x121c) == 0x30 && (*(long *)(param_1 + 0x3018) == 0)))) {
    uVar7 = (**(code **)(param_1 + 0x3110))(param_1,0);
  }
  return uVar7;
}

