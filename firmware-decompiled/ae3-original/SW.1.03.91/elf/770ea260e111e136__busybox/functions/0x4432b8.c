// 功能：功能未能确认；可见对 open64、ioctl 的调用。
// rea decompile_all
// name: FUN_004432b8
// address: 0x4432b8
// body: available
// range: 0x4432b8-0x443a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_004432b8(uint param_1)

{
  undefined4 *puVar1;
  long *plVar2;
  byte bVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long *plVar9;
  char *pcVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  undefined *puVar16;
  long *plVar17;
  long lVar18;
  undefined **ppuVar19;
  undefined **ppuVar20;
  long lVar21;
  long lVar22;
  char *local_38;
  ulong local_30;
  undefined8 local_28;
  long *local_10;
  
  lVar5 = DAT_004be038;
  uVar15 = (ulong)param_1;
  ppuVar20 = (undefined **)&DAT_004be000;
  plVar12 = (long *)(DAT_004be038 + 0x9f8);
  lVar11 = DAT_004be038 + 0x3b6;
  plVar17 = (long *)(DAT_004be038 + 0xa98);
  *(undefined4 *)(DAT_004be038 + 0x10) = 4;
  ppuVar19 = (undefined **)(lVar5 + 0x1f8);
  plVar9 = plVar12;
  do {
    *plVar9 = lVar11;
    plVar9[1] = 0;
    *(undefined4 *)(plVar9 + 2) = 0;
    plVar9[3] = (long)ppuVar19;
    plVar2 = plVar9 + 5;
    *(bool *)(plVar9 + 4) = param_1 == 2;
    lVar11 = lVar11 + 0x10;
    plVar9 = plVar2;
  } while (plVar17 != plVar2);
  if (param_1 != 2) {
    uVar6 = open64(*(char **)(lVar5 + 8),(uint)((DAT_004be484 & 8) == 0) << 1);
    puVar16 = (undefined *)(ulong)uVar6;
    if (-1 < (int)uVar6) goto LAB_00443384;
    uVar6 = open64(*(char **)(lVar5 + 8),0);
    puVar16 = (undefined *)(ulong)uVar6;
    if (-1 < (int)uVar6) goto LAB_00443374;
    if (param_1 == 1) {
      return 1;
    }
    pcVar10 = "can\'t open \'%s\'";
    while( true ) {
      FUN_00441e60(pcVar10);
LAB_00443374:
      printf("\'%s\' is opened for read only\n",*(char **)(lVar5 + 8));
LAB_00443384:
      FUN_00408d9c((ulong)puVar16 & 0xffffffff,3);
      lVar11 = FUN_00409a04(3,ppuVar19,0x200);
      if (lVar11 == 0x200) break;
      if ((int)uVar15 == 1) {
        FUN_00441bd8();
        return uVar15;
      }
LAB_004433bc:
      pcVar10 = "can\'t read from %s";
    }
    if (*(int *)(lVar5 + 0x1c) == 0) {
      iVar7 = ioctl(3,0x1268,&local_28);
      if (iVar7 == 0) {
        *(undefined4 *)(lVar5 + 0x18) = (undefined4)local_28;
      }
      if (*(uint *)(lVar5 + 0x18) != 0x200) {
        printf("Note: sector size is %u (not 512)\n",*(uint *)(lVar5 + 0x18));
      }
    }
    uVar6 = *(uint *)(lVar5 + 0x18);
    *(undefined8 *)(lVar5 + 0x24) = 0;
    *(undefined4 *)(lVar5 + 0x2c) = 0;
    *(undefined8 *)(lVar5 + 0x54) = 0;
    *(undefined8 *)(lVar5 + 0x5c) = 0;
    iVar7 = ioctl(3,0x301,&local_28);
    if (iVar7 == 0) {
      *(uint *)(lVar5 + 0x5c) = (uint)(byte)local_28;
      *(uint *)(lVar5 + 0x60) = (uint)local_28._1_1_;
    }
    if ((*(char *)(lVar5 + 0x3f6) == 'U') && (*(char *)(lVar5 + 0x3f7) == -0x56)) {
      bVar4 = true;
      pcVar10 = (char *)(lVar5 + 0x3ba);
      bVar3 = 0;
      uVar8 = 0;
      iVar7 = 0;
      do {
        if (*pcVar10 != '\0') {
          if (bVar4) {
            bVar4 = false;
            iVar7 = (byte)pcVar10[1] + 1;
            uVar8 = (byte)pcVar10[2] & 0x3f;
          }
          else {
            if ((byte)pcVar10[1] + 1 != iVar7 || ((byte)pcVar10[2] & 0x3f) != uVar8) {
              bVar3 = 1;
            }
          }
        }
        pcVar10 = pcVar10 + 0x10;
      } while ((char *)(lVar5 + 0x3fa) != pcVar10);
      if (!(bool)(bVar4 | bVar3)) {
        *(int *)(lVar5 + 0x54) = iVar7;
        *(uint *)(lVar5 + 0x58) = uVar8;
      }
    }
    iVar7 = *(int *)(lVar5 + 0x4c);
    if (((iVar7 == 0) && (iVar7 = *(int *)(lVar5 + 0x54), iVar7 == 0)) &&
       (iVar7 = *(int *)(lVar5 + 0x5c), iVar7 == 0)) {
      iVar7 = 0xff;
    }
    *(int *)(lVar5 + 0x24) = iVar7;
    iVar7 = *(int *)(lVar5 + 0x50);
    if (((iVar7 == 0) && (iVar7 = *(int *)(lVar5 + 0x58), iVar7 == 0)) &&
       (iVar7 = *(int *)(lVar5 + 0x60), iVar7 == 0)) {
      iVar7 = 0x3f;
    }
    *(int *)(lVar5 + 0x28) = iVar7;
    iVar7 = ioctl(3,0x80081272,&local_30);
    if (iVar7 == 0) {
      local_30 = local_30 >> 9;
      if ((local_30 & 0xffffffff00000000) != 0) goto LAB_00443528;
LAB_0044353c:
      uVar8 = (uint)local_30;
    }
    else {
      iVar7 = ioctl(3,0x1260,&local_28);
      if (iVar7 != 0) {
        uVar13 = lseek64(3,0,2);
        local_28 = 0;
        if (0 < (long)uVar13) {
          local_28 = 0;
          if ((ulong)*(uint *)(lVar5 + 0x18) != 0) {
            local_28 = uVar13 / *(uint *)(lVar5 + 0x18);
          }
        }
        lseek64(3,0,0);
      }
      uVar8 = (uint)local_28;
      if ((local_28 & 0xffffffff00000000) != 0) {
LAB_00443528:
        FUN_00408420("device has more than 2^32 sectors, can\'t use all of them");
        local_30 = 0xffffffff;
        goto LAB_0044353c;
      }
    }
    *(undefined4 *)(lVar5 + 0x20) = 1;
    *(uint *)(lVar5 + 0x68) = uVar8;
    if (*(int *)(lVar5 + 0x3c) != 0) {
      *(int *)(lVar5 + 0x20) = *(int *)(lVar5 + 0x28);
    }
    uVar6 = *(int *)(lVar5 + 0x28) * *(int *)(lVar5 + 0x24) * (uVar6 >> 9);
    uVar14 = 0;
    if (uVar6 != 0) {
      uVar14 = uVar8 / uVar6;
    }
    *(uint *)(lVar5 + 0x2c) = uVar14;
    if (uVar14 == 0) {
      *(undefined4 *)(lVar5 + 0x2c) = *(undefined4 *)(lVar5 + 0x48);
    }
    FUN_00441ab0();
    puVar16 = ppuVar20[7];
    if (((puVar16[0x3f6] == 'U') && (puVar16[0x3f7] == -0x56)) && (puVar16[0x3ba] == -0x12)) {
      FUN_00441ecc(&local_28,1);
      ppuVar19 = &PTR_memcpy_004bd000;
      DAT_004bdf28 = local_10;
      if (*local_10 == 0x5452415020494645) {
        if (DAT_004be468 == 0) {
          FUN_0047a574();
        }
        lVar11 = DAT_004be468;
        plVar17 = DAT_004bdf28;
        puVar1 = (undefined4 *)((long)DAT_004bdf28 + 0xc);
        uVar6 = *(uint *)(DAT_004bdf28 + 2);
        *(undefined4 *)(DAT_004bdf28 + 2) = 0;
        uVar8 = FUN_0047a5b4(0xffffffff,plVar17,*puVar1,lVar11);
        if (uVar6 != ~uVar8) {
          puts("\nwarning: GPT header CRC is invalid\n");
        }
        DAT_004bdffc = *(uint *)(DAT_004bdf28 + 10);
        DAT_004be000 = *(uint *)((long)DAT_004bdf28 + 0x54);
        if (((DAT_004bdffc < 0x101) && (DAT_004be000 < 0x1001)) &&
           (*(uint *)((long)DAT_004bdf28 + 0xc) <= *(uint *)(puVar16 + 0x18))) {
          uVar15 = (ulong)(DAT_004bdffc * DAT_004be000);
          ppuVar20 = &PTR_memcpy_004bd000;
          plVar12 = (long *)FUN_00408b4c(uVar15);
          DAT_004bdf30 = plVar12;
          FUN_00441e8c((int)DAT_004bdf28[9]);
          uVar13 = FUN_00409a04(3,plVar12,uVar15);
          if (uVar13 == uVar15) {
            uVar6 = FUN_0047a5b4(0xffffffff,DAT_004bdf30,uVar15,DAT_004be468);
            if (*(uint *)(DAT_004bdf28 + 0xb) != ~uVar6) {
              puts("\nwarning: GPT array CRC is invalid\n");
            }
            puts("Found valid GPT with protective MBR; using GPT\n");
            *(undefined4 *)(puVar16 + 0x30) = 5;
            return 0;
          }
          goto LAB_004433bc;
        }
        puts("\nwarning: unable to parse GPT disklabel\n");
      }
    }
    *(undefined4 *)(puVar16 + 0x30) = 0;
    if ((*(char *)(lVar5 + 0x3f6) != 'U') || (*(char *)(lVar5 + 0x3f7) != -0x56)) {
      if ((int)uVar15 == 0) {
        iVar7 = puts(
                    "Device contains neither a valid DOS partition table, nor Sun, SGI, OSF or GPT disklabel"
                    );
        FUN_00443a70(iVar7);
        return 0;
      }
      return 0xffffffff;
    }
  }
  FUN_00441c94();
  FUN_00441cc8();
  local_38 = "Warning: ignoring extra data in partition table %u\n";
  uVar6 = 0;
  do {
    uVar8 = uVar6 + 1;
    if ((*(byte *)(*plVar12 + 4) & 0x7f) == 5 || *(byte *)(*plVar12 + 4) == 0xf) {
      if (*(int *)(lVar5 + 0x10) == 4) {
        puVar16 = ppuVar20[7];
        *(uint *)(puVar16 + 0x44) = uVar6;
        lVar11 = *(long *)(puVar16 + (long)(int)uVar6 * 0x28 + 0x9f8);
        *(long *)(puVar16 + (long)(int)uVar6 * 0x28 + 0xa00) = lVar11;
        if (*(int *)(lVar11 + 8) == 0) {
          puts("Bad offset in primary extended partition");
        }
        else {
          while( true ) {
            uVar6 = *(uint *)(puVar16 + 0x10);
            if ((*(byte *)(lVar11 + 4) & 0x7f) != 5 && *(byte *)(lVar11 + 4) != 0xf) {
              do {
                uVar15 = 4;
                while( true ) {
                  if (*(int *)(puVar16 + 0x10) <= (int)uVar15) goto LAB_00443808;
                  if ((*(int *)(*(long *)(puVar16 + uVar15 * 0x28 + 0x9f8) + 0xc) == 0) &&
                     ((5 < *(int *)(puVar16 + 0x10) ||
                      (*(char *)(*(long *)(puVar16 + 0xa98) + 4) != '\0')))) break;
                  uVar15 = uVar15 + 1;
                }
                printf("Omitting empty partition (%u)\n",(int)uVar15 + 1);
                FUN_00441f44(uVar15 & 0xffffffff);
              } while( true );
            }
            if (0x3b < (int)uVar6) break;
            FUN_00441ecc(puVar16 + (long)(int)uVar6 * 0x28 + 0x9f8,
                         *(int *)(puVar16 + 100) + *(int *)(lVar11 + 8));
            if (*(int *)(puVar16 + 100) == 0) {
              *(undefined4 *)(puVar16 + 100) = *(undefined4 *)(lVar11 + 8);
            }
            lVar18 = (long)(int)uVar6;
            lVar22 = *(long *)(puVar16 + lVar18 * 0x28 + 0xa10);
            lVar11 = lVar22 + 0x1be;
            lVar21 = lVar11;
            do {
              if (*(int *)(lVar21 + 0xc) != 0) {
                bVar3 = *(byte *)(lVar21 + 4);
                if ((bVar3 & 0x7f) == 5 || bVar3 == 0xf) {
                  if (*(long *)(puVar16 + lVar18 * 0x28 + 0xa00) == 0) {
                    *(long *)(puVar16 + lVar18 * 0x28 + 0xa00) = lVar21;
                  }
                  else {
                    pcVar10 = "Warning: extra link pointer in partition table %u\n";
LAB_0044395c:
                    printf(pcVar10,(ulong)(*(int *)(puVar16 + 0x10) + 1));
                  }
                }
                else if (bVar3 != 0) {
                  if (*(long *)(puVar16 + lVar18 * 0x28 + 0x9f8) != 0) {
                    pcVar10 = local_38;
                    goto LAB_0044395c;
                  }
                  *(long *)(puVar16 + lVar18 * 0x28 + 0x9f8) = lVar21;
                }
              }
              lVar21 = lVar21 + 0x10;
            } while (lVar21 != lVar22 + 0x1fe);
            if (*(long *)(puVar16 + lVar18 * 0x28 + 0x9f8) == 0) {
              lVar21 = lVar22 + 0x1ce;
              if (lVar11 != *(long *)(puVar16 + lVar18 * 0x28 + 0xa00)) {
                lVar21 = lVar11;
              }
              *(long *)(puVar16 + lVar18 * 0x28 + 0x9f8) = lVar21;
            }
            if (*(long *)(puVar16 + lVar18 * 0x28 + 0xa00) == 0) {
              lVar21 = lVar22 + 0x1ce;
              if (lVar11 != *(long *)(puVar16 + lVar18 * 0x28 + 0x9f8)) {
                lVar21 = lVar11;
              }
              *(long *)(puVar16 + lVar18 * 0x28 + 0xa00) = lVar21;
            }
            lVar11 = *(long *)(puVar16 + lVar18 * 0x28 + 0xa00);
            *(int *)(puVar16 + 0x10) = *(int *)(puVar16 + 0x10) + 1;
          }
          printf("Warning: deleting partitions after %u\n",uVar6);
          puVar16[(long)(int)(uVar6 - 1) * 0x28 + 0xa18] = 1;
          FUN_00441f38(*(undefined8 *)(puVar16 + (long)(int)(uVar6 - 1) * 0x28 + 0xa00));
        }
      }
      else {
        printf("Ignoring extra extended partition %u\n",uVar8);
      }
    }
LAB_00443808:
    plVar12 = plVar12 + 5;
    uVar6 = uVar8;
    if (uVar8 == 4) {
      plVar17 = (long *)(lVar5 + 0xa88);
      uVar6 = 3;
      while ((int)uVar6 < *(int *)(lVar5 + 0x10)) {
        uVar6 = uVar6 + 1;
        uVar8 = (uint)*(byte *)(*plVar17 + 0x1fe);
        uVar14 = (uint)*(byte *)(*plVar17 + 0x1ff);
        if ((uVar8 != 0x55) || (uVar14 != 0xaa)) {
          printf("Warning: invalid flag 0x%02x,0x%02x of partition table %u will be corrected by w(rite)\n"
                 ,uVar8,uVar14,uVar6);
          *(undefined1 *)(plVar17 + 1) = 1;
        }
        plVar17 = plVar17 + 5;
      }
      return 0;
    }
  } while( true );
}

