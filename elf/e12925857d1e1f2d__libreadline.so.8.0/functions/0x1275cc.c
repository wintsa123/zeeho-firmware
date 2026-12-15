// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: FUN_001275cc
// address: 0x1275cc
// body: available
// range: 0x1275cc-0x127b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_001275cc(char *param_1,byte param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  size_t sVar9;
  char *__s;
  char *pcVar10;
  undefined4 *puVar11;
  long lVar12;
  char *pcVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  char *pcVar20;
  int local_34;
  char *local_30;
  int local_24;
  
  if (((rl_prompt == param_1) == (bool)(param_2 & 1)) || (_rl_show_mode_in_prompt == 0)) {
    __s = param_1;
  }
  else {
    if (rl_editing_mode == 1) {
      if (_rl_emacs_mode_str != (char *)0x0) {
        piVar8 = &_rl_emacs_modestr_len;
        pcVar10 = _rl_emacs_mode_str;
        goto LAB_00127650;
      }
      pcVar10 = "@";
      iVar17 = 1;
    }
    else if (_rl_keymap == &vi_insertion_keymap) {
      if (_rl_vi_ins_mode_str == (char *)0x0) {
        pcVar10 = "(ins)";
        iVar17 = 5;
      }
      else {
        piVar8 = &_rl_vi_ins_modestr_len;
        pcVar10 = _rl_vi_ins_mode_str;
LAB_00127650:
        iVar17 = *piVar8;
      }
    }
    else {
      if (_rl_vi_cmd_mode_str != (char *)0x0) {
        piVar8 = &_rl_vi_cmd_modestr_len;
        pcVar10 = _rl_vi_cmd_mode_str;
        goto LAB_00127650;
      }
      pcVar10 = "(cmd)";
      iVar17 = 5;
    }
    sVar9 = strlen(param_1);
    __s = (char *)xmalloc((long)(iVar17 + (int)sVar9 + 1));
    memcpy(__s,pcVar10,(long)iVar17);
    strcpy(__s + iVar17,param_1);
  }
  sVar9 = __ctype_get_mb_cur_max();
  iVar17 = (int)sVar9;
  if (_rl_screenwidth == 0) {
    _rl_get_screen_size(0,0);
  }
  if ((iVar17 < 2) || (rl_byte_oriented != 0)) {
    pcVar10 = strchr(__s,1);
    sVar9 = strlen(__s);
    if (pcVar10 == (char *)0x0) {
      iVar5 = _rl_screenwidth;
      if (_rl_screenwidth < 1) {
        iVar5 = 0x50;
      }
      iVar18 = (int)sVar9;
      if (iVar18 < iVar5) {
        if (__s == param_1) {
          pcVar10 = (char *)xmalloc(sVar9 + 1);
          __s = strcpy(pcVar10,__s);
        }
        if (param_3 != (int *)0x0) {
          *param_3 = iVar18;
        }
        if (param_4 != (int *)0x0) {
          *param_4 = 0;
        }
        if (param_5 != (int *)0x0) {
          *param_5 = 0;
        }
        if (param_6 != (int *)0x0) {
          *param_6 = iVar18;
        }
        DAT_00153530 = (undefined8 *)xrealloc(DAT_00153530,8);
        *DAT_00153530 = 0xffffffff00000000;
        return __s;
      }
    }
  }
  sVar9 = strlen(__s);
  iVar5 = (int)sVar9;
  pcVar10 = (char *)xmalloc((long)(iVar5 + 1));
  if (_rl_screenwidth < 1) {
    if (0x4f < iVar5) {
      iVar18 = 0x50;
      goto LAB_00127824;
    }
  }
  else {
    iVar18 = _rl_screenwidth;
    if (_rl_screenwidth <= iVar5) {
LAB_00127824:
      iVar19 = 0;
      if (iVar18 != 0) {
        iVar19 = iVar5 / iVar18;
      }
      iVar19 = iVar19 + 1;
      goto LAB_0012782c;
    }
  }
  iVar19 = 1;
LAB_0012782c:
  puVar11 = (undefined4 *)
            xrealloc(DAT_00153530,
                     -(ulong)(iVar19 + 1U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar19 + 1U) << 2)
  ;
  *puVar11 = 0;
  lVar12 = 0;
  DAT_00153530 = (undefined8 *)puVar11;
  while (lVar12 = lVar12 + 1, (int)lVar12 <= iVar19) {
    puVar11[lVar12] = 0xffffffff;
  }
  iVar15 = 0;
  iVar18 = 0;
  iVar19 = 0;
  bVar4 = false;
  iVar5 = 0;
  bVar1 = false;
  local_34 = 0;
  local_30 = (char *)0x0;
  local_24 = 0;
  pcVar20 = __s;
  pcVar13 = pcVar10;
  do {
    cVar2 = *pcVar20;
    if (cVar2 == '\0') break;
    if (bVar4) {
      if (cVar2 == '\x02') {
        if (pcVar20 != local_30 + 1) {
          local_34 = ((int)pcVar13 - (int)pcVar10) + -1;
        }
        bVar4 = false;
        goto LAB_00127ae4;
      }
      if (1 < iVar17) goto LAB_001279ac;
      *pcVar13 = cVar2;
LAB_00127998:
      iVar19 = iVar19 + 1;
LAB_00127938:
      pcVar13 = pcVar13 + 1;
LAB_00127a34:
      if (!bVar1) {
        if (_rl_screenwidth <= iVar18) {
          local_24 = iVar19;
        }
        bVar1 = _rl_screenwidth <= iVar18;
      }
      iVar6 = (iVar15 + 1) * _rl_screenwidth;
      if ((iVar6 <= iVar18) && (*(int *)((long)DAT_00153530 + ((long)iVar15 + 1) * 4) == -1)) {
        iVar7 = (int)((long)pcVar13 - (long)pcVar10);
        if (iVar6 < iVar18) {
          *pcVar13 = '\0';
          if ((iVar17 < 2) || (rl_byte_oriented != 0)) {
            iVar7 = iVar7 - (iVar18 - iVar6);
          }
          else {
            iVar7 = _rl_find_prev_mbchar(pcVar10,(long)pcVar13 - (long)pcVar10 & 0xffffffff,0);
          }
        }
        *(int *)((long)DAT_00153530 + ((long)iVar15 + 1) * 4) = iVar7;
        iVar15 = iVar15 + 1;
      }
    }
    else {
      if (cVar2 != '\x01') {
        if (iVar17 < 2) {
          *pcVar13 = cVar2;
LAB_00127930:
          iVar5 = iVar5 + 1;
          iVar18 = iVar18 + 1;
          goto LAB_00127938;
        }
LAB_001279ac:
        if (rl_byte_oriented != 0) {
          *pcVar13 = cVar2;
          if (bVar4) goto LAB_00127998;
          goto LAB_00127930;
        }
        uVar16 = (long)pcVar20 - (long)__s;
        iVar6 = _rl_find_next_mbchar(__s,uVar16 & 0xffffffff,1);
        uVar3 = iVar6 - (int)uVar16;
        for (uVar14 = 0; uVar3 != uVar14; uVar14 = uVar14 + 1) {
          pcVar13[uVar14] = pcVar20[uVar14];
        }
        pcVar13 = pcVar13 + uVar14;
        if (bVar4) {
          iVar19 = iVar19 + uVar3;
        }
        else {
          iVar5 = iVar5 + uVar3;
          iVar6 = FUN_001273a8(__s,uVar16 & 0xffffffff,iVar6,0);
          iVar18 = iVar18 + iVar6;
        }
        pcVar20 = pcVar20 + (uVar14 - 1);
        goto LAB_00127a34;
      }
      bVar4 = true;
      local_30 = pcVar20;
    }
LAB_00127ae4:
    pcVar20 = pcVar20 + 1;
  } while (pcVar20 != (char *)0x0);
  iVar17 = _rl_screenwidth;
  *pcVar13 = '\0';
  if (iVar17 <= iVar5) {
    iVar19 = local_24;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar5;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = local_34;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = iVar19;
  }
  if (param_6 != (int *)0x0) {
    *param_6 = iVar18;
  }
  if (__s != param_1) {
    free(__s);
  }
  return pcVar10;
}

