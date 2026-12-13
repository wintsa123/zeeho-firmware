// 功能：功能未能确认；可见对 __uselocale、memchr 的调用。
// rea decompile_all
// name: std::codecvt<wchar_t,char,__mbstate_t>::do_in
// address: 0x1ae408
// body: available
// range: 0x1ae408-0x1ae5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::codecvt<wchar_t, char, __mbstate_t>::do_in(__mbstate_t&, char const*, char const*, char
   const*&, wchar_t*, wchar_t*, wchar_t*&) const */

int __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::do_in
          (codecvt<wchar_t,char,__mbstate_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4,wchar_t *param_5,wchar_t *param_6,wchar_t **param_7)

{
  wchar_t *pwVar1;
  undefined8 uVar2;
  char *pcVar3;
  size_t sVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  int iVar7;
  size_t sVar8;
  __mbstate_t local_8;
  
  local_8 = *param_1;
  iVar7 = 0;
  uVar2 = __uselocale(*(undefined8 *)(this + 0x10));
  *param_4 = param_2;
  *param_7 = param_5;
LAB_001ae470:
  do {
    if ((param_3 <= param_2) || (pwVar6 = *param_7, iVar7 != 0 || param_6 <= pwVar6)) {
LAB_001ae530:
      __uselocale(uVar2);
      return iVar7;
    }
    while( true ) {
      sVar8 = (long)param_3 - (long)param_2;
      pcVar3 = memchr(param_2,0,sVar8);
      if (pcVar3 == (char *)0x0) {
        sVar4 = sVar8;
        pcVar3 = param_3;
      }
      else {
        sVar4 = (long)pcVar3 - (long)param_2;
      }
      sVar4 = mbsnrtowcs(pwVar6,param_4,sVar4,(long)param_6 - (long)pwVar6 >> 2,param_1);
      if (sVar4 == 0xffffffffffffffff) break;
      param_2 = *param_4;
      pwVar5 = *param_7;
      pwVar1 = pwVar5 + sVar4;
      if (param_2 != (char *)0x0 && param_2 < pcVar3) {
        iVar7 = 1;
        *param_7 = pwVar1;
        goto LAB_001ae470;
      }
      *param_4 = pcVar3;
      *param_7 = pwVar1;
      if (param_3 <= pcVar3) goto LAB_001ae56c;
      param_2 = pcVar3 + 1;
      pwVar6 = pwVar1 + 1;
      if (param_6 <= pwVar1) {
        iVar7 = 1;
        goto LAB_001ae530;
      }
      local_8 = *param_1;
      *param_4 = param_2;
      *param_7 = pwVar6;
      pwVar5[sVar4] = L'\0';
      if ((param_3 <= param_2) || (param_6 <= pwVar6)) {
        iVar7 = 0;
        goto LAB_001ae530;
      }
    }
    pwVar6 = *param_7;
    while (sVar8 = mbrtowc(pwVar6,param_2,sVar8,&local_8), 1 < sVar8 + 2) {
      param_2 = param_2 + sVar8;
      sVar8 = (long)param_3 - (long)param_2;
      pwVar6 = *param_7 + 1;
      *param_7 = pwVar6;
    }
    *param_4 = param_2;
    iVar7 = 2;
    *param_1 = local_8;
    param_2 = *param_4;
  } while( true );
LAB_001ae56c:
  iVar7 = 0;
  param_2 = pcVar3;
  goto LAB_001ae470;
}

