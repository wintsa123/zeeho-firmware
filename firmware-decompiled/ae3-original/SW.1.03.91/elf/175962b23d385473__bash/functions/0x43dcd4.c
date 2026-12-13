// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、mbschr 的调用。
// rea decompile_all
// name: FUN_0043dcd4
// address: 0x43dcd4
// body: available
// range: 0x43dcd4-0x43deeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043dcd4(long param_1,long param_2,int *param_3,char *param_4,uint param_5)

{
  char *__s;
  char cVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  wchar_t *pwVar5;
  ulong uVar6;
  int iVar7;
  wchar_t *__pwcs;
  long lVar8;
  mbstate_t local_20;
  wchar_t local_c;
  mbstate_t local_8;
  
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  if ((((param_5 >> 4 & 1) == 0) || (*param_4 != '\'')) || (param_4[1] != '\0')) {
    __pwcs = (wchar_t *)0x0;
    iVar7 = *param_3;
    while( true ) {
      lVar8 = (long)iVar7;
      __s = (char *)(param_1 + lVar8);
      cVar1 = *(char *)(param_1 + lVar8);
      if (cVar1 == '\0') break;
      if ((((param_5 & 0x10) == 0) && (cVar1 == '\x01')) ||
         (((param_5 & 0x20) == 0 && ((cVar1 == '\x01' && (__s[1] == '\x7f')))))) {
        iVar7 = iVar7 + 2;
      }
      else {
        sVar4 = __ctype_get_mb_cur_max();
        if (sVar4 < 2) {
LAB_0043de1c:
          if ((*param_4 == cVar1) && (param_4[1] == '\0')) break;
          pwVar5 = (wchar_t *)mbschr(param_4,cVar1);
        }
        else {
          uVar2 = mblen(__s,param_2 - lVar8);
          if ((uVar2 < 2) || (uVar2 = mbtowc(&local_c,__s,param_2 - lVar8), 0xfffffffd < uVar2))
          goto LAB_0043de1c;
          if (__pwcs == (wchar_t *)0x0) {
            sVar4 = mbstowcs((wchar_t *)0x0,param_4,0);
            if (sVar4 == 0xffffffffffffffff) {
              sVar4 = 0;
            }
            __pwcs = (wchar_t *)xmalloc((sVar4 + 1) * 4);
            mbstowcs(__pwcs,param_4,sVar4 + 1);
          }
          pwVar5 = wcschr(__pwcs,local_c);
        }
        if (pwVar5 != (wchar_t *)0x0) break;
        if (locale_mb_cur_max < 2) {
LAB_0043decc:
          iVar7 = iVar7 + 1;
        }
        else {
          iVar3 = FUN_0043db6c(*(undefined1 *)(param_1 + lVar8));
          if (iVar3 == 0) {
            local_20 = local_8;
            uVar6 = mbrlen(__s,param_2 - lVar8,&local_8);
          }
          else {
            uVar6 = 1;
          }
          if (0xfffffffffffffffd < uVar6) {
            local_8 = local_20;
            goto LAB_0043decc;
          }
          iVar3 = iVar7 + (int)uVar6;
          if (uVar6 == 0) {
            iVar3 = iVar7 + 1;
          }
          iVar7 = iVar3;
        }
      }
    }
    if (__pwcs != (wchar_t *)0x0) {
      free(__pwcs);
    }
    substring(param_1,*param_3,iVar7);
    *param_3 = iVar7;
  }
  else {
    FUN_0043db90(param_1,param_3);
    *param_3 = *param_3 + -1;
  }
  return;
}

