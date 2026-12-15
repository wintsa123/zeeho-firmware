// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: FUN_0041ad64
// address: 0x41ad64
// body: available
// range: 0x41ad64-0x41b067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0041ad64(char *param_1,char *param_2,undefined4 param_3)

{
  wchar_t wVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  char *__dest;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  wchar_t *pwVar9;
  wchar_t *__s;
  ulong uVar10;
  undefined4 uVar11;
  wchar_t *local_20;
  wchar_t *local_18;
  void *local_10;
  mbstate_t local_8;
  
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  if (((*param_1 == '\0') || (param_2 == (char *)0x0)) || (*param_2 == '\0')) {
LAB_0041ada4:
    sVar5 = strlen(param_1);
    __dest = (char *)xmalloc(sVar5 + 1);
    pcVar7 = param_1;
  }
  else {
    sVar5 = __ctype_get_mb_cur_max();
    if ((1 < sVar5) && (lVar6 = xdupmbstowcs(&local_10,0,param_2), lVar6 != -1)) {
      uVar8 = xdupmbstowcs(&local_18,0,param_1);
      pvVar2 = local_10;
      __s = local_18;
      if (uVar8 != 0xffffffffffffffff) {
        iVar3 = (int)uVar8;
        switch(param_3) {
        case 1:
          uVar8 = uVar8 & 0xffffffff;
          lVar6 = 0;
LAB_0041ae9c:
          if (-1 < (int)uVar8) {
            wVar1 = *(wchar_t *)((long)__s + lVar6 + (long)iVar3 * 4);
            *(undefined4 *)((long)__s + lVar6 + (long)iVar3 * 4) = 0;
            pwVar9 = (wchar_t *)((long)__s + lVar6 + (long)iVar3 * 4);
            uVar11 = 0;
            if (extended_glob != 0) {
              uVar11 = 0x20;
            }
            iVar4 = wcsmatch(pvVar2,__s,uVar11);
            if (iVar4 == 1) goto LAB_0041af04;
            *pwVar9 = wVar1;
LAB_0041aef8:
            __s = wcsdup(pwVar9);
          }
          break;
        case 2:
          uVar10 = 0;
          do {
            wVar1 = __s[uVar10];
            __s[uVar10] = L'\0';
            pwVar9 = __s + uVar10;
            uVar11 = 0;
            if (extended_glob != 0) {
              uVar11 = 0x20;
            }
            iVar3 = wcsmatch(pvVar2,__s,uVar11);
            if (iVar3 != 1) {
              *pwVar9 = wVar1;
              goto LAB_0041aef8;
            }
            __s[uVar10] = wVar1;
            uVar10 = uVar10 + 1;
          } while (uVar10 <= uVar8);
          break;
        case 3:
          uVar10 = 0;
          do {
            pwVar9 = __s + uVar10;
            uVar10 = uVar10 + 1;
            uVar11 = 0;
            if (extended_glob != 0) {
              uVar11 = 0x20;
            }
            iVar3 = wcsmatch(pvVar2,pwVar9,uVar11);
            if (iVar3 != 1) goto LAB_0041afa8;
          } while (uVar10 <= uVar8);
          break;
        case 4:
          lVar6 = 0;
          do {
            if (iVar3 - (int)lVar6 < 0) goto switchD_0041ae80_default;
            pwVar9 = __s + (iVar3 - lVar6);
            lVar6 = lVar6 + 1;
            uVar11 = 0;
            if (extended_glob != 0) {
              uVar11 = 0x20;
            }
            iVar4 = wcsmatch(pvVar2,pwVar9,uVar11);
          } while (iVar4 == 1);
LAB_0041afa8:
          wVar1 = *pwVar9;
          *pwVar9 = L'\0';
          __s = wcsdup(__s);
          *pwVar9 = wVar1;
        }
switchD_0041ae80_default:
        local_20 = __s;
        if (local_18 != __s) {
          free(local_18);
          free(local_10);
          sVar5 = strlen(param_1);
          pcVar7 = (char *)xmalloc(sVar5 + 1);
          local_8.__count = 0;
          local_8.__value.__wch = 0;
          sVar5 = wcsrtombs(pcVar7,&local_20,sVar5,&local_8);
          pcVar7[sVar5] = '\0';
          free(__s);
          return pcVar7;
        }
        free(__s);
        free(local_10);
        goto LAB_0041ada4;
      }
      free(local_10);
    }
    pcVar7 = (char *)FUN_0041ab18(param_1,param_2,param_3);
    if (param_1 != pcVar7) {
      return pcVar7;
    }
    sVar5 = strlen(pcVar7);
    __dest = (char *)xmalloc(sVar5 + 1);
  }
  pcVar7 = strcpy(__dest,pcVar7);
  return pcVar7;
LAB_0041af04:
  *(wchar_t *)((long)__s + lVar6 + (long)iVar3 * 4) = wVar1;
  uVar8 = (ulong)((int)uVar8 - 1);
  lVar6 = lVar6 + -4;
  goto LAB_0041ae9c;
}

