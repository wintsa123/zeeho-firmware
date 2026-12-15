// 功能：功能未能确认；可见对 glob64、__errno_location 的调用。
// rea decompile_all
// name: FUN_00402a10
// address: 0x402a10
// body: available
// range: 0x402a10-0x402cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78c8dfa4be44652a7a161f324424053e34a5c926d7ff829be356d7fde9fce696
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00402a10(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  FILE *__stream;
  __ssize_t _Var6;
  size_t sVar7;
  size_t sVar8;
  uint unaff_w20;
  ulong unaff_x21;
  int unaff_w22;
  undefined **unaff_x23;
  undefined1 *unaff_x27;
  char **local_68;
  char *local_60;
  glob64_t local_48;
  
  iVar2 = glob64(param_1,0x1410,(__errfunc *)0x0,&local_48);
  if (iVar2 == 0 || iVar2 == 3) {
    unaff_x23 = &PTR_memcpy_00414000;
    unaff_x27 = &DAT_00414200;
    local_60 = "r";
    unaff_x21 = 0;
    unaff_w20 = 0;
    unaff_w22 = 0;
    local_68 = (char **)&DAT_00414210;
    goto LAB_00402ac0;
  }
  piVar4 = __errno_location();
  error(1,*piVar4,"glob failed");
  do {
    pcVar5 = local_48.gl_pathv[unaff_x21];
    if ((*pcVar5 == '-') && (pcVar5[1] == '\0')) {
      __stream = stdin;
    }
    else {
      __stream = fopen64(pcVar5,local_60);
    }
    if (__stream == (FILE *)0x0) {
      piVar4 = __errno_location();
      error(0,*piVar4,"cannot open \"%s\"",local_48.gl_pathv[unaff_x21]);
      return 0xffffffff;
    }
LAB_00402a9c:
    _Var6 = getline(local_68,&DAT_004141b8,__stream);
    if (0 < _Var6) {
      unaff_w22 = unaff_w22 + 1;
      if (_Var6 != 1) {
        pcVar5 = *(char **)(unaff_x27 + 0x10);
        if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
          pcVar5 = (char *)FUN_00402140(pcVar5);
        }
        sVar7 = strlen(pcVar5);
        if ((1 < sVar7) && (*pcVar5 != '#' && *pcVar5 != ';')) {
          pcVar5 = strtok(pcVar5,"=");
          if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
            FUN_00402140();
            if ((unaff_x23[0x41] != (undefined *)0x0) && (iVar2 = FUN_00402018(pcVar5), iVar2 == 0))
            goto LAB_00402a9c;
            sVar7 = strlen(pcVar5);
            memmove(unaff_x23[0x42],pcVar5,sVar7);
            unaff_x23[0x42][sVar7] = 0x3d;
            pcVar5 = strtok((char *)0x0,"\n\r");
            if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
              for (; (cVar1 = *pcVar5, cVar1 == ' ' || cVar1 == '\t' && (cVar1 != '\0'));
                  pcVar5 = pcVar5 + 1) {
              }
              sVar8 = strlen(pcVar5);
              memmove(unaff_x23[0x42] + sVar7 + 1,pcVar5,sVar8);
              sVar8 = strlen(pcVar5);
              unaff_x23[0x42][sVar7 + 1 + sVar8] = 0;
              uVar3 = FUN_00402230(unaff_x23[0x42]);
              unaff_w20 = unaff_w20 | uVar3;
              goto LAB_00402a9c;
            }
          }
          error(0,0,"%s(%d): invalid syntax, continuing...",local_48.gl_pathv[unaff_x21],unaff_w22);
        }
      }
      goto LAB_00402a9c;
    }
    unaff_x21 = unaff_x21 + 1;
    fclose(__stream);
LAB_00402ac0:
    if (local_48.gl_pathc <= unaff_x21) {
      return unaff_w20;
    }
  } while( true );
}

