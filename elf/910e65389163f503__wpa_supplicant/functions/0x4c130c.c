// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_004c130c
// address: 0x4c130c
// body: available
// range: 0x4c130c-0x4c1987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004c130c(long param_1)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong *__ptr;
  int *piVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  void *pvVar12;
  int iVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  uint local_98;
  undefined1 uStack_94;
  undefined1 uStack_93;
  undefined1 uStack_92;
  undefined1 uStack_91;
  undefined1 uStack_90;
  undefined1 uStack_8f;
  undefined2 uStack_8e;
  int local_8c;
  undefined8 local_88;
  undefined8 local_80;
  long local_78;
  void *local_40;
  long local_38;
  undefined1 auStack_30 [32];
  ulong local_10;
  uint local_8;
  
  iVar6 = 5;
  uVar15 = 0x1000;
  while( true ) {
    __ptr = malloc(uVar15);
    if (__ptr == (ulong *)0x0) {
      return 0;
    }
    local_98 = 0;
    uStack_94 = 0;
    uStack_93 = 0;
    uStack_92 = 0;
    uStack_91 = 0;
    uStack_90 = 0;
    uStack_8f = 0;
    uStack_8e = 0;
    local_8c = 0;
    local_88 = (ulong *)0x0;
    local_80 = 0;
    FUN_0041b444(&local_98,param_1 + 0x18,0x10);
    local_80 = CONCAT62(local_80._2_6_,(short)uVar15);
    local_88 = __ptr;
    iVar3 = ioctl(*(int *)(param_1 + 0x10),0x8b19,&local_98);
    if (iVar3 == 0) break;
    piVar7 = __errno_location();
    if ((*piVar7 != 7) || (iVar6 = iVar6 + -1, iVar6 == 0)) {
      pcVar8 = strerror(*piVar7);
      FUN_004161dc(5,"ioctl[SIOCGIWSCAN]: %s",pcVar8);
      goto LAB_004c13e4;
    }
    uVar15 = uVar15 * 2;
    free(__ptr);
    if (0xffff < uVar15) {
      uVar15 = 0xffff;
    }
    FUN_004161dc(2,"Scan results did not fit - trying larger buffer (%lu bytes)",uVar15);
  }
  uVar17 = local_80 & 0xffff;
  if (uVar15 < uVar17) {
LAB_004c13e4:
    free(__ptr);
    return 0;
  }
  lVar9 = FUN_0041b438(0x20);
  if (lVar9 == 0) {
    free(__ptr);
    return 0;
  }
  uVar15 = (long)__ptr + uVar17;
  memset(&local_98,0,0x98);
  bVar1 = true;
  puVar16 = __ptr;
  do {
    if (((uVar15 - (long)puVar16 < 8) || (local_b0 = *puVar16, ((uint)local_b0 & 0xffff) < 9)) ||
       ((long)(uVar15 - (long)puVar16) < (long)(local_b0 & 0xffff))) {
      free(__ptr);
      if (!bVar1) {
        FUN_004c117c(lVar9,&local_98);
      }
      free(local_40);
      FUN_004161dc(2,"Received %lu bytes of scan results (%lu BSSes)",uVar17,
                   *(undefined8 *)(lVar9 + 8));
      return lVar9;
    }
    if ((*(int *)(param_1 + 0x10c) < 0x13) ||
       ((uVar4 = (uint)(local_b0 >> 0x10) & 0xffff, uVar4 != 0x8b1b && uVar4 != 0x8b2b &&
        (uVar4 != 0x8c05 && uVar4 != 0x8c02)))) {
      local_b0 = *puVar16;
      local_a8 = puVar16[1];
      puVar14 = puVar16 + 3;
      local_a0 = puVar16[2];
    }
    else {
      local_a0 = puVar16[1];
      puVar14 = puVar16 + 2;
    }
    if (local_b0._2_2_ == 0x8b21) {
      if ((local_b0 & 0xffff) <= uVar15 - (long)(puVar16 + 1)) {
        local_8 = 0;
        for (puVar14 = puVar16 + 1; puVar14 != (ulong *)((long)puVar16 + (local_b0 & 0xfff8) + 8);
            puVar14 = puVar14 + 1) {
          if ((int)local_8 < (int)(uint)*puVar14) {
            local_8 = (uint)*puVar14;
          }
        }
        local_8 = local_8 / 500000;
      }
    }
    else if (local_b0._2_2_ < 0x8b22) {
      if (local_b0._2_2_ == 0x8b07) {
        if ((int)local_a8 == 1) {
          uVar2 = local_88._2_2_ | 2;
        }
        else {
          if (1 < (int)local_a8 - 2U) goto LAB_004c1544;
          uVar2 = local_88._2_2_ | 1;
        }
LAB_004c167c:
        local_88._0_4_ = CONCAT22(uVar2,(undefined2)local_88);
      }
      else if (local_b0._2_2_ < 0x8b08) {
        if (local_b0._2_2_ == 0x8b05) {
          if (local_a8._4_2_ == 0) {
            if (local_8c == 0) {
              if ((int)local_a8 - 1U < 0xd) {
                local_8c = (int)local_a8 * 5 + 0x967;
              }
              else {
                if ((int)local_a8 != 0xe) {
                  iVar13 = 1000000;
                  goto LAB_004c1728;
                }
                local_8c = 0x9b4;
              }
              goto LAB_004c16c4;
            }
          }
          else {
            iVar6 = (int)local_a8._4_2_;
            if (iVar6 < 7) {
              iVar13 = 1000000;
              for (iVar3 = 0; iVar3 < iVar6; iVar3 = iVar3 + 1) {
                iVar13 = iVar13 / 10;
              }
LAB_004c1728:
              local_8c = 0;
              if (iVar13 != 0) {
                local_8c = (int)local_a8 / iVar13;
              }
LAB_004c16c4:
            }
            else {
              FUN_004161dc(2,
                           "Invalid freq in scan results (BSSID=%02x:%02x:%02x:%02x:%02x:%02x m=%d e=%d)"
                           ,uStack_94,uStack_93,uStack_92,uStack_91,uStack_90,uStack_8f,
                           (int)local_a8,iVar6);
            }
          }
        }
      }
      else if (local_b0._2_2_ == 0x8b15) {
        if (!bVar1) {
          FUN_004c117c(lVar9,&local_98);
        }
        bVar1 = false;
        free(local_40);
        memset(&local_98,0,0x98);
        uStack_94 = (undefined1)(local_a8 >> 0x10);
        uStack_93 = (undefined1)(local_a8 >> 0x18);
        uStack_92 = (undefined1)(local_a8 >> 0x20);
        uStack_91 = (undefined1)(local_a8 >> 0x28);
        uStack_90 = (undefined1)(local_a8 >> 0x30);
        uStack_8f = (undefined1)(local_a8 >> 0x38);
      }
      else if (local_b0._2_2_ == 0x8b1b) {
        uVar10 = local_a0 & 0xffff;
        if ((((long)uVar10 <= (long)(uVar15 - (long)puVar14)) && (local_a0._2_2_ != 0)) &&
           ((ushort)local_a0 - 1 < 0x20)) {
          memcpy(auStack_30,puVar14,uVar10);
          local_10 = uVar10;
        }
      }
    }
    else if (local_b0._2_2_ == 0x8c01) {
      uVar4 = (uint)local_a8._2_1_;
      local_88 = (ulong *)(ulong)CONCAT14((undefined1)local_a8,(undefined4)local_88);
      local_80 = (ulong)CONCAT14(local_a8._1_1_,uVar4);
      if ((local_a8._3_1_ >> 4 & 1) != 0) {
        local_98 = local_98 | 1;
      }
      if ((local_a8._3_1_ >> 5 & 1) != 0) {
        local_98 = local_98 | 4;
      }
      if ((local_a8._3_1_ >> 6 & 1) != 0) {
        local_98 = local_98 | 2;
      }
      uVar5 = (uint)local_a8._1_1_;
      if ((local_a8._3_1_ >> 3 & 1) == 0) {
        if ((local_a8._1_1_ == 0) || (uVar5 <= *(byte *)(param_1 + 0x138))) goto LAB_004c1544;
      }
      else {
        local_98 = local_98 | 8;
      }
      if (0x3f < uVar5) {
        local_80 = CONCAT44(uVar5 - 0x100,uVar4);
      }
      if (0x3f < uVar4) {
        local_80 = CONCAT44(local_80._4_4_,local_a8._2_1_ - 0x100);
      }
    }
    else if (local_b0._2_2_ < 0x8c02) {
      if ((local_b0._2_2_ == 0x8b2b) && (-1 < local_a0._2_2_)) {
        uVar2 = local_88._2_2_ | 0x10;
        goto LAB_004c167c;
      }
    }
    else if (local_b0._2_2_ == 0x8c02) {
      uVar10 = local_a0 & 0xffff;
      if (uVar10 <= uVar15 - (long)puVar14) {
        if (uVar10 < 8) {
          if (4 < uVar10) goto LAB_004c18f8;
        }
        else {
          iVar6 = strncmp((char *)puVar14,"wpa_ie=",7);
          if ((iVar6 == 0) || (iVar6 = strncmp((char *)puVar14,"rsn_ie=",7), iVar6 == 0)) {
            iVar6 = (int)(uVar10 - 7);
            if (((uVar10 - 7 & 1) == 0) && (iVar6 != 0)) {
              uVar10 = (ulong)(iVar6 / 2);
              pvVar12 = realloc(local_40,uVar10 + local_38);
              if (pvVar12 != (void *)0x0) {
                local_40 = pvVar12;
                iVar6 = FUN_00414b54((long)puVar14 + 7,(long)pvVar12 + local_38,uVar10);
                if (-1 < iVar6) goto LAB_004c1858;
              }
            }
          }
          else {
LAB_004c18f8:
            iVar6 = strncmp((char *)puVar14,"tsf=",4);
            if (iVar6 == 0) {
              if (uVar10 == 0x14) {
                iVar6 = FUN_00414b54((long)puVar14 + 4,&local_b8,8);
                if (iVar6 < 0) {
                  pcVar8 = "WEXT: Invalid TSF value";
                  uVar11 = 2;
                  goto LAB_004c1620;
                }
                uVar10 = (local_b8 & 0xff00ff00ff00ff00) >> 8 | (local_b8 & 0xff00ff00ff00ff) << 8;
                uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
                local_78 = local_78 + (uVar10 >> 0x20 | uVar10 << 0x20);
              }
              else {
                FUN_004161dc(3,"Invalid TSF length (%d)");
              }
            }
          }
        }
      }
    }
    else if ((local_b0._2_2_ == 0x8c05) && (uVar10 = local_a0 & 0xffff, (ushort)local_a0 != 0)) {
      if (uVar15 < (long)puVar14 + uVar10) {
        pcVar8 = "IWEVGENIE overflow";
        uVar11 = 3;
LAB_004c1620:
        FUN_004161dc(uVar11,pcVar8);
      }
      else {
        pvVar12 = realloc(local_40,((long)puVar14 + uVar10 + local_38) - (long)puVar14);
        if (pvVar12 != (void *)0x0) {
          memcpy((void *)((long)pvVar12 + local_38),puVar14,uVar10);
          local_40 = pvVar12;
LAB_004c1858:
          local_38 = local_38 + uVar10;
        }
      }
    }
LAB_004c1544:
    puVar16 = (ulong *)((long)puVar16 + (local_b0 & 0xffff));
  } while( true );
}

