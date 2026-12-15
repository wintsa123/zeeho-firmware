// 功能：功能未能确认；可见对 ignore、sentry::sentry 的调用。
// rea decompile_all
// name: std::istream::ignore
// address: 0x3e6468
// body: available
// range: 0x3e6468-0x3e666f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istream::ignore(long) */

istream * __thiscall std::istream::ignore(istream *this,long param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  istream *piVar4;
  long lVar5;
  byte *pbVar6;
  byte *pbVar7;
  long *plVar8;
  sentry sVar9;
  sentry local_8 [8];
  
  if (param_1 == 1) {
    piVar4 = (istream *)ignore(this);
    return piVar4;
  }
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_8,this,true);
  if ((param_1 < 1) || (local_8[0] == (sentry)0x0)) {
    return this;
  }
  plVar8 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0xe8);
  if ((byte *)plVar8[2] < (byte *)plVar8[3]) {
    uVar2 = (uint)*(byte *)plVar8[2];
  }
  else {
    uVar2 = (**(code **)(*plVar8 + 0x48))(plVar8);
  }
  lVar5 = *(long *)(this + 8);
  sVar9 = (sentry)0x0;
  do {
    while (lVar5 < param_1) {
      if (uVar2 == 0xffffffff) {
LAB_003e6588:
        if (param_1 != 0x7fffffffffffffff) {
          if (sVar9 != (sentry)0x0) {
            *(undefined8 *)(this + 8) = 0x7fffffffffffffff;
          }
          goto LAB_003e6598;
        }
        goto LAB_003e6614;
      }
      pbVar6 = (byte *)plVar8[2];
      pbVar7 = (byte *)plVar8[3];
      lVar1 = (long)pbVar7 - (long)pbVar6;
      if (param_1 - lVar5 < (long)pbVar7 - (long)pbVar6) {
        lVar1 = param_1 - lVar5;
      }
      if (lVar1 < 2) {
        *(long *)(this + 8) = lVar5 + 1;
        if (pbVar6 < pbVar7) {
          pbVar6 = pbVar6 + 1;
          plVar8[2] = (long)pbVar6;
        }
        else {
          iVar3 = (**(code **)(*plVar8 + 0x50))(plVar8);
          if (iVar3 == -1) goto LAB_003e6588;
          pbVar6 = (byte *)plVar8[2];
          pbVar7 = (byte *)plVar8[3];
        }
        if (pbVar7 <= pbVar6) goto LAB_003e6624;
        uVar2 = (uint)*pbVar6;
        lVar5 = *(long *)(this + 8);
      }
      else {
        plVar8[2] = (long)(pbVar6 + lVar1);
        lVar5 = lVar5 + lVar1;
        *(long *)(this + 8) = lVar5;
        if (pbVar6 + lVar1 < pbVar7) {
          uVar2 = (uint)pbVar6[lVar1];
        }
        else {
LAB_003e6624:
                    /* try { // try from 003e6630 to 003e665f has its CatchHandler @ 003e6670 */
          uVar2 = (**(code **)(*plVar8 + 0x48))(plVar8);
          lVar5 = *(long *)(this + 8);
        }
      }
    }
    if (param_1 != 0x7fffffffffffffff) {
      if (sVar9 != (sentry)0x0) {
        *(undefined8 *)(this + 8) = 0x7fffffffffffffff;
      }
      if (uVar2 != 0xffffffff) {
        return this;
      }
      goto LAB_003e6598;
    }
    if (uVar2 == 0xffffffff) {
LAB_003e6614:
      if (sVar9 != (sentry)0x0) {
        *(undefined8 *)(this + 8) = 0x7fffffffffffffff;
      }
LAB_003e6598:
      ios::clear((ios *)(this + *(long *)(*(long *)this + -0x18)),
                 *(uint *)((ios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 2);
      return this;
    }
    lVar5 = -0x8000000000000000;
    *(undefined8 *)(this + 8) = 0x8000000000000000;
    sVar9 = local_8[0];
  } while( true );
}

