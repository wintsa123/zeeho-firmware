// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: print_builtin
// address: 0x100edc
// body: available
// range: 0x100edc-0x1011e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 02f77f8a0603a11e19404102e4d64ef01ff5e7fb93909bb992e4acfcf38dd668
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 print_builtin(long *param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  FILE *__stream;
  undefined8 uVar5;
  undefined8 *puVar6;
  size_t sVar7;
  char *pcVar8;
  int iVar9;
  long *plVar10;
  int __fd;
  long lVar11;
  int local_c;
  long local_8;
  
  iVar9 = 0;
  reset_internal_getopt();
  bVar1 = false;
  lVar11 = 0;
  __fd = 1;
LAB_00100f24:
  do {
    iVar3 = internal_getopt(param_1,"Rnprsu:f:");
    if (iVar3 == -1) goto LAB_00100fb4;
    if (iVar3 != 0x70) {
      if (iVar3 < 0x71) {
        if (iVar3 == 0x66) {
          lVar11 = _list_optarg;
          goto LAB_00100f24;
        }
        if (iVar3 == 0x6e) {
          bVar1 = true;
          goto LAB_00100f24;
        }
        if (iVar3 == 0x52) {
          _loptend = _lcurrent;
          if (((_lcurrent == (long *)0x0) || (pcVar8 = *(char **)_lcurrent[1], *pcVar8 != '-')) ||
             ((pcVar8[2] != '\0' || (pcVar8[1] != 'n')))) {
            iVar9 = 2;
          }
          else {
            iVar9 = 2;
            _loptend = (long *)*_lcurrent;
            bVar1 = true;
          }
          goto LAB_00100fb4;
        }
      }
      else {
        if (iVar3 == 0x73) goto LAB_00100f24;
        if (iVar3 == 0x75) {
          iVar3 = all_digits(_list_optarg);
          if (((iVar3 == 0) || (iVar3 = legal_number(_list_optarg,&local_8), iVar3 == 0)) ||
             (local_8 != (int)local_8)) break;
          __fd = (int)local_8;
          goto LAB_00100f24;
        }
        if (iVar3 == 0x72) {
          iVar9 = 1;
          goto LAB_00100f24;
        }
      }
      builtin_usage();
      return 0x102;
    }
  } while( true );
  while ((plVar10 = (long *)*param_1, plVar10 != (long *)0x0 && (plVar10 != _lcurrent))) {
    param_1 = plVar10;
  }
  _lcurrent = param_1;
  _loptend = param_1;
LAB_00100fb4:
  plVar10 = _loptend;
  if (__fd == 1) {
    __stream = _stdout;
  }
  else {
    iVar3 = dup(__fd);
    __stream = fdopen(iVar3,"w");
  }
  DAT_00112110 = __stream;
  if (lVar11 == 0) {
    if (iVar9 == 0) {
      local_c = 0;
      for (; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
        pcVar8 = *(char **)plVar10[1];
        sVar7 = strlen(pcVar8);
        pcVar8 = (char *)ansicstr(pcVar8,sVar7 & 0xffffffff,0,&local_c,0);
        fputs(pcVar8,__stream);
        free(pcVar8);
        if (local_c != 0) {
          bVar2 = 0;
          goto LAB_0010110c;
        }
        if (*plVar10 != 0) {
          fputc(0x20,__stream);
        }
      }
      bVar2 = 1;
LAB_0010110c:
      if ((bool)((bVar1 ^ 1U) & bVar2)) {
        fputc(10,DAT_00112110);
      }
      uVar4 = 0;
      if (__fd != 1) {
        fclose(DAT_00112110);
      }
    }
    else {
      for (; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
        fputs(*(char **)plVar10[1],DAT_00112110);
        if (*plVar10 != 0) {
          fputc(0x20,DAT_00112110);
        }
      }
      if (!bVar1) {
        fputc(10,DAT_00112110);
      }
      uVar4 = 0;
      fflush(DAT_00112110);
    }
  }
  else {
    uVar5 = make_word(lVar11);
    puVar6 = (undefined8 *)make_word_list(uVar5,plVar10);
    uVar4 = printf_builtin();
    *puVar6 = 0;
    dispose_words(puVar6);
  }
  return uVar4;
}

