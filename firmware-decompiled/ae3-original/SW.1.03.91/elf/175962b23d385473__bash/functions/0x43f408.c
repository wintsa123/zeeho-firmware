// 功能：功能未能确认；可见对 strlen、mbrlen 的调用。
// rea decompile_all
// name: FUN_0043f408
// address: 0x43f408
// body: available
// range: 0x43f408-0x43f863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0043f408(ulong param_1,uint *param_2,ulong param_3,ulong param_4)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  mbstate_t mVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  size_t sVar10;
  char *pcVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  mbstate_t mVar17;
  uint uVar18;
  mbstate_t mVar19;
  int iVar20;
  ulong uVar21;
  undefined1 auVar22 [16];
  mbstate_t mStack_b8;
  int iStack_ac;
  mbstate_t mStack_a8;
  mbstate_t local_38;
  mbstate_t local_30;
  mbstate_t local_28;
  uint local_c;
  mbstate_t local_8;
  
  uVar13 = *param_2;
  uVar21 = (ulong)uVar13;
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  uVar14 = param_4;
  sVar10 = strlen((char *)(param_1 + (long)(int)uVar13));
  uVar12 = (long)(int)uVar13 + sVar10;
  iVar7 = 4;
  if ((param_4 & 0x200) == 0) {
    iVar7 = 1;
  }
  if (((param_3 & 3) != 0) && ((param_4 & 0x100) != 0)) {
    iVar7 = 0x40;
  }
  iVar9 = 1;
  mVar17.__count = 0;
  mVar17.__value.__wch = 0;
LAB_0043f48c:
  iVar20 = (int)uVar21;
  lVar16 = (long)iVar20;
  pcVar11 = (char *)(param_1 + lVar16);
  bVar1 = *(byte *)(param_1 + lVar16);
  mVar19._1_7_ = 0;
  mVar19.__count._0_1_ = bVar1;
  uVar13 = (uint)uVar14;
  if (bVar1 == 0) goto LAB_0043f820;
  if (mVar17.__count != 0) {
    if (locale_mb_cur_max < 2) {
LAB_0043f4e0:
      uVar13 = iVar20 + 1;
    }
    else {
      iVar8 = FUN_0043db6c(mVar19);
      if (iVar8 == 0) {
        local_28 = local_8;
        uVar21 = mbrlen(pcVar11,uVar12 - lVar16,&local_8);
      }
      else {
        uVar21 = 1;
      }
      if (0xfffffffffffffffd < uVar21) {
        local_8 = local_28;
        goto LAB_0043f4e0;
      }
      uVar13 = iVar20 + (int)uVar21;
      if (uVar21 == 0) {
        uVar13 = iVar20 + 1;
      }
    }
    uVar21 = (ulong)uVar13;
    mVar17.__count = 0;
    mVar17.__value.__wch = 0;
    goto LAB_0043f48c;
  }
  if (bVar1 == 0x5c || bVar1 == 1) {
    uVar21 = (ulong)(iVar20 + 1);
    mVar17.__count = 1;
    mVar17.__value.__wch = 0;
    goto LAB_0043f48c;
  }
  uVar18 = (uint)bVar1;
  if (bVar1 == 0x24) {
    if (pcVar11[1] == '{') {
      iVar9 = iVar9 + 1;
      uVar21 = (ulong)(iVar20 + 2);
      goto LAB_0043f48c;
    }
    if (pcVar11[1] != '(') {
LAB_0043f654:
      if (locale_mb_cur_max < 2) {
LAB_0043f694:
        uVar13 = iVar20 + 1;
      }
      else {
        iVar8 = FUN_0043db6c(bVar1);
        if (iVar8 == 0) {
          local_38 = local_8;
          uVar21 = mbrlen(pcVar11,uVar12 - lVar16,&local_8);
        }
        else {
          uVar21 = 1;
        }
        if (0xfffffffffffffffd < uVar21) {
          local_8 = local_38;
          goto LAB_0043f694;
        }
        uVar13 = iVar20 + (int)uVar21;
        if (uVar21 == 0) {
          uVar13 = iVar20 + 1;
        }
      }
      uVar21 = (ulong)uVar13;
      bVar5 = iVar7 != 1;
      if (((bVar1 != 0x25 || bVar5) || ((int)(uVar13 - *param_2) < 2)) &&
         ((uVar18 != 0x23 || bVar5 || ((int)(uVar13 - *param_2) < 2)))) {
        if ((uVar18 == 0x2f && !bVar5) && (1 < (int)(uVar13 - *param_2))) {
          iVar7 = 0x80;
          goto LAB_0043f48c;
        }
        if ((uVar18 != 0x5e || bVar5) || ((int)(uVar13 - *param_2) < 2)) {
          if (uVar18 != 0x2c || bVar5) {
            if (iVar7 != 1) {
              if (iVar7 == 2) {
                pcVar11 = strchr("#%^,~:-=?+/",uVar18);
                iVar7 = 2;
                if (pcVar11 == (char *)0x0) {
                  iVar7 = 4;
                }
              }
              goto LAB_0043f48c;
            }
          }
          else if (1 < (int)(uVar13 - *param_2)) goto LAB_0043f794;
          pcVar11 = strchr("#%^,~:-=?+/",uVar18);
          if (pcVar11 != (char *)0x0) {
            iVar7 = 2;
          }
          goto LAB_0043f48c;
        }
      }
LAB_0043f794:
      iVar7 = 0x40;
      goto LAB_0043f48c;
    }
    local_c = iVar20 + 2;
    extract_command_subst(param_1,&local_c,(uint)param_4 | 1);
  }
  else {
    if (uVar18 == 0x7d) {
      iVar9 = iVar9 + -1;
      if (iVar9 == 0) goto LAB_0043f820;
LAB_0043f54c:
      uVar21 = (ulong)(iVar20 + 1);
      goto LAB_0043f48c;
    }
    if (uVar18 != 0x60) {
      if (uVar18 == 0x22) {
        local_c = iVar20 + 1;
        uVar14 = 0;
        uVar21 = FUN_0043f864(param_1,uVar12,local_c,0);
      }
      else {
        if (uVar18 != 0x27) goto LAB_0043f654;
        if ((((posixly_correct != 0) && (0x2a < shell_compatibility_level)) && (iVar7 != 0x40)) &&
           ((param_3 & 3) != 0)) {
          if (locale_mb_cur_max < 2) goto LAB_0043f54c;
          iVar8 = FUN_0043db6c(0x27);
          if (iVar8 == 0) {
            local_30 = local_8;
            uVar21 = mbrlen(pcVar11,uVar12 - lVar16,&local_8);
          }
          else {
            uVar21 = 1;
          }
          if (uVar21 < 0xfffffffffffffffe) {
            uVar13 = iVar20 + (int)uVar21;
            if (uVar21 == 0) {
              uVar13 = iVar20 + 1;
            }
            uVar21 = (ulong)uVar13;
            goto LAB_0043f48c;
          }
          local_8 = local_30;
          goto LAB_0043f54c;
        }
        local_c = iVar20 + 1;
        uVar14 = 0;
        uVar21 = FUN_0043eb7c(param_1,uVar12,local_c,0);
      }
      uVar21 = uVar21 & 0xffffffff;
      goto LAB_0043f48c;
    }
    local_c = iVar20 + 1;
    FUN_0043f26c(param_1,&local_c,"`",(uint)param_4 | 1);
    if (uVar12 <= (ulong)(long)(int)local_c) {
      uVar21 = uVar12 & 0xffffffff;
      mVar19.__count = 0;
      mVar19.__value.__wch = 0;
      uVar13 = local_c;
      goto LAB_0043f820;
    }
  }
  uVar14 = (ulong)local_c;
  uVar21 = (ulong)(local_c + 1);
  goto LAB_0043f48c;
LAB_0043f820:
  if (mVar19.__count == 0 && iVar9 != 0) {
    if (no_longjmp_on_fatal_error == 0) {
      last_command_exit_value = 1;
      report_error("bad substitution: no closing `%s\' in %s",&DAT_004923ec);
      auVar22 = FUN_0043dc88(2);
      uVar12 = auVar22._8_8_;
      lVar16 = auVar22._0_8_;
      param_1 = param_1 & 0xffffffff;
      mStack_a8.__count = 0;
      mStack_a8.__value.__wch = 0;
      bVar5 = false;
      bVar3 = false;
LAB_0043f8a8:
      do {
        while( true ) {
          iVar7 = (int)param_1;
          lVar15 = (long)iVar7;
          pcVar11 = (char *)(lVar16 + lVar15);
          cVar2 = *(char *)(lVar16 + lVar15);
          if (cVar2 == '\0') {
            return param_1;
          }
          if (!bVar5) break;
          if (locale_mb_cur_max < 2) {
LAB_0043f8f8:
            uVar18 = iVar7 + 1;
          }
          else {
            iVar9 = FUN_0043db6c();
            if (iVar9 == 0) {
              mStack_b8 = mStack_a8;
              uVar14 = mbrlen(pcVar11,uVar12 - lVar15,&mStack_a8);
            }
            else {
              uVar14 = 1;
            }
            if (0xfffffffffffffffd < uVar14) {
              mStack_a8 = mStack_b8;
              goto LAB_0043f8f8;
            }
LAB_0043fa5c:
            uVar18 = iVar7 + (int)uVar14;
            if (uVar14 == 0) {
              uVar18 = iVar7 + 1;
            }
          }
          param_1 = (ulong)uVar18;
          bVar5 = false;
        }
        if (cVar2 == '\\') {
          param_1 = (ulong)(iVar7 + 1);
          bVar5 = true;
          goto LAB_0043f8a8;
        }
        bVar6 = cVar2 != '`';
        if (bVar3) {
          bVar3 = bVar6;
          if (1 < locale_mb_cur_max) {
            iVar9 = FUN_0043db6c();
            mVar4 = mStack_a8;
            if (iVar9 == 0) {
              uVar14 = mbrlen(pcVar11,uVar12 - lVar15,&mStack_a8);
              mVar17 = mVar4;
            }
            else {
              uVar14 = 1;
            }
            if (uVar14 < 0xfffffffffffffffe) {
              uVar18 = iVar7 + (int)uVar14;
              if (uVar14 == 0) {
                uVar18 = iVar7 + 1;
              }
              param_1 = (ulong)uVar18;
              goto LAB_0043f8a8;
            }
            mStack_a8 = mVar17;
          }
          param_1 = (ulong)(iVar7 + 1);
          goto LAB_0043f8a8;
        }
        if (bVar6) {
          if (cVar2 == '$') {
            cVar2 = pcVar11[1];
            if (cVar2 == '(' || cVar2 == '{') {
              iStack_ac = iVar7 + 2;
              if (cVar2 == '(') {
                extract_command_subst(lVar16,&iStack_ac,uVar13 | 1);
              }
              else {
                FUN_0043f408(lVar16,&iStack_ac,1);
              }
              iVar7 = iStack_ac;
              if (uVar12 <= (ulong)(long)iStack_ac) {
                return uVar12 & 0xffffffff;
              }
              goto LAB_0043f8f8;
            }
          }
          else if (cVar2 == '\"') {
            return (ulong)(iVar7 + 1);
          }
          if (1 < locale_mb_cur_max) {
            iVar9 = FUN_0043db6c();
            mVar4 = mStack_a8;
            if (iVar9 == 0) {
              uVar14 = mbrlen(pcVar11,uVar12 - lVar15,&mStack_a8);
              mVar19 = mVar4;
            }
            else {
              uVar14 = 1;
            }
            if (uVar14 < 0xfffffffffffffffe) goto LAB_0043fa5c;
            mStack_a8 = mVar19;
          }
          goto LAB_0043f8f8;
        }
        param_1 = (ulong)(iVar7 + 1);
        bVar3 = true;
        bVar5 = false;
      } while( true );
    }
    uVar12 = 0;
    *param_2 = (uint)uVar21;
  }
  else {
    if ((param_4 & 1) == 0) {
      uVar12 = substring(param_1,*param_2,uVar21);
    }
    else {
      uVar12 = 0;
    }
    *param_2 = (uint)uVar21;
  }
  return uVar12;
}

