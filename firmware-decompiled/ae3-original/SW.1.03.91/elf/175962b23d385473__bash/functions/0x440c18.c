// 功能：功能未能确认；可见对 strlen、mbrlen 的调用。
// rea decompile_all
// name: char_is_quoted
// address: 0x440c18
// body: available
// range: 0x440c18-0x440e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int char_is_quoted(char *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  ulong uVar7;
  char *__s;
  long lVar8;
  mbstate_t local_20;
  mbstate_t local_18;
  mbstate_t local_8;
  
  iVar3 = 0;
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  sVar6 = strlen(param_1);
  uVar2 = no_longjmp_on_fatal_error;
  no_longjmp_on_fatal_error = 1;
  iVar4 = 0;
LAB_00440c74:
  do {
    while( true ) {
      if (param_2 < iVar4) {
        no_longjmp_on_fatal_error = uVar2;
        return 0;
      }
      lVar8 = (long)iVar4;
      __s = param_1 + lVar8;
      cVar1 = param_1[lVar8];
      if (iVar3 == 0) break;
      if (param_2 <= iVar4) {
        no_longjmp_on_fatal_error = uVar2;
        return iVar3;
      }
      if (locale_mb_cur_max < 2) {
LAB_00440d0c:
        iVar5 = iVar4 + 1;
      }
      else {
        iVar3 = FUN_0043db6c();
        if (iVar3 == 0) {
          local_18 = local_8;
          uVar7 = mbrlen(__s,sVar6 - lVar8,&local_8);
        }
        else {
          uVar7 = 1;
        }
        if (0xfffffffffffffffd < uVar7) {
          local_8 = local_18;
          goto LAB_00440d0c;
        }
        iVar5 = iVar4 + (int)uVar7;
        if (uVar7 == 0) {
          iVar5 = iVar4 + 1;
        }
      }
      iVar3 = 0;
      iVar4 = iVar5;
    }
    if (cVar1 == '\\') {
      iVar3 = 1;
      iVar4 = iVar4 + 1;
      goto LAB_00440c74;
    }
    if (((cVar1 == '$') && (__s[1] == '\'')) && (__s[2] != '\0')) {
      iVar4 = FUN_0043eb7c(param_1,sVar6,iVar4 + 2,0x400);
      if (param_2 < iVar4) {
        no_longjmp_on_fatal_error = uVar2;
        return iVar4;
      }
      goto LAB_00440c74;
    }
    if (!(cVar1 == '\'' || cVar1 == '\"')) {
      if (1 < locale_mb_cur_max) {
        iVar5 = FUN_0043db6c();
        if (iVar5 == 0) {
          local_20 = local_8;
          uVar7 = mbrlen(__s,sVar6 - lVar8,&local_8);
        }
        else {
          uVar7 = 1;
        }
        if (uVar7 < 0xfffffffffffffffe) {
          iVar5 = iVar4 + (int)uVar7;
          if (uVar7 == 0) {
            iVar5 = iVar4 + 1;
          }
          iVar4 = iVar5;
          goto LAB_00440c74;
        }
        local_8 = local_20;
      }
      iVar4 = iVar4 + 1;
      goto LAB_00440c74;
    }
    if (cVar1 == '\'') {
      iVar4 = FUN_0043eb7c(param_1,sVar6,iVar4 + 1,0);
    }
    else {
      iVar4 = FUN_0043f864(param_1,sVar6,iVar4 + 1,0x400);
    }
    if (param_2 < iVar4) {
      no_longjmp_on_fatal_error = uVar2;
      return 1;
    }
  } while( true );
}

