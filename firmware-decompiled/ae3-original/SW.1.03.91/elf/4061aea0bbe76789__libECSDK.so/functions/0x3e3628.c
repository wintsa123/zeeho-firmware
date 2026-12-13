// 功能：功能未能确认；可见对 sentry::sentry、wios::clear 的调用。
// rea decompile_all
// name: std::wistream::getline
// address: 0x3e3628
// body: available
// range: 0x3e3628-0x3e3957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::getline(wchar_t*, long, wchar_t) */

wistream * __thiscall
std::wistream::getline(wistream *this,wchar_t *param_1,long param_2,wchar_t param_3)

{
  wchar_t wVar1;
  uint uVar2;
  wchar_t *pwVar3;
  size_t sVar4;
  long lVar5;
  size_t __n;
  wchar_t *__s;
  long *plVar6;
  long lVar7;
  wchar_t *pwVar8;
  sentry local_8 [8];
  
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if (local_8[0] == (sentry)0x0) {
    lVar5 = *(long *)(this + 8);
    if (0 < param_2) {
      *param_1 = L'\0';
    }
joined_r0x003e37c8:
    if (lVar5 != 0) {
      return this;
    }
    uVar2 = 4;
LAB_003e367c:
    wios::clear((wios *)(this + *(long *)(*(long *)this + -0x18)),
                uVar2 | *(uint *)((wios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20));
    return this;
  }
  plVar6 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
  if ((wchar_t *)plVar6[2] < (wchar_t *)plVar6[3]) {
    wVar1 = *(wchar_t *)plVar6[2];
  }
  else {
                    /* try { // try from 003e3874 to 003e3877 has its CatchHandler @ 003e3958 */
    wVar1 = (**(code **)(*plVar6 + 0x48))(plVar6);
  }
LAB_003e36d8:
  lVar7 = *(long *)(this + 8);
joined_r0x003e36e4:
  do {
    lVar5 = lVar7 + 1;
    if (param_2 <= lVar5) {
      if (wVar1 == L'\xffffffff') {
        if (0 < param_2) {
          uVar2 = 6;
          if (lVar7 != 0) {
            uVar2 = 2;
          }
          *param_1 = L'\0';
          goto LAB_003e367c;
        }
        uVar2 = 2;
      }
      else {
        if (wVar1 == param_3) {
          __s = (wchar_t *)plVar6[2];
          pwVar8 = (wchar_t *)plVar6[3];
          goto LAB_003e38b0;
        }
        if (0 < param_2) {
          uVar2 = 4;
          *param_1 = L'\0';
          goto LAB_003e367c;
        }
        uVar2 = 4;
      }
LAB_003e3890:
      if (lVar7 == 0) {
        uVar2 = uVar2 | 4;
      }
      goto LAB_003e367c;
    }
    if (wVar1 == L'\xffffffff') {
LAB_003e3880:
      uVar2 = 2;
      if (0 < param_2) {
        *param_1 = L'\0';
      }
      goto LAB_003e3890;
    }
    __s = (wchar_t *)plVar6[2];
    pwVar8 = (wchar_t *)plVar6[3];
    if (wVar1 == param_3) {
LAB_003e38b0:
      *(long *)(this + 8) = lVar5;
      if (__s < pwVar8) {
        plVar6[2] = (long)(__s + 1);
      }
      else {
                    /* try { // try from 003e37a8 to 003e37ab has its CatchHandler @ 003e3988 */
        (**(code **)(*plVar6 + 0x50))(plVar6);
        lVar5 = *(long *)(this + 8);
      }
      if (0 < param_2) {
        *param_1 = L'\0';
      }
      goto joined_r0x003e37c8;
    }
    sVar4 = (param_2 - lVar7) - 1;
    __n = (long)pwVar8 - (long)__s >> 2;
    if ((long)sVar4 < (long)__n) {
      __n = sVar4;
    }
    if (1 < (long)__n) {
      pwVar3 = wmemchr(__s,param_3,__n);
      if ((pwVar3 == (wchar_t *)0x0) || (__n = (long)pwVar3 - (long)__s >> 2, __n != 0)) {
        wmemcpy(param_1,__s,__n);
        __s = (wchar_t *)plVar6[2];
        pwVar8 = (wchar_t *)plVar6[3];
        lVar7 = *(long *)(this + 8);
        param_1 = param_1 + __n;
        plVar6[2] = (long)(__s + __n);
        lVar7 = lVar7 + __n;
        *(long *)(this + 8) = lVar7;
        if (pwVar8 <= __s + __n) goto LAB_003e3818;
      }
      else {
        plVar6[2] = (long)__s;
        *(long *)(this + 8) = lVar7;
        if (pwVar8 <= __s) {
LAB_003e3818:
                    /* try { // try from 003e3824 to 003e3827 has its CatchHandler @ 003e3984 */
          wVar1 = (**(code **)(*plVar6 + 0x48))(plVar6);
          goto LAB_003e36d8;
        }
      }
      wVar1 = __s[__n];
      goto joined_r0x003e36e4;
    }
    *param_1 = wVar1;
    *(long *)(this + 8) = lVar5;
    param_1 = param_1 + 1;
    if (__s < pwVar8) {
      wVar1 = *__s;
      plVar6[2] = (long)(__s + 1);
    }
    else {
                    /* try { // try from 003e38f8 to 003e390f has its CatchHandler @ 003e398c */
      wVar1 = (**(code **)(*plVar6 + 0x50))(plVar6);
    }
    if (wVar1 == L'\xffffffff') {
      lVar7 = *(long *)(this + 8);
      goto LAB_003e3880;
    }
    if ((wchar_t *)plVar6[3] <= (wchar_t *)plVar6[2]) break;
    wVar1 = *(wchar_t *)plVar6[2];
    lVar7 = *(long *)(this + 8);
  } while( true );
  wVar1 = (**(code **)(*plVar6 + 0x48))(plVar6);
  goto LAB_003e36d8;
}

