// 功能：功能未能确认；可见对 mbsmbchar、extglob_pattern_p 的调用。
// rea decompile_all
// name: FUN_00475638
// address: 0x475638
// body: available
// range: 0x475638-0x4757f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00475638(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  void *pvVar1;
  int iVar2;
  long lVar3;
  size_t sVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  wchar_t wVar8;
  wchar_t *__s;
  int unaff_w20;
  long unaff_x25;
  void *local_10;
  void *local_8;
  
  lVar3 = mbsmbchar(param_2);
  if ((lVar3 == 0) && (lVar3 = mbsmbchar(param_1), lVar3 == 0)) {
    iVar2 = FUN_004757f4(param_1,param_2,param_3);
    return iVar2;
  }
  iVar2 = extglob_pattern_p(param_1);
  local_8 = (void *)0x0;
  local_10 = (void *)0x0;
  lVar3 = xdupmbstowcs(&local_10,0,param_1);
  if (lVar3 != -1) {
    unaff_x25 = xdupmbstowcs(&local_8,0,param_2);
  }
  pvVar1 = local_8;
  if (lVar3 == -1 || unaff_x25 == -1) {
    unaff_w20 = FUN_004757f4(param_1,param_2,param_3);
  }
  else if (iVar2 == 0) {
    unaff_w20 = FUN_00475220(local_10,local_8);
  }
  else {
    __s = (wchar_t *)((long)local_10 + 8);
    sVar4 = wcslen(__s);
    pwVar7 = __s + (sVar4 - 1);
    pwVar5 = (wchar_t *)glob_patscan_wc(__s,pwVar7,0);
    if ((pwVar7 == pwVar5) && (__s[sVar4 - 1] == L')')) {
      pwVar6 = wcschr(__s,L'|');
      if (pwVar6 == (wchar_t *)0x0) {
        *pwVar7 = L'\0';
        unaff_w20 = FUN_00475220(__s,pvVar1);
        *pwVar7 = L')';
        goto LAB_00475764;
      }
    }
    do {
      pwVar7 = (wchar_t *)glob_patscan_wc(__s,pwVar5,0x7c);
      if (pwVar7 == (wchar_t *)0x0) {
        if (pwVar5 == __s) goto LAB_00475764;
        break;
      }
      wVar8 = pwVar7[-1];
      pwVar7[-1] = L'\0';
      unaff_w20 = FUN_00475220(__s,pvVar1);
      pwVar7[-1] = wVar8;
      __s = pwVar7;
    } while (unaff_w20 != 0);
    unaff_w20 = 0;
  }
LAB_00475764:
  if (local_10 != (void *)0x0) {
    free(local_10);
  }
  if (local_8 != (void *)0x0) {
    free(local_8);
  }
  return unaff_w20;
}

