// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00119a2c
// address: 0x119a2c
// body: available
// range: 0x119a2c-0x11a2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00119a2c(long param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  size_t sVar7;
  char *pcVar8;
  undefined8 uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  int local_1814 [2];
  uint local_180c;
  uint local_1808;
  uint local_1804;
  undefined1 auStack_1800 [2048];
  uint local_1000 [1024];
  
  local_1814[0] = param_2;
  lVar6 = FUN_0012eaf4(param_1,0,1);
  if (param_3 < 9) {
    FUN_0012b2d0(param_1,"%M : %u (weird length)\n",local_1814[0],param_3);
    FUN_0012c820(param_1,&DAT_001444a3,local_1814,param_3 - 4);
    FUN_0012b2d0(param_1,"  %M\n",local_1814[0]);
    return 0;
  }
  if (*(long *)(param_1 + 0x3018) < (long)(lVar6 + (ulong)param_3)) {
    FUN_0012b2d0(param_1,"%M : %u (should be %d)\n",local_1814[0],param_3,
                 (int)*(long *)(param_1 + 0x3018) - (int)lVar6);
    param_3 = (int)*(undefined8 *)(param_1 + 0x3018) - (int)lVar6;
  }
  else {
    FUN_0012b2d0(param_1,"%M : %u\n",local_1814[0],param_3);
  }
  uVar11 = 0;
LAB_00119ba0:
  if (param_3 <= uVar11) {
    return 0;
  }
  iVar3 = FUN_0012c820(param_1,&DAT_00147347,local_1814);
  if (iVar3 == 0) {
LAB_00119f94:
    iVar3 = param_3 - uVar11;
LAB_00119e80:
    FUN_0012c820(param_1,&DAT_00142dbd,iVar3);
    return 0;
  }
  uVar11 = uVar11 + iVar3;
  if (local_1814[0] == 0x61746164) {
    FUN_0012b2d0(param_1,"  %M inside a LIST block??? Backing out.\n",0x61746164);
    iVar3 = -4;
    goto LAB_00119e80;
  }
  if (local_1814[0] < 0x61746165) {
    if (local_1814[0] == 0) {
      FUN_0012b2d0(param_1,"    *** Found weird-ass zero marker. Jumping to end of chunk.\n");
      if (uVar11 < param_3) {
        FUN_0012c820(param_1,&DAT_00142dbd,(param_3 + 4) - uVar11);
      }
      uVar9 = FUN_0012eaf4(param_1,0,1);
      FUN_0012b2d0(param_1,"    *** Offset is now : 0x%X\n",uVar9);
      return 0;
    }
    iVar3 = 0x4f464e49;
  }
  else {
    if (local_1814[0] == 0x66697865) {
      FUN_0012b2d0(param_1,"  %M\n",0x66697865);
      if (uVar11 < param_3) {
        uVar2 = param_3 - uVar11;
        uVar12 = 0;
LAB_00119c00:
        do {
          if ((uVar2 <= uVar12) ||
             (iVar3 = FUN_0012c820(param_1,&DAT_00147347,&local_1808), iVar3 == 0)) break;
          uVar12 = uVar12 + iVar3;
          if (local_1808 != 0x6d697465) {
            if (0x6d697465 < local_1808) {
              if (local_1808 == 0x72657665) {
                iVar3 = FUN_0012c820(param_1,&DAT_00145cda,4,&local_1804);
                uVar12 = uVar12 + iVar3;
                uVar4 = ((local_1804 & 0xff) - 0x210) + (local_1804 >> 8 & 0xff) * 10;
                pcVar8 = "    EXIF Version : %u.%02u\n";
                uVar1 = ((local_1804 >> 0x10 & 0xff) + (local_1804 >> 0x18) * 10) - 0x210;
              }
              else {
                if (0x72657665 < local_1808) {
                  if (local_1808 != 0x726f6365) {
                    uVar4 = 0x746e6d65;
LAB_00119c6c:
                    if (local_1808 != uVar4) goto LAB_00119c44;
                  }
                  goto LAB_00119c74;
                }
                if (local_1808 == 0x6d796c6f) {
                  iVar3 = FUN_0012c820(param_1,"4",&local_1804);
                  uVar12 = uVar12 + iVar3;
                  FUN_0012b2d0(param_1,"%M : %u\n",local_1808,local_1804);
                  if ((local_1804 <= uVar2) && (uVar12 + local_1804 <= uVar2)) {
                    local_1804 = local_1804 + 1 & 0xfffffffe;
                    iVar3 = FUN_0012c820(param_1,&DAT_00142dbd);
                    uVar12 = uVar12 + iVar3;
                  }
                  goto LAB_00119c00;
                }
LAB_00119c44:
                pcVar8 = "    *** %M (%u): -- ignored --\n";
                uVar1 = local_1808;
                uVar4 = local_1808;
              }
              FUN_0012b2d0(param_1,pcVar8,uVar1,uVar4);
              goto LAB_00119c00;
            }
            if (local_1808 != 0x6c646d65) {
              if (local_1808 < 0x6c646d66) {
                if (local_1808 != 0) goto LAB_00119c44;
                goto LAB_00119c00;
              }
              if (local_1808 != 0x6c657265) {
                uVar4 = 0x6d637565;
                goto LAB_00119c6c;
              }
            }
          }
LAB_00119c74:
          iVar3 = FUN_0012c820(param_1,"4",&local_1804);
          uVar12 = iVar3 + uVar12 + 4;
          local_1804 = local_1804 + 1 & 0xfffffffe;
          if (0xfff < local_1804) {
            FUN_0012b2d0(param_1,"*** Marker \'%M\' is too big %u\n\n",local_1808);
            break;
          }
          uVar10 = (ulong)local_1804;
          local_1000[0] = local_1000[0] & 0xffffff00;
          iVar3 = FUN_0012c820(param_1,&DAT_00147184,local_1000,uVar10);
          uVar12 = uVar12 + iVar3;
          *(char *)((long)local_1000 + uVar10) = '\0';
          if ((local_1808 == 0x6c646d65) &&
             (sVar7 = strlen((char *)local_1000), local_1804 == sVar7)) {
            FUN_0012b2d0(param_1,"    *** field size too small for string (sinking 2 bytes)\n");
            iVar3 = FUN_0012c820(param_1,&DAT_00142dbd,2);
            uVar12 = uVar12 + iVar3;
          }
          FUN_0012b2d0(param_1,"    %M : %u (%s)\n",local_1808,local_1804,local_1000);
        } while (local_1804 <= uVar2);
        uVar11 = uVar11 + uVar12;
      }
      goto LAB_00119ba0;
    }
    iVar3 = 0x6c746461;
  }
  if (local_1814[0] == iVar3) {
    FUN_0012b2d0(param_1,"  %M\n",local_1814[0]);
    goto LAB_00119ba0;
  }
  if (local_1814[0] != 0x504f4349) {
    if (0x504f4349 < local_1814[0]) {
      if (local_1814[0] == 0x54524149) goto LAB_00119f44;
      if (local_1814[0] < 0x5452414a) {
        if (local_1814[0] != 0x524e4749) {
          if (local_1814[0] < 0x524e474a) {
            iVar3 = 0x50534944;
LAB_0011a008:
            if (local_1814[0] == iVar3) goto LAB_0011a1d0;
            goto LAB_0011a010;
          }
          if (local_1814[0] != 0x54465349) {
            iVar3 = 0x544d4349;
            goto LAB_00119f3c;
          }
        }
        goto LAB_00119f44;
      }
      if (local_1814[0] == 0x65746f6e) {
LAB_0011a1d0:
        iVar3 = FUN_0012c820(param_1,"4",&local_180c);
        uVar11 = uVar11 + iVar3;
        local_180c = local_180c + 1 & 0xfffffffe;
        if ((0x7ff < local_180c) || (param_3 <= local_180c)) goto LAB_00119f7c;
        pcVar8 = "    %M : %u\n";
        goto LAB_00119f84;
      }
      if (local_1814[0] < 0x65746f6f) {
        iVar3 = 0x54554149;
        goto LAB_00119f3c;
      }
      if (local_1814[0] != 0x6c62616c) {
        iVar3 = 0x7478746c;
        goto LAB_0011a008;
      }
      iVar3 = FUN_0012c820(param_1,&DAT_001468ed,&local_180c,local_1000);
      uVar11 = uVar11 + iVar3;
      local_180c = local_180c - 3 & 0xfffffffe;
      if ((0x7fe < local_180c - 1) || (param_3 <= local_180c)) goto LAB_00119f7c;
      iVar3 = FUN_0012c820(param_1,&DAT_00147184,auStack_1800);
      uVar12 = local_1000[0];
      uVar11 = uVar11 + iVar3;
      auStack_1800[local_180c] = 0;
      FUN_0012b2d0(param_1,"    %M : %u : %s\n",local_1814[0],uVar12,auStack_1800);
      goto LAB_0011a108;
    }
    if (local_1814[0] != 0x474e4549) {
      if (local_1814[0] < 0x474e454a) {
        if ((local_1814[0] != 0x44524349) && (local_1814[0] != 0x44525049)) {
          iVar3 = 0x43525349;
          goto LAB_00119f3c;
        }
      }
      else if (local_1814[0] != 0x4b525449) {
        if (local_1814[0] < 0x4b52544a) {
          iVar3 = 0x4a425349;
        }
        else {
          if (local_1814[0] == 0x4c524149) goto LAB_00119f44;
          iVar3 = 0x4d414e49;
        }
LAB_00119f3c:
        if (local_1814[0] == iVar3) goto LAB_00119f44;
LAB_0011a010:
        iVar3 = FUN_0012c820(param_1,"4",&local_180c);
        iVar3 = iVar3 + uVar11;
        local_180c = local_180c + 1 & 0xfffffffe;
        FUN_0012b2d0(param_1,"    *** %M : %u\n",local_1814[0]);
        if (local_180c + iVar3 <= param_3) {
          iVar5 = FUN_0012c820(param_1,&DAT_00142dbd);
          uVar11 = iVar5 + iVar3;
          if (param_3 <= local_180c) {
            return 0;
          }
          goto LAB_0011a108;
        }
        iVar5 = FUN_0012c820(param_1,&DAT_00142dbd,(param_3 + 4) - iVar3);
        uVar11 = iVar5 + iVar3;
        goto LAB_00119ba0;
      }
    }
  }
LAB_00119f44:
  iVar3 = FUN_0012c820(param_1,"4",&local_180c);
  uVar11 = uVar11 + iVar3;
  local_180c = local_180c + 1 & 0xfffffffe;
  if ((0x7ff < local_180c) || (param_3 <= local_180c)) {
LAB_00119f7c:
    pcVar8 = "  *** %M : %u (too big)\n";
LAB_00119f84:
    FUN_0012b2d0(param_1,pcVar8,local_1814[0]);
    if (param_3 <= uVar11) {
      return 0;
    }
    goto LAB_00119f94;
  }
  iVar3 = FUN_0012c820(param_1,&DAT_00147184,auStack_1800);
  uVar11 = uVar11 + iVar3;
  auStack_1800[local_180c] = 0;
  FUN_0012b2d0(param_1,&DAT_00145e26,local_1814[0],auStack_1800);
LAB_0011a108:
  if (local_1814[0] == 0x504f4349) {
    uVar9 = 2;
  }
  else if (local_1814[0] < 0x504f434a) {
    if (local_1814[0] == 0x44525049) {
      uVar9 = 7;
    }
    else if (local_1814[0] < 0x4452504a) {
      if (local_1814[0] != 0x44524349) goto LAB_00119ba0;
      uVar9 = 6;
    }
    else if (local_1814[0] == 0x4b525449) {
      uVar9 = 9;
    }
    else {
      if (local_1814[0] != 0x4d414e49) goto LAB_00119ba0;
      uVar9 = 1;
    }
  }
  else if (local_1814[0] == 0x54465349) {
    uVar9 = 3;
  }
  else if (local_1814[0] < 0x5446534a) {
    if (local_1814[0] != 0x524e4749) goto LAB_00119ba0;
    uVar9 = 0x10;
  }
  else if (local_1814[0] == 0x544d4349) {
    uVar9 = 5;
  }
  else {
    if (local_1814[0] != 0x54524149) goto LAB_00119ba0;
    uVar9 = 4;
  }
  FUN_0013d690(param_1,uVar9,auStack_1800);
  goto LAB_00119ba0;
}

