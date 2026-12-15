// 功能：功能未能确认；可见对 ignore、sentry::sentry 的调用。
// rea decompile_all
// name: std::wistream::ignore
// address: 0x1a93c8
// body: available
// range: 0x1a93c8-0x1a96af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::ignore(long, unsigned int) */

wistream * __thiscall std::wistream::ignore(wistream *this,long param_1,uint param_2)

{
  size_t sVar1;
  wchar_t *__s;
  wchar_t *pwVar2;
  wchar_t wVar3;
  size_t __n;
  wchar_t *pwVar4;
  wistream *pwVar5;
  long lVar6;
  long *plVar7;
  sentry sVar8;
  sentry local_8 [8];
  
  if (param_2 == 0xffffffff) {
    pwVar5 = (wistream *)ignore(this,param_1);
    return pwVar5;
  }
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if (param_1 < 1) {
    return this;
  }
  if (local_8[0] == (sentry)0x0) {
    return this;
  }
  plVar7 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
  if ((wchar_t *)plVar7[2] < (wchar_t *)plVar7[3]) {
    wVar3 = *(wchar_t *)plVar7[2];
  }
  else {
    wVar3 = (**(code **)(*plVar7 + 0x48))(plVar7);
  }
  lVar6 = *(long *)(this + 8);
  sVar8 = (sentry)0x0;
  do {
    while (lVar6 < param_1) {
      if (wVar3 == L'\xffffffff') {
LAB_001a952c:
        if (param_1 == 0x7fffffffffffffff) goto LAB_001a9638;
        if (sVar8 != (sentry)0x0) {
          *(undefined8 *)(this + 8) = 0x7fffffffffffffff;
        }
        goto LAB_001a9540;
      }
      if (wVar3 == param_2) {
        if (param_1 != 0x7fffffffffffffff) {
          if (sVar8 != (sentry)0x0) goto LAB_001a9598;
          goto LAB_001a95c0;
        }
        if (sVar8 == (sentry)0x0) goto LAB_001a95d0;
        goto LAB_001a9598;
      }
      __s = (wchar_t *)plVar7[2];
      pwVar2 = (wchar_t *)plVar7[3];
      __n = (long)pwVar2 - (long)__s >> 2;
      if (param_1 - lVar6 < (long)__n) {
        __n = param_1 - lVar6;
      }
      if ((long)__n < 2) {
        *(long *)(this + 8) = lVar6 + 1;
        if (__s < pwVar2) {
          wVar3 = *__s;
          plVar7[2] = (long)(__s + 1);
        }
        else {
          wVar3 = (**(code **)(*plVar7 + 0x50))(plVar7);
        }
        if (wVar3 == L'\xffffffff') goto LAB_001a952c;
        if ((wchar_t *)plVar7[3] <= (wchar_t *)plVar7[2]) goto LAB_001a9648;
        wVar3 = *(wchar_t *)plVar7[2];
        lVar6 = *(long *)(this + 8);
      }
      else {
        pwVar4 = wmemchr(__s,param_2,__n);
        sVar1 = (long)pwVar4 - (long)__s >> 2;
        if (pwVar4 == (wchar_t *)0x0) {
          sVar1 = __n;
        }
        lVar6 = lVar6 + sVar1;
        plVar7[2] = (long)(__s + sVar1);
        *(long *)(this + 8) = lVar6;
        if (__s + sVar1 < pwVar2) {
          wVar3 = __s[sVar1];
        }
        else {
LAB_001a9648:
                    /* try { // try from 001a9654 to 001a9697 has its CatchHandler @ 001a96b0 */
          wVar3 = (**(code **)(*plVar7 + 0x48))(plVar7);
          lVar6 = *(long *)(this + 8);
        }
      }
    }
    if (param_1 != 0x7fffffffffffffff) {
      if (sVar8 != (sentry)0x0) goto LAB_001a9598;
      goto LAB_001a95a0;
    }
    if (wVar3 == L'\xffffffff') {
LAB_001a9638:
      if (sVar8 != (sentry)0x0) {
        *(undefined8 *)(this + 8) = 0x7fffffffffffffff;
      }
      goto LAB_001a9540;
    }
    if (wVar3 == param_2) {
      if (sVar8 != (sentry)0x0) {
LAB_001a9598:
        *(undefined8 *)(this + 8) = 0x7fffffffffffffff;
LAB_001a95a0:
        if (wVar3 == L'\xffffffff') {
LAB_001a9540:
          wios::clear((wios *)(this + *(long *)(*(long *)this + -0x18)),
                      *(uint *)((wios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 2);
          return this;
        }
        if (param_2 != wVar3) {
          return this;
        }
LAB_001a95c0:
        lVar6 = *(long *)(this + 8);
      }
      if (lVar6 != 0x7fffffffffffffff) {
LAB_001a95d0:
        *(long *)(this + 8) = lVar6 + 1;
      }
      if ((ulong)plVar7[2] < (ulong)plVar7[3]) {
        plVar7[2] = plVar7[2] + 4;
      }
      else {
        (**(code **)(*plVar7 + 0x50))(plVar7);
      }
      return this;
    }
    lVar6 = -0x8000000000000000;
    *(undefined8 *)(this + 8) = 0x8000000000000000;
    sVar8 = local_8[0];
  } while( true );
}

