// 功能：功能未能确认；可见对 strlen、mbrlen 的调用。
// rea decompile_all
// name: unclosed_pair
// address: 0x440e40
// body: available
// range: 0x440e40-0x44105b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int unclosed_pair(char *param_1,int param_2,char *param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  size_t sVar7;
  ulong uVar8;
  long lVar9;
  char *__s;
  int iVar10;
  mbstate_t local_28;
  mbstate_t local_20;
  mbstate_t local_8;
  
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  sVar6 = strlen(param_1);
  sVar7 = strlen(param_3);
  iVar3 = (int)sVar7;
  iVar10 = 0;
  bVar2 = false;
  iVar5 = 0;
LAB_00440e98:
  do {
    while( true ) {
      if (param_2 < iVar5) {
        return iVar10;
      }
      if (!bVar2) break;
      if (param_2 <= iVar5) {
        return 0;
      }
      if (locale_mb_cur_max < 2) {
LAB_00440f14:
        iVar4 = iVar5 + 1;
      }
      else {
        lVar9 = (long)iVar5;
        __s = param_1 + lVar9;
        iVar4 = FUN_0043db6c(param_1[lVar9]);
        if (iVar4 == 0) {
          local_20 = local_8;
          uVar8 = mbrlen(__s,sVar6 - lVar9,&local_8);
        }
        else {
          uVar8 = 1;
        }
        if (0xfffffffffffffffd < uVar8) {
          local_8 = local_20;
          goto LAB_00440f14;
        }
        iVar4 = iVar5 + (int)uVar8;
        if (uVar8 == 0) {
          iVar4 = iVar5 + 1;
        }
      }
      bVar2 = false;
      iVar5 = iVar4;
    }
    lVar9 = (long)iVar5;
    cVar1 = param_1[lVar9];
    if (cVar1 == '\\') {
      bVar2 = true;
      iVar5 = iVar5 + 1;
      goto LAB_00440e98;
    }
    if ((iVar3 == 0) ||
       ((*param_3 == cVar1 && (iVar4 = strncmp(param_1 + lVar9,param_3,(long)iVar3), iVar4 == 0))))
    {
      iVar10 = 1 - iVar10;
      iVar5 = iVar5 + iVar3;
      goto LAB_00440e98;
    }
    if (cVar1 != '\'' && cVar1 != '\"') {
      if (1 < locale_mb_cur_max) {
        iVar4 = FUN_0043db6c(cVar1);
        if (iVar4 == 0) {
          local_28 = local_8;
          uVar8 = mbrlen(param_1 + lVar9,sVar6 - lVar9,&local_8);
        }
        else {
          uVar8 = 1;
        }
        if (uVar8 < 0xfffffffffffffffe) {
          iVar4 = iVar5 + (int)uVar8;
          if (uVar8 == 0) {
            iVar4 = iVar5 + 1;
          }
          iVar5 = iVar4;
          goto LAB_00440e98;
        }
        local_8 = local_28;
      }
      iVar5 = iVar5 + 1;
      goto LAB_00440e98;
    }
    if (cVar1 == '\'') {
      iVar5 = FUN_0043eb7c(param_1,sVar6,iVar5,0);
    }
    else {
      iVar5 = FUN_0043f864(param_1,sVar6,iVar5,0x400);
    }
    if (param_2 < iVar5) {
      return 0;
    }
  } while( true );
}

