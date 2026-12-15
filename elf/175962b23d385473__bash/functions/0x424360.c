// 功能：功能未能确认；可见对 memcpy、reset_parser 的调用。
// rea decompile_all
// name: yyparse
// address: 0x424360
// body: available
// range: 0x424360-0x42606b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint yyparse(void)

{
  uint uVar1;
  char *param2;
  ushort uVar2;
  short sVar3;
  int iVar4;
  ulong uVar5;
  short *__dest;
  long *plVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined *puVar10;
  int *piVar11;
  long lVar12;
  short *psVar13;
  short *__src;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  long *plVar17;
  long lVar18;
  int *piVar19;
  ulong uVar20;
  long *plVar21;
  ulong unaff_x28;
  ulong local_e30;
  long *local_e28;
  long local_e18;
  short local_e10 [200];
  long alStack_c80 [400];
  
  psVar13 = local_e10;
  yynerrs = 0;
  uVar14 = 200;
  iVar15 = 0;
  local_e28 = alStack_c80;
  yychar = -2;
  uVar16 = 0;
  __src = psVar13;
  plVar21 = local_e28;
  do {
    uVar5 = uVar14 * 2;
    *psVar13 = (short)uVar16;
    __dest = __src;
    if (__src + (uVar14 - 1) <= psVar13) {
      lVar12 = (long)psVar13 - (long)__src >> 1;
      lVar18 = lVar12 + 1;
      if (uVar14 < 10000) {
        if (10000 < uVar5) {
          uVar5 = 10000;
        }
        __dest = malloc(uVar5 * 0x12 + 0xf);
        if (__dest != (short *)0x0) {
          memcpy(__dest,__src,lVar18 * 2);
          local_e28 = memcpy(__dest + uVar5,local_e28,lVar18 * 0x10);
          if (__src != local_e10) {
            free(__src);
          }
          plVar21 = local_e28 + lVar18 * 2 + -2;
          psVar13 = __dest + lVar12;
          if (psVar13 < __dest + (uVar5 - 1)) {
            uVar14 = uVar5;
            goto LAB_004244a4;
          }
          uVar16 = 1;
          goto LAB_00426060;
        }
      }
      FUN_0041e0c0();
      uVar16 = 2;
      reset_parser();
      __dest = __src;
      goto LAB_00424744;
    }
LAB_004244a4:
    if (uVar16 == 0x74) goto LAB_00424704;
    sVar3 = (&DAT_0047f8a8)[(int)uVar16];
    if (sVar3 != -0xcd) {
      if (yychar == -2) {
        if ((interactive != 0) && (current_token == 0 || current_token == 10)) {
          if (((prompt_string_pointer == (undefined8 *)0x0) ||
              (prompt_string_pointer == &ps1_prompt)) &&
             ((parse_and_execute_level == 0 && (iVar4 = time_to_check_mail(), iVar4 != 0)))) {
            check_mail();
            reset_mail_timer();
          }
          if (((DAT_004af938 == 0) && (interactive != 0)) && (bash_input - 1U < 2)) {
            FUN_0041f5dc();
          }
        }
        DAT_004af890 = DAT_004af840;
        DAT_004af840 = DAT_004af83c;
        DAT_004af83c = current_token;
        current_token = FUN_00421d40();
        puVar10 = &DAT_004b2000;
        if ((((parser_state >> 0xf & 1) != 0) && (current_token == shell_eof_token)) &&
           (current_token = 0x130, bash_input == 3)) {
          FUN_0041d890();
        }
        *(uint *)(puVar10 + 0xf0c) = *(uint *)(puVar10 + 0xf0c) & 0xffff7fff;
        yychar = current_token;
      }
      if (yychar < 1) {
        yychar = 0;
        uVar8 = 0;
      }
      else if (yychar < 0x131) {
        uVar8 = (uint)(byte)(&UNK_0047fb44)[yychar];
      }
      else {
        uVar8 = 2;
      }
      uVar1 = uVar8 + (int)sVar3;
      if ((0x27e < uVar1) || ((int)*(short *)(&DAT_0047fc76 + (long)(int)uVar1 * 2) != uVar8))
      goto LAB_00424678;
      uVar2 = *(ushort *)(&DAT_00480174 + (long)(int)uVar1 * 2);
      uVar16 = (uint)uVar2;
      uVar8 = (uint)uVar2;
      if (uVar2 == 0) goto LAB_00424688;
      plVar6 = plVar21 + 2;
      iVar15 = iVar15 - (uint)(iVar15 != 0);
      yychar = -2;
      *plVar6 = yylval;
      plVar21[3] = DAT_004b2f80;
      goto LAB_00424650;
    }
LAB_00424678:
    uVar8 = (uint)(byte)(&DAT_00480672)[(int)uVar16];
    if ((&DAT_00480672)[(int)uVar16] == 0) {
      if (iVar15 == 0) {
        yynerrs = yynerrs + 1;
        FUN_0041e0c0();
        reset_parser();
      }
      else if (iVar15 == 3) {
        if (yychar < 1) {
          if (yychar == 0) goto LAB_00426018;
        }
        else {
          yychar = -2;
        }
      }
      while (((((short)(&DAT_0047f8a8)[(int)uVar16] == -0xcd ||
               (uVar8 = (int)(short)(&DAT_0047f8a8)[(int)uVar16] + 1, 0x27e < uVar8)) ||
              (*(short *)(&DAT_0047fc76 + (long)(int)uVar8 * 2) != 1)) ||
             (uVar16 = (uint)*(ushort *)(&DAT_00480174 + (long)(int)uVar8 * 2),
             *(ushort *)(&DAT_00480174 + (long)(int)uVar8 * 2) == 0))) {
        if (__dest == psVar13) goto LAB_00426018;
        plVar21 = plVar21 + -2;
        psVar13 = psVar13 + -1;
        uVar16 = (uint)*psVar13;
      }
      plVar6 = plVar21 + 2;
      iVar15 = 3;
      *plVar6 = yylval;
      plVar21[3] = DAT_004b2f80;
      goto LAB_00424650;
    }
LAB_00424688:
    uVar20 = (ulong)(byte)(&DAT_004807c0)[(int)uVar8];
    uVar16 = 1 - (byte)(&DAT_004807c0)[(int)uVar8];
    uVar5 = -(ulong)(uVar16 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar16 << 4;
    plVar17 = *(long **)((long)plVar21 + uVar5);
    local_e18 = *(long *)((long)plVar21 + uVar5 + 8);
    switch(uVar8) {
    case 2:
      global_command = (long *)plVar21[-2];
      eof_encountered = 0;
LAB_004246ec:
      uVar16 = parser_state & 0x40;
      if ((parser_state >> 6 & 1) != 0) {
        parser_state = parser_state | 0x8000;
LAB_00424704:
        uVar16 = 0;
      }
LAB_00424744:
      if (__dest != local_e10) {
LAB_00426060:
        free(__dest);
      }
      return uVar16;
    case 3:
      global_command = (long *)0x0;
      goto LAB_004246ec;
    case 4:
      global_command = (long *)0x0;
      eof_encountered = 0;
      if (interactive == 0) {
LAB_00426018:
        uVar16 = 1;
      }
      else {
        uVar16 = (uint)(parse_and_execute_level != 0);
      }
      goto LAB_00424744;
    case 5:
      global_command = (long *)0x0;
      if (interactive == 0) {
        EOF_Reached = 1;
        uVar16 = 0;
        goto LAB_00424744;
      }
      if (EOF_Reached != 0) {
        EOF_Reached = 0;
      }
      if ((ignoreeof == 0) || (eof_encountered_limit <= eof_encountered)) {
        reset_parser();
        exit_builtin(0);
      }
      else {
        param2 = "exit";
        if (login_shell != 0) {
          param2 = "logout";
        }
        fprintf(stderr,"Use \"%s\" to leave the shell.\n",param2);
        prompt_string_pointer = (undefined8 *)0x0;
        eof_encountered = eof_encountered + 1;
        current_token = 10;
        DAT_004af83c = 10;
        FUN_0041f5dc();
      }
      goto LAB_00424704;
    case 6:
    case 0x80:
      plVar17 = (long *)make_word_list(*plVar21,0);
      break;
    case 7:
      plVar17 = (long *)make_word_list(*plVar21,plVar21[-2]);
      break;
    case 8:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,1);
      plVar17 = (long *)make_redirection(DAT_004afba8,0,DAT_004afbb0,0);
      break;
    case 9:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = (ulong)DAT_004afba8._4_4_ << 0x20;
      plVar17 = (long *)make_redirection(DAT_004afba8,1,DAT_004afbb0,0);
      break;
    case 10:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,(int)plVar21[-4]);
      plVar17 = (long *)make_redirection(DAT_004afba8,0,DAT_004afbb0,0);
      break;
    case 0xb:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,(int)plVar21[-4]);
      plVar17 = (long *)make_redirection(DAT_004afba8,1,DAT_004afbb0,0);
      break;
    case 0xc:
      DAT_004afba8 = plVar21[-4];
      DAT_004afbb0 = *plVar21;
      plVar17 = (long *)make_redirection(DAT_004afba8,0,DAT_004afbb0,1);
      break;
    case 0xd:
      DAT_004afba8 = plVar21[-4];
      DAT_004afbb0 = *plVar21;
      plVar17 = (long *)make_redirection(DAT_004afba8,1);
      break;
    case 0xe:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,1);
      plVar17 = (long *)make_redirection(DAT_004afba8,3,DAT_004afbb0,0);
      break;
    case 0xf:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,(int)plVar21[-4]);
      plVar17 = (long *)make_redirection(DAT_004afba8,3,DAT_004afbb0,0);
      break;
    case 0x10:
      DAT_004afba8 = plVar21[-4];
      DAT_004afbb0 = *plVar21;
      plVar17 = (long *)make_redirection(DAT_004afba8,3,DAT_004afbb0,1);
      break;
    case 0x11:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,1);
      plVar17 = (long *)make_redirection(DAT_004afba8,0xc,DAT_004afbb0,0);
      break;
    case 0x12:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,(int)plVar21[-4]);
      plVar17 = (long *)make_redirection(DAT_004afba8,0xc,DAT_004afbb0,0);
      break;
    case 0x13:
      DAT_004afba8 = plVar21[-4];
      DAT_004afbb0 = *plVar21;
      plVar17 = (long *)make_redirection(DAT_004afba8,0xc,DAT_004afbb0,1);
      break;
    case 0x14:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = (ulong)DAT_004afba8._4_4_ << 0x20;
      plVar17 = (long *)make_redirection(DAT_004afba8,0xb,DAT_004afbb0,0);
      break;
    case 0x15:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,(int)plVar21[-4]);
      plVar17 = (long *)make_redirection(DAT_004afba8,0xb,DAT_004afbb0,0);
      break;
    case 0x16:
      DAT_004afba8 = plVar21[-4];
      DAT_004afbb0 = *plVar21;
      plVar17 = (long *)make_redirection(DAT_004afba8,0xb,DAT_004afbb0,1);
      break;
    case 0x17:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = (ulong)DAT_004afba8._4_4_ << 0x20;
      plVar17 = (long *)make_redirection(DAT_004afba8,4,DAT_004afbb0,0);
      FUN_0041e8b8();
      break;
    case 0x18:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,(int)plVar21[-4]);
      plVar17 = (long *)make_redirection(DAT_004afba8,4,DAT_004afbb0,0);
      FUN_0041e8b8();
      break;
    case 0x19:
      DAT_004afba8 = plVar21[-4];
      DAT_004afbb0 = *plVar21;
      plVar17 = (long *)make_redirection(DAT_004afba8,4,DAT_004afbb0,1);
      FUN_0041e8b8();
      break;
    case 0x1a:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = (ulong)DAT_004afba8._4_4_ << 0x20;
      plVar17 = (long *)make_redirection(DAT_004afba8,8,DAT_004afbb0,0);
      FUN_0041e8b8();
      break;
    case 0x1b:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,(int)plVar21[-4]);
      plVar17 = (long *)make_redirection(DAT_004afba8,8,DAT_004afbb0,0);
      FUN_0041e8b8();
      break;
    case 0x1c:
      DAT_004afba8 = plVar21[-4];
      DAT_004afbb0 = *plVar21;
      plVar17 = (long *)make_redirection(DAT_004afba8,8,DAT_004afbb0,1);
      FUN_0041e8b8();
      break;
    case 0x1d:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = (ulong)DAT_004afba8._4_4_ << 0x20;
      plVar17 = (long *)make_redirection(DAT_004afba8,5,DAT_004afbb0,0);
      break;
    case 0x1e:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,(int)plVar21[-4]);
      plVar17 = (long *)make_redirection(DAT_004afba8,5,DAT_004afbb0,0);
      break;
    case 0x1f:
      DAT_004afba8 = plVar21[-4];
      DAT_004afbb0 = *plVar21;
      plVar17 = (long *)make_redirection(DAT_004afba8,5,DAT_004afbb0,1);
      break;
    case 0x20:
      DAT_004afba8 = (ulong)DAT_004afba8._4_4_ << 0x20;
      DAT_004afbb0 = CONCAT44(DAT_004afbb0._4_4_,(int)*plVar21);
      plVar17 = (long *)make_redirection(DAT_004afba8,6,DAT_004afbb0,0);
      break;
    case 0x21:
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,(int)plVar21[-4]);
      DAT_004afbb0 = CONCAT44(DAT_004afbb0._4_4_,(int)*plVar21);
      plVar17 = (long *)make_redirection(DAT_004afba8,6,DAT_004afbb0,0);
      break;
    case 0x22:
      DAT_004afba8 = plVar21[-4];
      DAT_004afbb0 = CONCAT44(DAT_004afbb0._4_4_,(int)*plVar21);
      plVar17 = (long *)make_redirection(DAT_004afba8,6,DAT_004afbb0,1);
      break;
    case 0x23:
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,1);
      DAT_004afbb0 = CONCAT44(DAT_004afbb0._4_4_,(int)*plVar21);
      plVar17 = (long *)make_redirection(DAT_004afba8,7,DAT_004afbb0,0);
      break;
    case 0x24:
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,(int)plVar21[-4]);
      DAT_004afbb0 = CONCAT44(DAT_004afbb0._4_4_,(int)*plVar21);
      plVar17 = (long *)make_redirection(DAT_004afba8,7,DAT_004afbb0,0);
      break;
    case 0x25:
      DAT_004afba8 = plVar21[-4];
      DAT_004afbb0 = CONCAT44(DAT_004afbb0._4_4_,(int)*plVar21);
      plVar17 = (long *)make_redirection(DAT_004afba8,7,DAT_004afbb0,1);
      break;
    case 0x26:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = (ulong)DAT_004afba8._4_4_ << 0x20;
      plVar17 = (long *)make_redirection(DAT_004afba8,0xd,DAT_004afbb0,0);
      break;
    case 0x27:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,(int)plVar21[-4]);
      plVar17 = (long *)make_redirection(DAT_004afba8,0xd,DAT_004afbb0,0);
      break;
    case 0x28:
      DAT_004afba8 = plVar21[-4];
      DAT_004afbb0 = *plVar21;
      plVar17 = (long *)make_redirection(DAT_004afba8,0xd,DAT_004afbb0,1);
      break;
    case 0x29:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,1);
      plVar17 = (long *)make_redirection(DAT_004afba8,0xe,DAT_004afbb0,0);
      break;
    case 0x2a:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,(int)plVar21[-4]);
      plVar17 = (long *)make_redirection(DAT_004afba8,0xe,DAT_004afbb0,0);
      break;
    case 0x2b:
      DAT_004afba8 = plVar21[-4];
      DAT_004afbb0 = *plVar21;
      plVar17 = (long *)make_redirection(DAT_004afba8,0xe,DAT_004afbb0,1);
      break;
    case 0x2c:
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,1);
      DAT_004afbb0 = (ulong)DAT_004afbb0._4_4_ << 0x20;
      plVar17 = (long *)make_redirection(DAT_004afba8,9,DAT_004afbb0,0);
      break;
    case 0x2d:
    case 0x30:
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,(int)plVar21[-4]);
      DAT_004afbb0 = (ulong)DAT_004afbb0._4_4_ << 0x20;
      plVar17 = (long *)make_redirection(DAT_004afba8,9,DAT_004afbb0,0);
      break;
    case 0x2e:
    case 0x31:
      DAT_004afba8 = plVar21[-4];
      DAT_004afbb0 = (ulong)DAT_004afbb0._4_4_ << 0x20;
      plVar17 = (long *)make_redirection(DAT_004afba8,9,DAT_004afbb0,1);
      break;
    case 0x2f:
      DAT_004afba8 = (ulong)DAT_004afba8._4_4_ << 0x20;
      DAT_004afbb0 = (ulong)DAT_004afbb0._4_4_ << 0x20;
      plVar17 = (long *)make_redirection(DAT_004afba8,9,DAT_004afbb0,0);
      break;
    case 0x32:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,1);
      plVar17 = (long *)make_redirection(DAT_004afba8,10,DAT_004afbb0,0);
      break;
    case 0x33:
      DAT_004afbb0 = *plVar21;
      DAT_004afba8 = CONCAT44(DAT_004afba8._4_4_,1);
      plVar17 = (long *)make_redirection(DAT_004afba8,0x13,DAT_004afbb0,0);
      break;
    case 0x34:
      plVar17 = (long *)*plVar21;
      local_e18 = 0;
      break;
    case 0x35:
      plVar17 = (long *)*plVar21;
      local_e18 = 0;
      break;
    case 0x36:
      local_e18 = *plVar21;
      plVar17 = (long *)0x0;
      break;
    case 0x37:
      plVar17 = (long *)*plVar21;
      break;
    case 0x38:
      plVar17 = (long *)plVar21[-2];
      for (plVar6 = plVar17; (long *)*plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
      }
      *plVar6 = *plVar21;
      break;
    case 0x39:
      plVar17 = (long *)make_simple_command(*plVar21,plVar21[1],0);
      break;
    case 0x3a:
      plVar17 = (long *)make_simple_command(*plVar21,plVar21[1],plVar21[-2]);
      break;
    case 0x3b:
      plVar17 = (long *)clean_simple_command(*plVar21);
      break;
    case 0x3c:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 99:
    case 0x84:
    case 0x8d:
    case 0x9c:
    case 0x9d:
    case 0xa4:
      plVar17 = (long *)*plVar21;
      break;
    case 0x3d:
      plVar17 = (long *)plVar21[-2];
      plVar6 = (long *)plVar17[2];
      if ((long *)plVar17[2] == (long *)0x0) {
        plVar17[2] = *plVar21;
      }
      else {
        for (; (long *)*plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
        }
        *plVar6 = *plVar21;
      }
      break;
    case 0x42:
      plVar17 = (long *)make_while_command(plVar21[-6],plVar21[-2]);
      break;
    case 0x43:
      plVar17 = (long *)make_until_command(plVar21[-6],plVar21[-2]);
      break;
    case 0x4b:
      lVar18 = plVar21[-8];
      uVar7 = make_word(&DAT_00480d80);
      uVar7 = make_word_list(uVar7,0);
      plVar17 = (long *)make_for_command(lVar18,uVar7,plVar21[-2],(&DAT_004af994)[DAT_004a7c60]);
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x4c:
      lVar18 = plVar21[-8];
      uVar7 = make_word(&DAT_00480d80);
      uVar7 = make_word_list(uVar7,0);
      plVar17 = (long *)make_for_command(lVar18,uVar7,plVar21[-2],(&DAT_004af994)[DAT_004a7c60]);
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x4d:
      lVar18 = plVar21[-10];
      uVar7 = make_word(&DAT_00480d80);
      uVar7 = make_word_list(uVar7,0);
      plVar17 = (long *)make_for_command(lVar18,uVar7,plVar21[-2],(&DAT_004af994)[DAT_004a7c60]);
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x4e:
      lVar18 = plVar21[-10];
      uVar7 = make_word(&DAT_00480d80);
      uVar7 = make_word_list(uVar7,0);
      plVar17 = (long *)make_for_command(lVar18,uVar7,plVar21[-2],(&DAT_004af994)[DAT_004a7c60]);
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x4f:
      plVar6 = (long *)plVar21[-10];
      lVar18 = plVar21[-0x10];
      if ((plVar6 != (long *)0x0) && (*plVar6 != 0)) {
        plVar6 = (long *)list_reverse();
      }
      plVar17 = (long *)make_for_command(lVar18,plVar6,plVar21[-2],(&DAT_004af994)[DAT_004a7c60]);
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x50:
      plVar6 = (long *)plVar21[-10];
      lVar18 = plVar21[-0x10];
      if ((plVar6 != (long *)0x0) && (*plVar6 != 0)) {
        plVar6 = (long *)list_reverse();
      }
      plVar17 = (long *)make_for_command(lVar18,plVar6,plVar21[-2],(&DAT_004af994)[DAT_004a7c60]);
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x51:
      plVar17 = (long *)make_for_command(plVar21[-0xe],0,plVar21[-2],(&DAT_004af994)[DAT_004a7c60]);
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x52:
      plVar17 = (long *)make_for_command(plVar21[-0xe],0,plVar21[-2],(&DAT_004af994)[DAT_004a7c60]);
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x53:
      plVar17 = (long *)make_arith_for_command(plVar21[-10],plVar21[-2],DAT_004af974);
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x54:
      plVar17 = (long *)make_arith_for_command(plVar21[-10],plVar21[-2],DAT_004af974);
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x55:
      plVar17 = (long *)make_arith_for_command(plVar21[-6],plVar21[-2],DAT_004af974);
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x56:
      plVar17 = (long *)make_arith_for_command(plVar21[-6],plVar21[-2],DAT_004af974);
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x57:
      lVar18 = plVar21[-8];
      uVar7 = make_word(&DAT_00480d80);
      uVar7 = make_word_list(uVar7,0);
      plVar17 = (long *)make_select_command(lVar18,uVar7,plVar21[-2],(&DAT_004af994)[DAT_004a7c60]);
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x58:
      lVar18 = plVar21[-8];
      uVar7 = make_word(&DAT_00480d80);
      uVar7 = make_word_list(uVar7,0);
      plVar17 = (long *)make_select_command(lVar18,uVar7,plVar21[-2],(&DAT_004af994)[DAT_004a7c60]);
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x59:
      lVar18 = plVar21[-10];
      uVar7 = make_word(&DAT_00480d80);
      uVar7 = make_word_list(uVar7,0);
      plVar17 = (long *)make_select_command(lVar18,uVar7,plVar21[-2],(&DAT_004af994)[DAT_004a7c60]);
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x5a:
      lVar18 = plVar21[-10];
      uVar7 = make_word(&DAT_00480d80);
      uVar7 = make_word_list(uVar7,0);
      plVar17 = (long *)make_select_command(lVar18,uVar7,plVar21[-2],(&DAT_004af994)[DAT_004a7c60]);
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x5b:
      plVar6 = (long *)plVar21[-10];
      lVar18 = plVar21[-0x10];
      if ((plVar6 != (long *)0x0) && (*plVar6 != 0)) {
        plVar6 = (long *)list_reverse();
      }
      plVar17 = (long *)make_select_command(lVar18,plVar6,plVar21[-2],(&DAT_004af994)[DAT_004a7c60])
      ;
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x5c:
      plVar6 = (long *)plVar21[-10];
      lVar18 = plVar21[-0x10];
      if ((plVar6 != (long *)0x0) && (*plVar6 != 0)) {
        plVar6 = (long *)list_reverse();
      }
      plVar17 = (long *)make_select_command(lVar18,plVar6,plVar21[-2],(&DAT_004af994)[DAT_004a7c60])
      ;
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x5d:
      plVar17 = (long *)make_case_command(plVar21[-8],0,(&DAT_004af994)[DAT_004a7c60]);
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x5e:
      plVar17 = (long *)make_case_command(plVar21[-10],plVar21[-4],(&DAT_004af994)[DAT_004a7c60]);
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x5f:
      plVar17 = (long *)make_case_command(plVar21[-8],plVar21[-2],(&DAT_004af994)[DAT_004a7c60]);
      if (0 < DAT_004a7c60) {
        DAT_004a7c60 = DAT_004a7c60 + -1;
      }
      break;
    case 0x60:
    case 0x61:
      plVar17 = (long *)make_function_def(plVar21[-8],*plVar21,DAT_004af978,DAT_004af98c);
      break;
    case 0x62:
      plVar17 = (long *)make_function_def(plVar21[-4],*plVar21,DAT_004af978,DAT_004af98c);
      break;
    case 100:
      plVar17 = (long *)plVar21[-2];
      plVar6 = (long *)plVar17[2];
      if ((long *)plVar17[2] == (long *)0x0) {
        plVar17[2] = *plVar21;
      }
      else {
        for (; (long *)*plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
        }
        *plVar6 = *plVar21;
      }
      break;
    case 0x65:
      plVar17 = (long *)make_subshell_command(plVar21[-2]);
      *(uint *)((long)plVar17 + 4) = *(uint *)((long)plVar17 + 4) | 1;
      break;
    case 0x66:
      plVar17 = (long *)make_coproc_command("COPROC",*plVar21);
      *(uint *)((long)plVar17 + 4) = *(uint *)((long)plVar17 + 4) | 0x1001;
      break;
    case 0x67:
      plVar6 = *(long **)(plVar21[-2] + 0x10);
      if (plVar6 == (long *)0x0) {
        *(long *)(plVar21[-2] + 0x10) = *plVar21;
      }
      else {
        for (; (long *)*plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
        }
        *plVar6 = *plVar21;
      }
      plVar17 = (long *)make_coproc_command("COPROC");
      *(uint *)((long)plVar17 + 4) = *(uint *)((long)plVar17 + 4) | 0x1001;
      break;
    case 0x68:
      plVar17 = (long *)make_coproc_command(*(undefined8 *)plVar21[-2],*plVar21);
      *(uint *)((long)plVar17 + 4) = *(uint *)((long)plVar17 + 4) | 0x1001;
      break;
    case 0x69:
      plVar6 = *(long **)(plVar21[-2] + 0x10);
      if (plVar6 == (long *)0x0) {
        *(long *)(plVar21[-2] + 0x10) = *plVar21;
      }
      else {
        for (; (long *)*plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
        }
        *plVar6 = *plVar21;
      }
      plVar17 = (long *)make_coproc_command(*(undefined8 *)plVar21[-4]);
      *(uint *)((long)plVar17 + 4) = *(uint *)((long)plVar17 + 4) | 0x1001;
      break;
    case 0x6a:
      uVar7 = clean_simple_command(*plVar21);
      plVar17 = (long *)make_coproc_command("COPROC",uVar7);
      *(uint *)((long)plVar17 + 4) = *(uint *)((long)plVar17 + 4) | 0x1001;
      break;
    case 0x6b:
      plVar17 = (long *)make_if_command(plVar21[-6],plVar21[-2],0);
      break;
    case 0x6c:
      plVar17 = (long *)make_if_command(plVar21[-10],plVar21[-6],plVar21[-2]);
      break;
    case 0x6d:
      plVar17 = (long *)make_if_command(plVar21[-8],plVar21[-4],plVar21[-2]);
      break;
    case 0x6e:
      plVar17 = (long *)make_group_command(plVar21[-2]);
      break;
    case 0x6f:
      plVar17 = (long *)make_arith_command(*plVar21);
      break;
    case 0x70:
      plVar17 = (long *)plVar21[-2];
      break;
    case 0x71:
      plVar17 = (long *)make_if_command(plVar21[-4],*plVar21,0);
      break;
    case 0x72:
      plVar17 = (long *)make_if_command(plVar21[-8],plVar21[-4],*plVar21);
      break;
    case 0x73:
      plVar17 = (long *)make_if_command(plVar21[-6],plVar21[-2],*plVar21);
      break;
    case 0x75:
      plVar17 = (long *)*plVar21;
      *plVar17 = plVar21[-2];
      break;
    case 0x76:
    case 0x78:
      plVar17 = (long *)make_pattern_list(plVar21[-4],*plVar21);
      break;
    case 0x77:
    case 0x79:
      plVar17 = (long *)make_pattern_list(plVar21[-4],0);
      break;
    case 0x7a:
      plVar17 = (long *)plVar21[-2];
      break;
    case 0x7b:
      plVar17 = (long *)plVar21[-2];
      *plVar17 = plVar21[-4];
      break;
    case 0x7c:
      plVar17 = (long *)plVar21[-2];
      *(uint *)(plVar17 + 3) = *(uint *)(plVar17 + 3) | 1;
      break;
    case 0x7d:
      plVar17 = (long *)plVar21[-2];
      *(uint *)(plVar17 + 3) = *(uint *)(plVar17 + 3) | 1;
      *plVar17 = plVar21[-4];
      break;
    case 0x7e:
      plVar17 = (long *)plVar21[-2];
      *(uint *)(plVar17 + 3) = *(uint *)(plVar17 + 3) | 2;
      break;
    case 0x7f:
      plVar17 = (long *)plVar21[-2];
      *(uint *)(plVar17 + 3) = *(uint *)(plVar17 + 3) | 2;
      *plVar17 = plVar21[-4];
      break;
    case 0x81:
      plVar17 = (long *)make_word_list(*plVar21,plVar21[-4]);
      break;
    case 0x82:
      plVar17 = (long *)*plVar21;
      if (need_here_doc != 0) {
        gather_here_documents();
      }
      break;
    case 0x86:
      if (*(int *)plVar21[-4] == 6) {
        plVar17 = (long *)connect_async_list();
      }
      else {
        plVar17 = (long *)command_connect((int *)plVar21[-4],0,0x26);
      }
      break;
    case 0x88:
    case 0x98:
      plVar17 = (long *)command_connect(plVar21[-6],*plVar21,0x120);
      break;
    case 0x89:
    case 0x99:
      plVar17 = (long *)command_connect(plVar21[-6],*plVar21,0x121);
      break;
    case 0x8a:
      if (*(int *)plVar21[-6] == 6) {
        plVar17 = (long *)connect_async_list();
      }
      else {
        plVar17 = (long *)command_connect((int *)plVar21[-6],*plVar21,0x26);
      }
      break;
    case 0x8b:
    case 0x8c:
      plVar17 = (long *)command_connect(plVar21[-6],*plVar21,0x3b);
      break;
    case 0x90:
      plVar17 = (long *)((ulong)plVar17 & 0xffffffff00000000 | 10);
      break;
    case 0x91:
      plVar17 = (long *)((ulong)plVar17 & 0xffffffff00000000 | 0x3b);
      break;
    case 0x92:
      plVar17 = (long *)((ulong)plVar17 & 0xffffffff00000000 | 0x130);
      break;
    case 0x95:
      plVar17 = (long *)*plVar21;
      goto LAB_00425ca4;
    case 0x96:
      if (*(int *)plVar21[-2] == 6) {
        plVar17 = (long *)connect_async_list();
      }
      else {
        plVar17 = (long *)command_connect((int *)plVar21[-2],0,0x26);
      }
      if (need_here_doc != 0) {
        gather_here_documents();
      }
      if (((parser_state >> 6 & 1) == 0) || (current_token != shell_eof_token)) break;
      global_command = (long *)plVar21[-2];
      goto LAB_00425d50;
    case 0x97:
      plVar17 = (long *)plVar21[-2];
LAB_00425ca4:
      if (need_here_doc != 0) {
        gather_here_documents();
      }
      if (((parser_state >> 6 & 1) != 0) && (current_token == shell_eof_token)) {
        global_command = plVar17;
LAB_00425d50:
        eof_encountered = 0;
        FUN_0041d890();
        goto LAB_00424704;
      }
      break;
    case 0x9a:
      if (*(int *)plVar21[-4] == 6) {
        plVar17 = (long *)connect_async_list();
      }
      else {
        plVar17 = (long *)command_connect((int *)plVar21[-4],*plVar21,0x26);
      }
      break;
    case 0x9b:
      plVar17 = (long *)command_connect(plVar21[-4],*plVar21,0x3b);
      break;
    case 0x9e:
      plVar17 = (long *)*plVar21;
      if (plVar17 != (long *)0x0) {
        *(uint *)((long)plVar17 + 4) = *(uint *)((long)plVar17 + 4) ^ 4;
      }
      break;
    case 0x9f:
      plVar17 = (long *)*plVar21;
      if (plVar17 != (long *)0x0) {
        *(uint *)((long)plVar17 + 4) = *(uint *)((long)plVar17 + 4) | *(uint *)(plVar21 + -2);
      }
      break;
    case 0xa0:
      plVar17 = (long *)make_simple_command(0,0,0);
      *(uint *)((long)plVar17 + 4) = *(uint *)((long)plVar17 + 4) | *(uint *)(plVar21 + -2);
      iVar4 = (int)*plVar21;
      if (iVar4 == 10) {
        DAT_004af938 = iVar4;
      }
      else if (iVar4 == 0x3b) {
        DAT_004af938 = iVar4;
      }
      break;
    case 0xa1:
      plVar17 = (long *)make_simple_command(0,0,0);
      *(uint *)((long)plVar17 + 4) = *(uint *)((long)plVar17 + 4) | 4;
      iVar4 = (int)*plVar21;
      if (iVar4 == 10) {
        DAT_004af938 = iVar4;
      }
      else if (iVar4 == 0x3b) {
        DAT_004af938 = iVar4;
      }
      break;
    case 0xa2:
      plVar17 = (long *)command_connect(plVar21[-6],*plVar21,0x7c);
      break;
    case 0xa3:
      piVar19 = (int *)plVar21[-6];
      if (*piVar19 == 4) {
        piVar11 = *(int **)(piVar19 + 6);
      }
      else {
        piVar11 = piVar19;
      }
      unaff_x28 = unaff_x28 & 0xffffffff00000000 | 2;
      local_e30 = local_e30 & 0xffffffff00000000 | 1;
      uVar7 = make_redirection(unaff_x28,7,local_e30,0);
      puVar9 = *(undefined8 **)(piVar11 + 4);
      if (*(undefined8 **)(piVar11 + 4) == (undefined8 *)0x0) {
        *(undefined8 *)(piVar11 + 4) = uVar7;
      }
      else {
        for (; (undefined8 *)*puVar9 != (undefined8 *)0x0; puVar9 = (undefined8 *)*puVar9) {
        }
        *puVar9 = uVar7;
      }
      plVar17 = (long *)command_connect(piVar19,*plVar21,0x7c);
      break;
    case 0xa5:
      plVar17 = (long *)((ulong)plVar17 & 0xffffffff00000000 | 0x80);
      break;
    case 0xa6:
    case 0xa7:
      plVar17 = (long *)((ulong)plVar17 & 0xffffffff00000000 | 0x180);
    }
    plVar6 = plVar21 + uVar20 * -2 + 2;
    psVar13 = psVar13 + -uVar20;
    plVar21[uVar20 * -2 + 2] = (long)plVar17;
    plVar21[uVar20 * -2 + 3] = local_e18;
    uVar16 = (int)*(short *)(&UNK_00480910 +
                            (long)(int)((byte)(&UNK_00480868)[(int)uVar8] - 0x3d) * 2) +
             (int)*psVar13;
    if ((uVar16 < 0x27f) &&
       ((int)*(short *)(&DAT_0047fc76 + (long)(int)uVar16 * 2) == (int)*psVar13)) {
      uVar16 = (uint)*(ushort *)(&DAT_00480174 + (long)(int)uVar16 * 2);
    }
    else {
      uVar16 = (uint)*(short *)(&UNK_0048095c +
                               (long)(int)((byte)(&UNK_00480868)[(int)uVar8] - 0x3d) * 2);
    }
LAB_00424650:
    psVar13 = psVar13 + 1;
    __src = __dest;
    plVar21 = plVar6;
  } while( true );
}

