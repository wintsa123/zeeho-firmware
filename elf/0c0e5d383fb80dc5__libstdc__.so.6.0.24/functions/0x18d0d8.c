// 功能：功能未能确认；可见对 ignore、sentry::sentry 的调用。
// rea decompile_all
// name: std::wistream::ignore
// address: 0x18d0d8
// body: available
// range: 0x18d0d8-0x18d2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::ignore(long) */

wistream * __thiscall std::wistream::ignore(wistream *this,long param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  wistream *pwVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  sentry sVar8;
  sentry local_8 [8];
  
  if (param_1 == 1) {
    pwVar4 = (wistream *)ignore(this);
    return pwVar4;
  }
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if ((param_1 < 1) || (local_8[0] == (sentry)0x0)) {
    return this;
  }
  plVar7 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
  if ((int *)plVar7[2] < (int *)plVar7[3]) {
    iVar3 = *(int *)plVar7[2];
  }
  else {
    iVar3 = (**(code **)(*plVar7 + 0x48))(plVar7);
  }
  lVar5 = *(long *)(this + 8);
  sVar8 = (sentry)0x0;
  do {
    while (lVar5 < param_1) {
      if (iVar3 == -1) {
LAB_0018d1f8:
        if (param_1 != 0x7fffffffffffffff) {
          if (sVar8 != (sentry)0x0) {
            *(undefined8 *)(this + 8) = 0x7fffffffffffffff;
          }
          goto LAB_0018d208;
        }
        goto LAB_0018d290;
      }
      piVar1 = (int *)plVar7[2];
      piVar2 = (int *)plVar7[3];
      lVar6 = (long)piVar2 - (long)piVar1 >> 2;
      if (param_1 - lVar5 < lVar6) {
        lVar6 = param_1 - lVar5;
      }
      if (lVar6 < 2) {
        *(long *)(this + 8) = lVar5 + 1;
        if (piVar1 < piVar2) {
          iVar3 = *piVar1;
          plVar7[2] = (long)(piVar1 + 1);
        }
        else {
          iVar3 = (**(code **)(*plVar7 + 0x50))(plVar7);
        }
        if (iVar3 == -1) goto LAB_0018d1f8;
        if ((int *)plVar7[3] <= (int *)plVar7[2]) goto LAB_0018d2a0;
        iVar3 = *(int *)plVar7[2];
        lVar5 = *(long *)(this + 8);
      }
      else {
        plVar7[2] = (long)(piVar1 + lVar6);
        lVar5 = lVar5 + lVar6;
        *(long *)(this + 8) = lVar5;
        if (piVar1 + lVar6 < piVar2) {
          iVar3 = piVar1[lVar6];
        }
        else {
LAB_0018d2a0:
                    /* try { // try from 0018d2ac to 0018d2db has its CatchHandler @ 0018d2e0 */
          iVar3 = (**(code **)(*plVar7 + 0x48))(plVar7);
          lVar5 = *(long *)(this + 8);
        }
      }
    }
    if (param_1 != 0x7fffffffffffffff) {
      if (sVar8 != (sentry)0x0) {
        *(undefined8 *)(this + 8) = 0x7fffffffffffffff;
      }
      if (iVar3 != -1) {
        return this;
      }
      goto LAB_0018d208;
    }
    if (iVar3 == -1) {
LAB_0018d290:
      if (sVar8 != (sentry)0x0) {
        *(undefined8 *)(this + 8) = 0x7fffffffffffffff;
      }
LAB_0018d208:
      wios::clear((wios *)(this + *(long *)(*(long *)this + -0x18)),
                  *(uint *)((wios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 2);
      return this;
    }
    lVar5 = -0x8000000000000000;
    *(undefined8 *)(this + 8) = 0x8000000000000000;
    sVar8 = local_8[0];
  } while( true );
}

