// 功能：功能未能确认；可见对 memcmp、SUB81 的调用。
// rea decompile_all
// name: QQuickUniformAnimatorJob::postSync
// address: 0x25238c
// body: available
// range: 0x25238c-0x2524af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickUniformAnimatorJob::postSync() */

void __thiscall QQuickUniformAnimatorJob::postSync(QQuickUniformAnimatorJob *this)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar4 = FUN_002375c8(this + 0x78);
  if (lVar4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x002523d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x50))(this);
    return;
  }
  lVar4 = FUN_002375c8(this + 0x78);
  lVar4 = *(long *)(*(long *)(lVar4 + 8) + 0x138);
  if (lVar4 == 0) {
    *(undefined8 *)(this + 0xc0) = 0;
  }
  else {
    *(long *)(this + 0xc0) = lVar4 + -0x10;
    if ((lVar4 + -0x10 != 0) && (*(short *)(this + 200) == -1)) {
      lVar9 = *(long *)(lVar4 + 0x78);
      lVar4 = 0;
      bVar2 = 0;
      while( true ) {
        if ((bool)(bVar2 | 1 < (int)lVar4)) break;
        lVar8 = *(long *)(lVar9 + lVar4 * 8 + 0x20);
        iVar1 = *(int *)(lVar8 + 4);
        for (lVar7 = 0; bVar2 = 0, (int)lVar7 < iVar1; lVar7 = lVar7 + 1) {
          lVar5 = *(long *)(lVar8 + lVar7 * 0x20 + *(long *)(lVar8 + 0x10));
          lVar6 = *(long *)(this + 0xb8);
          if ((*(int *)(lVar5 + 4) == *(int *)(lVar6 + 4)) &&
             (iVar3 = memcmp((void *)(lVar5 + *(long *)(lVar5 + 0x10)),
                             (void *)(lVar6 + *(long *)(lVar6 + 0x10)),(long)*(int *)(lVar5 + 4)),
             iVar3 == 0)) {
            this[200] = SUB81(lVar7,0);
            bVar2 = 1;
            this[0xc9] = SUB81(lVar4,0);
            break;
          }
        }
        lVar4 = lVar4 + 1;
      }
    }
  }
  return;
}

