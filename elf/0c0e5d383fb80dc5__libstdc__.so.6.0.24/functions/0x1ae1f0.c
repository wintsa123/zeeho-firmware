// 功能：功能未能确认；可见对 __uselocale、wmemchr 的调用。
// rea decompile_all
// name: std::codecvt<wchar_t,char,__mbstate_t>::do_out
// address: 0x1ae1f0
// body: available
// range: 0x1ae1f0-0x1ae403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::codecvt<wchar_t, char, __mbstate_t>::do_out(__mbstate_t&, wchar_t const*, wchar_t const*,
   wchar_t const*&, char*, char*, char*&) const */

int __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::do_out
          (codecvt<wchar_t,char,__mbstate_t> *this,__mbstate_t *param_1,wchar_t *param_2,
          wchar_t *param_3,wchar_t **param_4,char *param_5,char *param_6,char **param_7)

{
  undefined8 uVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  __mbstate_t local_18;
  char acStack_10 [16];
  
  local_18 = *param_1;
  iVar4 = 0;
  uVar1 = __uselocale(*(undefined8 *)(this + 0x10));
  *param_4 = param_2;
  *param_7 = param_5;
LAB_001ae258:
  do {
    if ((param_3 <= param_2) || (pcVar6 = *param_7, iVar4 != 0 || param_6 <= pcVar6)) {
LAB_001ae310:
      __uselocale(uVar1);
      return iVar4;
    }
LAB_001ae270:
    sVar5 = (long)param_3 - (long)param_2 >> 2;
    pwVar2 = wmemchr(param_2,L'\0',sVar5);
    if (pwVar2 == (wchar_t *)0x0) {
      sVar5 = wcsnrtombs(pcVar6,param_4,sVar5,(long)param_6 - (long)pcVar6,param_1);
      pwVar2 = param_3;
      if (sVar5 == 0xffffffffffffffff) goto LAB_001ae35c;
LAB_001ae2b8:
      param_2 = *param_4;
      pcVar6 = *param_7;
      if (param_2 != (wchar_t *)0x0 && param_2 < pwVar2) {
        iVar4 = 1;
        *param_7 = pcVar6 + sVar5;
        goto LAB_001ae258;
      }
      *param_4 = pwVar2;
      *param_7 = pcVar6 + sVar5;
      if (param_3 <= pwVar2) break;
      local_18 = *param_1;
      sVar5 = wcrtomb(acStack_10,*pwVar2,&local_18);
      if ((ulong)((long)param_6 - (long)*param_7) < sVar5) {
        iVar4 = 1;
        goto LAB_001ae310;
      }
      memcpy(*param_7,acStack_10,sVar5);
      *param_1 = local_18;
      pwVar2 = *param_4;
      pcVar6 = *param_7 + sVar5;
      *param_7 = pcVar6;
      param_2 = pwVar2 + 1;
      *param_4 = param_2;
      if ((param_3 <= param_2) || (param_6 <= pcVar6)) {
        iVar4 = 0;
        goto LAB_001ae310;
      }
      goto LAB_001ae270;
    }
    sVar5 = wcsnrtombs(pcVar6,param_4,(long)pwVar2 - (long)param_2 >> 2,(long)param_6 - (long)pcVar6
                       ,param_1);
    if (sVar5 != 0xffffffffffffffff) goto LAB_001ae2b8;
LAB_001ae35c:
    if (param_2 < *param_4) {
      pcVar6 = *param_7;
      do {
        pwVar3 = param_2 + 1;
        sVar5 = wcrtomb(pcVar6,*param_2,&local_18);
        pwVar2 = *param_4;
        pcVar6 = *param_7 + sVar5;
        *param_7 = pcVar6;
        param_2 = pwVar3;
      } while (pwVar3 < pwVar2);
    }
    iVar4 = 2;
    *param_1 = local_18;
    param_2 = *param_4;
  } while( true );
  iVar4 = 0;
  param_2 = pwVar2;
  goto LAB_001ae258;
}

