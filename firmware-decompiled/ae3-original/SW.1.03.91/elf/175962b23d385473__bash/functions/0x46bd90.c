// 功能：读取 builtin。
// rea decompile_all
// name: read_builtin
// address: 0x46bd90
// body: available
// range: 0x46bd90-0x46d0db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x46c418 to 0x418120 <EXTERNAL>::siglongjmp (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint read_builtin(undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  long *plVar11;
  mbstate_t mVar12;
  bool bVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  __off64_t _Var19;
  int *piVar20;
  char *pcVar21;
  size_t sVar22;
  byte *pbVar23;
  ssize_t sVar24;
  size_t sVar25;
  long lVar26;
  long lVar27;
  void *__ptr;
  undefined8 uVar28;
  undefined1 *__ptr_00;
  undefined8 uVar29;
  byte *pbVar30;
  undefined1 *puVar31;
  byte *pbVar32;
  uint uVar33;
  ulong uVar34;
  char *pcVar35;
  byte *local_1d8;
  int local_1c8;
  int local_1c0;
  int local_1bc;
  uint local_1b8;
  byte *local_1a8;
  byte *local_1a0;
  char *local_198;
  void *local_190;
  int local_184;
  uint local_180;
  int local_17c;
  int local_178;
  int local_174;
  long *local_170;
  int local_168;
  int local_164;
  byte local_152;
  byte local_151;
  int local_150;
  wchar_t wStack_14c;
  long local_148;
  long local_140;
  ulong local_138;
  byte *local_130;
  char *local_128;
  mbstate_t local_120;
  byte local_118 [24];
  termios tStack_100;
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [16];
  uint local_70;
  
  bVar5 = false;
  sigalrm_seen = 0;
  bVar9 = false;
  local_1d8 = (byte *)0x0;
  bVar13 = false;
  local_1c0 = 0;
  local_1bc = 0;
  bVar8 = false;
  local_1a8 = (byte *)0x0;
  local_1a0 = (byte *)0x0;
  local_190 = (void *)0x0;
  local_184 = 0;
  local_180 = 0;
  local_17c = 0;
  local_178 = 0;
  local_164 = 0;
  local_150 = 0;
  DAT_004b29b0 = 0;
  DAT_004b29c0 = 10;
  cVar10 = '\0';
  reset_internal_getopt();
LAB_0046be18:
  iVar15 = internal_getopt(param_1,"ersa:d:i:n:p:t:u:N:");
  plVar11 = loptend;
  if (iVar15 != -1) {
    if (iVar15 == 0x69) {
      local_1d8 = list_optarg;
      goto LAB_0046be18;
    }
    if (iVar15 < 0x6a) {
      if (iVar15 == 0x61) {
        local_1a8 = list_optarg;
        goto LAB_0046be18;
      }
      if (0x61 < iVar15) {
        if (iVar15 == 100) {
          DAT_004b29c0 = *list_optarg;
        }
        else {
          if (iVar15 != 0x65) {
LAB_0046be88:
            builtin_usage();
            return 0x102;
          }
          local_180 = 1;
        }
        goto LAB_0046be18;
      }
      if (iVar15 == -99) {
        builtin_help();
        return 0x102;
      }
      if (iVar15 != 0x4e) goto LAB_0046be88;
      DAT_004b29c0 = 0xff;
      cVar10 = '\x01';
    }
    else {
      if (iVar15 == 0x72) {
        bVar9 = true;
        goto LAB_0046be18;
      }
      if (0x72 < iVar15) {
        if (iVar15 == 0x74) {
          iVar15 = uconvert(list_optarg,&local_148,&local_140);
          if (((iVar15 != 0) && (-1 < local_148)) && (-1 < local_140)) {
            bVar5 = true;
            local_17c = (int)local_140;
            local_178 = (int)local_148;
            goto LAB_0046be18;
          }
          pcVar35 = "%s: invalid timeout specification";
        }
        else {
          if (iVar15 < 0x74) {
            bVar8 = true;
            goto LAB_0046be18;
          }
          if (iVar15 != 0x75) goto LAB_0046be88;
          iVar15 = legal_number(list_optarg,&local_138);
          uVar34 = local_138;
          if (((iVar15 != 0) && (-1 < (long)local_138)) &&
             (local_164 = (int)local_138, local_138 == (long)local_164)) {
            iVar15 = sh_validfd(local_138 & 0xffffffff);
            if (iVar15 == 0) {
              piVar20 = __errno_location();
              pcVar35 = strerror(*piVar20);
              builtin_error("%d: invalid file descriptor: %s",uVar34 & 0xffffffff,pcVar35);
              return 1;
            }
            goto LAB_0046be18;
          }
          pcVar35 = "%s: invalid file descriptor specification";
        }
        builtin_error(pcVar35,list_optarg);
        return 1;
      }
      if (iVar15 != 0x6e) {
        if (iVar15 != 0x70) goto LAB_0046be88;
        local_1a0 = list_optarg;
        goto LAB_0046be18;
      }
    }
    iVar15 = legal_number(list_optarg,&local_138);
    if (((iVar15 == 0) || ((long)local_138 < 0)) ||
       (local_184 = (int)local_138, local_138 != (long)local_184)) {
      sh_invalidnum(list_optarg);
      return 1;
    }
    goto LAB_0046be18;
  }
  local_170 = loptend;
  if (((bVar5) && (local_178 == 0)) && (local_17c == 0)) {
    iVar15 = input_avail(local_164);
    return (uint)(iVar15 == 0);
  }
  if (((loptend != (long *)0x0) &&
      (iVar15 = legal_identifier(*(undefined8 *)loptend[1]), iVar15 == 0)) &&
     (iVar15 = valid_array_reference(*(undefined8 *)plVar11[1],0), iVar15 == 0)) {
    sh_invalidid(*(undefined8 *)plVar11[1]);
    return 1;
  }
  if (cVar10 != '\0') {
    DAT_004b29c0 = 0xff;
  }
  local_198 = (char *)getifs();
  if (local_198 == (char *)0x0) {
    local_198 = "";
  }
  if (cVar10 != '\0') {
    local_198 = "";
  }
  bVar7 = false;
  bVar6 = false;
  for (local_128 = local_198; cVar14 = *local_128, cVar14 != '\0'; local_128 = local_128 + 1) {
    bVar6 = (bool)(bVar6 | cVar14 == '\x01');
    bVar7 = (bool)(bVar7 | cVar14 == '\x7f');
  }
  local_1c8 = 0x70;
  local_130 = (byte *)xmalloc(0x70);
  *local_130 = 0;
  if ((!bVar5) && (local_128 = (char *)get_string_value("TMOUT"), local_128 != (char *)0x0)) {
    iVar15 = uconvert(local_128,&local_148,&local_140);
    if ((iVar15 == 0) || (local_148 < 0)) {
      local_17c = 0;
      local_178 = 0;
    }
    else {
      local_178 = (int)local_148;
      local_17c = (int)local_140;
      if (local_140 < 0) {
        local_178 = 0;
        local_17c = 0;
      }
    }
  }
  begin_unwind_frame("read_builtin");
  if (((interactive == 0) && (-1 < default_buffered_input)) &&
     (iVar15 = fd_is_bash_input(local_164), iVar15 != 0)) {
    sync_buffered_stream(default_buffered_input);
  }
  iVar15 = isatty(local_164);
  if (iVar15 == 0) {
    _Var19 = lseek64(local_164,0,1);
    if (_Var19 < 0) {
      piVar20 = __errno_location();
      bVar13 = *piVar20 == 0x1d;
    }
    else {
      bVar13 = false;
    }
  }
  if ((((local_1a0 != (byte *)0x0) || (local_180 != 0)) || (bVar8)) && (iVar15 == 0)) {
    local_1d8 = (byte *)0x0;
    bVar8 = false;
    local_1a0 = (byte *)0x0;
    local_180 = 0;
  }
  if (local_180 != 0) {
    add_unwind_protect(xfree,0);
  }
  if (((local_178 == 0) && (local_17c == 0)) ||
     ((iVar16 = FUN_0047ef90(local_164,auStack_80), -1 < iVar16 && ((local_70 & 0xf000) != 0x8000)))
     ) {
    if ((local_178 == 0) && (local_17c == 0)) {
      local_178 = local_17c;
      goto LAB_0046c394;
    }
    local_168 = 0;
    iVar16 = __sigsetjmp(alrmbuf,0);
    if (iVar16 == 0) {
      if (interactive_shell == 0) {
        initialize_terminating_signals();
      }
      DAT_004b2978 = set_signal_handler(0xe,&LAB_0046bc04);
      add_unwind_protect(FUN_0046bc14,0);
      if (local_180 != 0) {
        add_unwind_protect(&LAB_0046bd70,0);
        add_unwind_protect(bashline_reset_event_hook,0);
      }
      falarm(local_178,local_17c);
      goto LAB_0046c394;
    }
    sigalrm_seen = 0;
    local_130[local_150] = 0;
    if (local_150 == 0) {
      pbVar23 = (byte *)xmalloc(1);
      *pbVar23 = 0;
    }
    else {
      sVar22 = strlen((char *)local_130);
      pbVar23 = (byte *)xmalloc(sVar22 + 1);
      strcpy((char *)pbVar23,(char *)local_130);
    }
    run_unwind_frame("read_builtin");
    uVar33 = 0x8e;
    local_130 = pbVar23;
  }
  else {
    local_178 = 0;
    local_17c = local_178;
LAB_0046c394:
    local_168 = 0;
    local_174 = 0;
    if ((local_184 < 1) && (DAT_004b29c0 == 10)) {
      if (bVar8) {
        DAT_004b29c8 = local_164;
        ttgetattr(local_164,&tStack_100);
        DAT_004b29d0 = &tStack_100;
        memcpy(auStack_c0,&tStack_100,0x3c);
        local_150 = ttfd_noecho(local_164,auStack_c0);
LAB_0046c520:
        if (local_150 < 0) {
          sh_ttyerror(1);
        }
        DAT_004b29b0 = 1;
        add_unwind_protect(FUN_0046bcf0);
        if (interactive_shell == 0) {
          initialize_terminating_signals();
        }
      }
    }
    else if (local_180 == 0) {
      if (iVar15 != 0) {
        DAT_004b29c8 = local_164;
        ttgetattr(local_164,&tStack_100);
        DAT_004b29d0 = &tStack_100;
        memcpy(auStack_c0,&tStack_100,0x3c);
        if (bVar8) {
          local_150 = ttfd_cbreak(local_164);
        }
        else {
          local_150 = ttfd_onechar(local_164,auStack_c0);
        }
        goto LAB_0046c520;
      }
    }
    else {
      if (0 < local_184) {
        unwind_protect_mem(&rl_num_chars_to_read,4);
        rl_num_chars_to_read = local_184;
      }
      bVar4 = DAT_004b29c0;
      uVar34 = (ulong)DAT_004b29c0;
      if (DAT_004b29c0 != 10) {
        if (bash_readline_initialized == 0) {
          initialize_readline();
        }
        lVar27 = rl_get_keymap();
        bVar3 = *(byte *)(lVar27 + 0xd0);
        *(undefined1 *)(lVar27 + 0xd0) = 0;
        DAT_004b2980 = (uint)bVar3;
        DAT_004b2988 = *(undefined8 *)(lVar27 + 0xd8);
        *(code **)(lVar27 + 0xd8) = rl_insert;
        lVar26 = uVar34 * 0x10;
        DAT_004b2990 = bVar4;
        DAT_004b2994 = (uint)*(byte *)(lVar27 + lVar26);
        DAT_004b2998 = *(undefined8 *)(lVar27 + lVar26 + 8);
        *(undefined1 *)(lVar27 + lVar26) = 0;
        *(code **)(lVar27 + lVar26 + 8) = rl_newline;
        add_unwind_protect(FUN_0046bc3c,0);
      }
    }
    add_unwind_protect(xfree,local_130);
    if (sigalrm_seen != 0) goto LAB_0046c40c;
    if (local_184 < 1) {
      if (DAT_004b29c0 == 10) {
        cVar14 = '\0';
        if (bVar13 != false) {
          cVar14 = bVar13;
        }
      }
      else {
        cVar14 = '\x01';
      }
    }
    else {
      cVar14 = cVar10;
      if (iVar15 != 0) {
        cVar14 = '\0';
      }
      cVar14 = cVar14 + '\x01';
    }
    if ((local_1a0 != (byte *)0x0) && (local_180 == 0)) {
      fputs((char *)local_1a0,stderr);
      fflush(stderr);
    }
    if (local_1a0 == (byte *)0x0) {
      local_1a0 = &DAT_00492f93;
    }
    pcVar35 = (char *)0x0;
    iVar16 = 0;
    bVar5 = false;
LAB_0046c61c:
    iVar1 = sigalrm_seen;
    if (sigalrm_seen != 0) goto LAB_0046c40c;
    if (local_180 != 0) {
      if (local_190 != (void *)0x0) {
        if (*(char *)((long)local_190 + (long)local_1bc) == '\0') {
          xfree(local_190);
          local_190 = (void *)0x0;
        }
        if (local_190 == (void *)0x0) goto LAB_0046c654;
LAB_0046c7c8:
        local_152 = *(byte *)((long)local_190 + (long)local_1bc);
        local_1bc = local_1bc + 1;
        goto LAB_0046c7e0;
      }
LAB_0046c654:
      if (bash_readline_initialized == 0) {
        initialize_readline();
      }
      DAT_004b29b8 = rl_attempted_completion_function;
      rl_attempted_completion_function = 0;
      bashline_set_event_hook();
      if (local_1d8 != (byte *)0x0) {
        DAT_004b29a0 = rl_startup_hook;
        rl_startup_hook = FUN_0046bc84;
        DAT_004b29a8 = local_1d8;
      }
      pcVar21 = (char *)readline(local_1a0);
      rl_attempted_completion_function = DAT_004b29b8;
      DAT_004b29b8 = 0;
      bashline_reset_event_hook();
      uVar33 = local_180;
      if (pcVar21 == (char *)0x0) {
        local_190 = (void *)0x0;
      }
      else {
        sVar22 = strlen(pcVar21);
        iVar17 = (int)sVar22;
        local_190 = (void *)xrealloc(pcVar21,(long)(iVar17 + 2));
        *(byte *)((long)local_190 + (long)iVar17) = DAT_004b29c0;
        local_1bc = iVar1;
        *(undefined1 *)((long)local_190 + (long)(iVar17 + 1)) = 0;
        if (local_190 != (void *)0x0) goto LAB_0046c7c8;
      }
      goto LAB_0046c6b4;
    }
    if (bVar5) {
      if (pcVar35 == (char *)0x0) {
        pcVar35 = (char *)get_string_value(&DAT_0047f5ae);
      }
      pcVar21 = "";
      if (pcVar35 != (char *)0x0) {
        pcVar21 = pcVar35;
      }
      fputs(pcVar21,stderr);
      fflush(stderr);
    }
    if (cVar14 == '\x02') {
      if (posixly_correct == 0) {
        iVar16 = zreadn(local_164,&local_152,(long)(local_184 - local_1c0));
      }
      else {
LAB_0046c8e8:
        sVar24 = zreadintr(local_164,&local_152,1);
        iVar16 = (int)sVar24;
      }
    }
    else if (cVar14 == '\0') {
      if (posixly_correct == 0) {
        iVar16 = zreadc(local_164,&local_152);
      }
      else {
        iVar16 = zreadcintr(local_164);
      }
    }
    else {
      if (posixly_correct != 0) goto LAB_0046c8e8;
      iVar16 = zread(local_164);
    }
    if (iVar16 < 1) {
      if (iVar16 == 0) {
        local_1b8 = 0;
      }
      else {
        piVar20 = __errno_location();
        if (*piVar20 == 4) {
          if (terminating_signal == 0) {
            if (interrupt_state == 0) goto LAB_0046c948;
            local_1b8 = 2;
          }
          else {
            local_1b8 = terminating_signal;
            if (terminating_signal == 0) {
LAB_0046c948:
              local_1b8 = trapped_signal_received;
            }
          }
          run_pending_traps();
        }
        else {
          local_1b8 = local_180;
        }
      }
      if ((terminating_signal != 0) && (DAT_004b29b0 != 0)) {
        FUN_0046bcf0(&DAT_004b29c8);
      }
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
      uVar33 = 1;
      goto LAB_0046c6b4;
    }
    if (sigalrm_seen != 0) goto LAB_0046c40c;
    if (terminating_signal != 0) {
      termsig_handler(terminating_signal);
    }
    bVar5 = false;
    if (interrupt_state != 0) {
      throw_to_top_level();
    }
LAB_0046c7e0:
    iVar1 = sigalrm_seen;
    if (sigalrm_seen != 0) goto LAB_0046c40c;
    if (local_1c8 <= local_150 + 4) {
      local_1c8 = local_1c8 + 0x80;
      pbVar23 = (byte *)xrealloc(local_130,(long)local_1c8);
      if (local_130 != pbVar23) {
        local_130 = pbVar23;
        remove_unwind_protect();
        add_unwind_protect(xfree,local_130);
      }
    }
    if (local_174 == 0) {
      if (local_152 == 0x5c) {
        if (!bVar9) {
          local_174 = 1;
          if (!bVar6) {
            local_168 = local_168 + 1;
            local_130[local_150] = 1;
            local_150 = local_150 + 1;
          }
          goto LAB_0046c61c;
        }
        if (cVar10 == '\0') goto LAB_0046ca90;
LAB_0046cbd4:
        if ((!bVar7) && (local_152 == 0x7f)) {
LAB_0046cbe4:
          local_168 = local_168 + 1;
          local_130[local_150] = 1;
          local_150 = local_150 + 1;
        }
      }
      else {
        if (cVar10 == '\0') {
LAB_0046ca90:
          uVar33 = 0;
          if (DAT_004b29c0 == local_152) goto LAB_0046c6b4;
        }
        if (local_152 != 0) {
          if ((bVar6) || (local_152 != 1)) goto LAB_0046cbd4;
          goto LAB_0046cbe4;
        }
        if (DAT_004b29c0 != 0) goto LAB_0046c61c;
      }
    }
    else {
      if (local_152 == 10) {
        local_150 = local_150 + -1;
        local_174 = interactive;
        if (interactive != 0) {
          local_174 = iVar1;
          bVar13 = (bool)(bVar9 ^ 1);
          if (iVar15 == 0) {
            bVar13 = false;
          }
          if (bVar13) {
            bVar5 = true;
          }
        }
        goto LAB_0046c61c;
      }
      local_174 = iVar1;
    }
    iVar1 = local_150 + 1;
    local_130[local_150] = local_152;
    local_150 = iVar1;
    if (sigalrm_seen != 0) goto LAB_0046c40c;
    if (0 < local_184) {
      sVar22 = __ctype_get_mb_cur_max();
      pbVar23 = local_130;
      iVar1 = local_150;
      if ((1 < sVar22) &&
         ((*(uint *)(is_basic_table + (ulong)(local_152 >> 5) * 4) >> (ulong)(local_152 & 0x1f) & 1)
          == 0)) {
        sVar22 = 1;
        local_130[local_150] = 0;
        local_120.__count = 0;
        local_120.__value.__wch = 0;
        local_118[0] = local_152;
        while( true ) {
          mVar12 = local_120;
          iVar17 = (int)sVar22;
          sVar25 = mbrtowc(&wStack_14c,(char *)local_118,sVar22,&local_120);
          if (sVar25 != 0xfffffffffffffffe) break;
          local_120 = mVar12;
          if (cVar14 == '\0') {
            iVar18 = zreadc(local_164,&local_151);
          }
          else {
            iVar18 = zread(local_164,&local_151,1);
          }
          if (iVar18 < 0) break;
          local_118[sVar22] = local_151;
          sVar22 = sVar22 + 1;
        }
        if (iVar17 != 1) {
          lVar26 = 1;
          do {
            lVar27 = iVar1 + lVar26;
            pbVar30 = local_118 + lVar26;
            lVar26 = lVar26 + 1;
            pbVar23[lVar27 + -1] = *pbVar30;
          } while ((int)lVar26 < iVar17);
        }
        local_150 = iVar17 + -1 + local_150;
      }
    }
    local_1c0 = local_1c0 + 1;
    if ((local_184 < 1) || (local_1c0 < local_184)) goto LAB_0046c61c;
    uVar33 = 0;
LAB_0046c6b4:
    local_130[local_150] = 0;
    if (sigalrm_seen != 0) {
LAB_0046c40c:
                    /* WARNING: Subroutine does not return */
      siglongjmp((__jmp_buf_tag *)alrmbuf,1);
    }
    if (local_180 != 0) {
      free(local_190);
    }
    if (iVar16 < 0) {
      piVar20 = __errno_location();
      iVar15 = *piVar20;
      if (iVar15 != 4) {
        pcVar35 = strerror(iVar15);
        builtin_error("read error: %d: %s",local_164,pcVar35);
      }
      run_unwind_frame("read_builtin");
      if (iVar15 == 4) {
        return local_1b8 + 0x80;
      }
      return 1;
    }
    if ((local_178 != 0) || (local_17c != 0)) {
      FUN_0046bc14();
    }
    if ((local_184 < 1) && (DAT_004b29c0 == 10)) {
      if (bVar8) {
LAB_0046cd1c:
        FUN_0046bcf0(&DAT_004b29c8);
      }
    }
    else if (local_180 == 0) {
      if (iVar15 != 0) goto LAB_0046cd1c;
    }
    else {
      if (0 < local_184) {
        rl_num_chars_to_read = 0;
      }
      if (DAT_004b29c0 != 10) {
        FUN_0046bc3c(0);
      }
    }
    if (cVar14 == '\0') {
      zsyncfd(local_164);
    }
    discard_unwind_frame("read_builtin");
  }
  pbVar23 = local_130;
  if (local_1a8 != (byte *)0x0) {
    iVar15 = legal_identifier(local_1a8);
    if (iVar15 == 0) {
      sh_invalidid(local_1a8);
    }
    else {
      lVar26 = find_or_make_array_variable(local_1a8,1);
      if (lVar26 != 0) {
        uVar2 = *(uint *)(lVar26 + 0x28);
        if ((uVar2 >> 6 & 1) == 0) {
          if ((uVar2 >> 0xc & 1) != 0) {
            *(uint *)(lVar26 + 0x28) = uVar2 & 0xffffefff;
          }
          array_flush(*(undefined8 *)(lVar26 + 8));
          lVar27 = list_string(local_130,local_198,0);
          if (lVar27 != 0) {
            if (local_168 == 0) {
              word_list_remove_quoted_nulls();
            }
            else {
              dequote_list();
            }
            assign_array_var_from_word_list(lVar26,lVar27,0);
            dispose_words(lVar27);
          }
          goto LAB_0046cd9c;
        }
        builtin_error("%s: cannot convert associative to indexed array",local_1a8);
      }
    }
    pbVar23 = local_130;
    goto LAB_0046c328;
  }
  if (plVar11 == (long *)0x0) {
    if (local_168 == 0) {
      lVar26 = bind_variable("REPLY",local_130,0);
    }
    else {
      __ptr = (void *)dequote_string(local_130);
      lVar26 = bind_variable("REPLY",__ptr,0);
      free(__ptr);
    }
    if ((lVar26 == 0) || ((*(uint *)(lVar26 + 0x28) & 0x4002) != 0)) {
      uVar33 = 1;
    }
    else {
      *(uint *)(lVar26 + 0x28) = *(uint *)(lVar26 + 0x28) & 0xffffefff;
    }
LAB_0046cd9c:
    pbVar23 = local_130;
LAB_0046cda0:
    xfree(pbVar23);
    return uVar33;
  }
  while (((*local_198 != '\0' && (bVar4 = *local_130, (bVar4 == 0x20 || bVar4 == 9) || bVar4 == 10))
         && (ifs_cmap[(int)(uint)bVar4] != '\0'))) {
    local_130 = local_130 + 1;
  }
  for (; *local_170 != 0; local_170 = (long *)*local_170) {
    uVar28 = *(undefined8 *)local_170[1];
    iVar15 = legal_identifier(uVar28);
    if ((iVar15 == 0) && (iVar15 = valid_array_reference(uVar28,0), iVar15 == 0)) goto LAB_0046cf1c;
    if (*local_130 == 0) {
      lVar26 = FUN_0046bd14(uVar28,&DAT_00492f93);
    }
    else {
      __ptr_00 = (undefined1 *)get_word_from_string(&local_130,local_198,&local_128);
      if (__ptr_00 == (undefined1 *)0x0) {
        puVar31 = &DAT_00492f93;
LAB_0046cf8c:
        lVar26 = FUN_0046bd14(uVar28,puVar31);
      }
      else {
        *local_128 = '\0';
        if (local_168 == 0) {
          puVar31 = __ptr_00;
          goto LAB_0046cf8c;
        }
        uVar29 = dequote_string();
        lVar26 = FUN_0046bd14(uVar28,uVar29);
        xfree(uVar29);
      }
      if (__ptr_00 != (undefined1 *)0x0) {
        free(__ptr_00);
      }
    }
    if (lVar26 == 0) goto LAB_0046c328;
    stupidly_hack_special_variables(uVar28);
    *(uint *)(lVar26 + 0x28) = *(uint *)(lVar26 + 0x28) & 0xffffefff;
  }
  iVar15 = legal_identifier(*(undefined8 *)local_170[1]);
  if ((iVar15 != 0) || (iVar15 = valid_array_reference(*(undefined8 *)local_170[1],0), iVar15 != 0))
  {
    pbVar32 = local_130;
    pbVar30 = (byte *)0x0;
    if (*local_130 != 0) {
      pbVar30 = (byte *)get_word_from_string(&local_130,local_198,&local_128);
      if (*local_130 == 0) {
        local_130 = pbVar30;
      }
      else {
        local_130 = (byte *)strip_trailing_ifs_whitespace(pbVar32,local_198,local_168);
      }
    }
    if (((local_168 == 0) || (local_130 == (byte *)0x0)) || (*local_130 == 0)) {
      pbVar32 = local_130;
      if (local_130 == (byte *)0x0) {
        pbVar32 = &DAT_00492f93;
      }
      lVar26 = FUN_0046bd14(*(undefined8 *)local_170[1],pbVar32);
    }
    else {
      uVar28 = dequote_string(local_130);
      lVar26 = FUN_0046bd14(*(undefined8 *)local_170[1],uVar28);
      xfree(uVar28);
    }
    if (lVar26 == 0) {
      uVar33 = 1;
    }
    else {
      stupidly_hack_special_variables(*(undefined8 *)local_170[1]);
      *(uint *)(lVar26 + 0x28) = *(uint *)(lVar26 + 0x28) & 0xffffefff;
    }
    if (pbVar30 != (byte *)0x0) {
      free(pbVar30);
    }
    goto LAB_0046cda0;
  }
  uVar28 = *(undefined8 *)local_170[1];
LAB_0046cf1c:
  sh_invalidid(uVar28);
LAB_0046c328:
  xfree(pbVar23);
  return 1;
}

