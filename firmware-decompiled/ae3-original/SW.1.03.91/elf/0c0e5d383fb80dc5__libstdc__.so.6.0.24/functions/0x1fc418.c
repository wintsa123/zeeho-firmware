// 功能：功能未能确认；可见对 sentry::sentry、wios::clear 的调用。
// rea decompile_all
// name: std::wistream::get
// address: 0x1fc418
// body: available
// range: 0x1fc418-0x1fc5df inclusive
// range: 0x1fc618-0x1fc63b inclusive
// range: 0x1fc668-0x1fc673 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::get(wchar_t*, long, wchar_t) */

wistream * __thiscall
std::wistream::get(wistream *this,wchar_t *param_1,long param_2,wchar_t param_3)

{
  int *piVar1;
  int *piVar2;
  wchar_t wVar3;
  int iVar4;
  wchar_t *pwVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  sentry local_8 [8];
  
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if (local_8[0] == (sentry)0x0) {
    lVar8 = *(long *)(this + 8);
    if (0 < param_2) {
      *param_1 = L'\0';
    }
  }
  else {
    plVar9 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
    pwVar5 = (wchar_t *)plVar9[2];
    if ((wchar_t *)plVar9[3] <= pwVar5) goto LAB_001fc514;
LAB_001fc4c0:
    lVar8 = *(long *)(this + 8);
    wVar3 = *pwVar5;
    lVar6 = lVar8 + 1;
    pwVar5 = param_1;
    if (lVar6 < param_2) {
      do {
        if (wVar3 == L'\xffffffff') {
          uVar7 = 2;
LAB_001fc5ac:
          if (0 < param_2) {
            *pwVar5 = L'\0';
          }
          if (lVar8 == 0) {
LAB_001fc56c:
            uVar7 = uVar7 | 4;
          }
          else if (uVar7 == 0) {
            return this;
          }
          goto LAB_001fc46c;
        }
        if (wVar3 == param_3) {
          uVar7 = 0;
          goto LAB_001fc5ac;
        }
        param_1 = pwVar5 + 1;
        *pwVar5 = wVar3;
        piVar1 = (int *)plVar9[2];
        piVar2 = (int *)plVar9[3];
        *(long *)(this + 8) = lVar6;
        if (piVar1 < piVar2) {
          iVar4 = *piVar1;
          plVar9[2] = (long)(piVar1 + 1);
        }
        else {
          iVar4 = (**(code **)(*plVar9 + 0x50))(plVar9);
        }
        if (iVar4 == -1) {
          lVar6 = *(long *)(this + 8);
          if (param_2 < 1) {
            uVar7 = 2;
            if (lVar6 == 0) {
              uVar7 = 6;
            }
          }
          else {
            *param_1 = L'\0';
            uVar7 = 2;
            if (lVar6 == 0) goto LAB_001fc56c;
          }
          goto LAB_001fc46c;
        }
        pwVar5 = (wchar_t *)plVar9[2];
        if (pwVar5 < (wchar_t *)plVar9[3]) goto LAB_001fc4c0;
LAB_001fc514:
                    /* try { // try from 001fc520 to 001fc587 has its CatchHandler @ 001fc63c */
        wVar3 = (**(code **)(*plVar9 + 0x48))(plVar9);
        lVar8 = *(long *)(this + 8);
        lVar6 = lVar8 + 1;
        pwVar5 = param_1;
        if (param_2 <= lVar6) break;
      } while( true );
    }
    if (wVar3 == L'\xffffffff') {
      if (0 < param_2) {
        *param_1 = L'\0';
      }
      if (lVar8 == 0) {
        uVar7 = 6;
      }
      else {
        uVar7 = 2;
      }
      goto LAB_001fc46c;
    }
    if (0 < param_2) {
      *param_1 = L'\0';
    }
  }
  if (lVar8 != 0) {
    return this;
  }
  uVar7 = 4;
LAB_001fc46c:
  wios::clear((wios *)(this + *(long *)(*(long *)this + -0x18)),
              uVar7 | *(uint *)((wios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20));
  return this;
}

