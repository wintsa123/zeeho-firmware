// 功能：功能未能确认；可见对 dispose_cond_node、parser_error 的调用。
// rea decompile_all
// name: FUN_00423e48
// address: 0x423e48
// body: available
// range: 0x423e48-0x4242bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00423e48(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  uint *puVar7;
  char *pcVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  
  iVar2 = FUN_00423de4();
  uVar1 = line_number;
  if (iVar2 == 0x112) {
    DAT_004afb9c = 0x113;
    return (uint *)0x0;
  }
  if (iVar2 == 0x28) {
    lVar4 = FUN_00424310();
    if (DAT_004afb9c == 0x29) {
      uVar10 = 0;
      puVar9 = (undefined8 *)0x0;
      uVar6 = 6;
      goto LAB_00423f04;
    }
    if (lVar4 != 0) {
      dispose_cond_node();
    }
    pvVar5 = (void *)FUN_0041dfc8(DAT_004afb9c);
    if (pvVar5 == (void *)0x0) {
      pcVar8 = "expected `)\'";
LAB_00423ef0:
      parser_error(uVar1,pcVar8);
      DAT_004afb9c = 0x113;
      return (uint *)0x0;
    }
    pcVar8 = "unexpected token `%s\', expected `)\'";
LAB_00423ed4:
    parser_error(uVar1,pcVar8,pvVar5);
LAB_00423edc:
    free(pvVar5);
    DAT_004afb9c = 0x113;
    return (uint *)0x0;
  }
  if (iVar2 == 0x115) {
LAB_00423f50:
    puVar7 = (uint *)FUN_00423e48();
    if (puVar7 == (uint *)0x0) {
      return (uint *)0x0;
    }
    *puVar7 = *puVar7 | 4;
    return puVar7;
  }
  if (iVar2 != 0x119) {
    if (iVar2 < 0x100) {
      pcVar8 = "unexpected token `%c\' in conditional command";
LAB_00424154:
      parser_error(line_number,pcVar8,iVar2);
      DAT_004afb9c = 0x113;
      return (uint *)0x0;
    }
    pvVar5 = (void *)FUN_0041dfc8();
    if (pvVar5 == (void *)0x0) {
      pcVar8 = "unexpected token %d in conditional command";
      goto LAB_00424154;
    }
    parser_error(line_number,"unexpected token `%s\' in conditional command",pvVar5);
    goto LAB_00423edc;
  }
  pcVar8 = (char *)*yylval;
  if (*pcVar8 == '!') {
    if (pcVar8[1] == '\0') {
      dispose_word(yylval);
      goto LAB_00423f50;
    }
  }
  else if (((*pcVar8 == '-') && (pcVar8[2] == '\0')) &&
          (iVar2 = test_unop(), puVar9 = yylval, iVar2 != 0)) {
    iVar2 = FUN_00421d40();
    if (iVar2 == 0x119) {
      lVar4 = make_cond_node(5,yylval,0,0);
      uVar10 = 0;
      uVar6 = 3;
      goto LAB_00423f04;
    }
    dispose_word(puVar9);
    pvVar5 = (void *)FUN_0041dfc8(iVar2);
    uVar1 = line_number;
    if (pvVar5 == (void *)0x0) {
      pcVar8 = "unexpected argument to conditional unary operator";
      goto LAB_00423ef0;
    }
    pcVar8 = "unexpected argument `%s\' to conditional unary operator";
    goto LAB_00423ed4;
  }
  lVar4 = make_cond_node(5,yylval,0,0);
  uVar3 = FUN_00421d40();
  if (uVar3 == 0x119) {
    iVar2 = test_binop(*yylval);
    puVar9 = yylval;
    if (iVar2 == 0) {
      if ((*(char *)*yylval != '=') || (iVar2 = strcmp((char *)*yylval,"=~"), iVar2 != 0))
      goto LAB_0042403c;
      parser_state = parser_state | 0x10000;
    }
    else {
      pcVar8 = (char *)*yylval;
      if (*pcVar8 == '=') {
        if ((pcVar8[1] == '\0') || ((pcVar8[1] == '=' && (pcVar8[2] == '\0')))) {
          parser_state = parser_state | 0x1000;
        }
      }
      else if (((*pcVar8 == '!') && (pcVar8[1] == '=')) && (pcVar8[2] == '\0')) {
        parser_state = parser_state | 0x1000;
      }
    }
  }
  else {
LAB_0042403c:
    if ((uVar3 & 0xfffffffd) != 0x3c) {
      if ((uVar3 == 0x112 || (uVar3 == 0x120 || uVar3 == 0x121)) || (uVar3 == 0x29)) {
        uVar6 = make_word(&DAT_00480c33);
        puVar7 = (uint *)make_cond_node(3,uVar6,lVar4,0);
        DAT_004afb9c = uVar3;
        return puVar7;
      }
      pvVar5 = (void *)FUN_0041dfc8(uVar3);
      if (pvVar5 == (void *)0x0) {
        parser_error(line_number,"conditional binary operator expected");
      }
      else {
        parser_error(line_number,"unexpected token `%s\', conditional binary operator expected",
                     pvVar5);
        free(pvVar5);
      }
      dispose_cond_node(lVar4);
      DAT_004afb9c = 0x113;
      return (uint *)0x0;
    }
    puVar9 = (undefined8 *)make_word_from_token(uVar3);
  }
  if ((parser_state >> 0xc & 1) != 0) {
    extended_glob = 1;
  }
  iVar2 = FUN_00421d40();
  if ((parser_state >> 0xc & 1) != 0) {
    extended_glob = DAT_004af92c;
  }
  parser_state = parser_state & 0xfffeefff;
  if (iVar2 != 0x119) {
    pvVar5 = (void *)FUN_0041dfc8();
    if (pvVar5 == (void *)0x0) {
      parser_error(line_number,"unexpected argument to conditional binary operator");
    }
    else {
      parser_error(line_number,"unexpected argument `%s\' to conditional binary operator",pvVar5);
      free(pvVar5);
    }
    dispose_cond_node(lVar4);
    dispose_word(puVar9);
    DAT_004afb9c = 0x113;
    return (uint *)0x0;
  }
  uVar10 = make_cond_node(5,yylval,0,0);
  uVar6 = 4;
LAB_00423f04:
  puVar7 = (uint *)make_cond_node(uVar6,puVar9,lVar4,uVar10);
  FUN_00423de4();
  return puVar7;
}

