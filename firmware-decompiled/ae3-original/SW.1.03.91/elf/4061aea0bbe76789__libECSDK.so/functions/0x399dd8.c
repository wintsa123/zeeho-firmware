// 功能：功能未能确认；可见对 sentry::sentry、wios::clear 的调用。
// rea decompile_all
// name: std::wistream::get
// address: 0x399dd8
// body: available
// range: 0x399dd8-0x399f5f inclusive
// range: 0x399f8c-0x399fb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::get(std::wstreambuf&, wchar_t) */

wistream * __thiscall std::wistream::get(wistream *this,wstreambuf *param_1,wchar_t param_2)

{
  int *piVar1;
  wchar_t *pwVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  wchar_t wVar6;
  long *plVar7;
  sentry local_8 [8];
  
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if (local_8[0] == (sentry)0x0) {
    if (*(long *)(this + 8) != 0) {
      return this;
    }
LAB_00399ecc:
    uVar5 = 4;
  }
  else {
    plVar7 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
    if ((wchar_t *)plVar7[2] < (wchar_t *)plVar7[3]) {
      wVar6 = *(wchar_t *)plVar7[2];
    }
    else {
                    /* try { // try from 00399fb0 to 00399fb3 has its CatchHandler @ 00399fb8 */
      wVar6 = (**(code **)(*plVar7 + 0x48))(plVar7);
    }
    while (wVar6 != L'\xffffffff') {
      if (wVar6 == param_2) {
LAB_00399ec0:
        if (*(long *)(this + 8) != 0) {
          return this;
        }
        goto LAB_00399ecc;
      }
      pwVar2 = *(wchar_t **)(param_1 + 0x28);
      if (pwVar2 < *(wchar_t **)(param_1 + 0x30)) {
        *pwVar2 = wVar6;
        *(wchar_t **)(param_1 + 0x28) = pwVar2 + 1;
      }
      else {
                    /* try { // try from 00399eb4 to 00399eb7 has its CatchHandler @ 00399fb8 */
        iVar4 = (**(code **)(*(long *)param_1 + 0x68))(param_1,wVar6);
        if (iVar4 == -1) goto LAB_00399ec0;
      }
      piVar1 = (int *)plVar7[2];
      piVar3 = (int *)plVar7[3];
      *(long *)(this + 8) = *(long *)(this + 8) + 1;
      if (piVar1 < piVar3) {
        iVar4 = *piVar1;
        plVar7[2] = (long)(piVar1 + 1);
      }
      else {
                    /* try { // try from 00399f44 to 00399f5b has its CatchHandler @ 00399fb8 */
        iVar4 = (**(code **)(*plVar7 + 0x50))(plVar7);
      }
      if (iVar4 == -1) break;
      if ((wchar_t *)plVar7[2] < (wchar_t *)plVar7[3]) {
        wVar6 = *(wchar_t *)plVar7[2];
      }
      else {
        wVar6 = (**(code **)(*plVar7 + 0x48))(plVar7);
      }
    }
    uVar5 = 6;
    if (*(long *)(this + 8) != 0) {
      uVar5 = 2;
    }
  }
  wios::clear((wios *)(this + *(long *)(*(long *)this + -0x18)),
              uVar5 | *(uint *)((wios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20));
  return this;
}

