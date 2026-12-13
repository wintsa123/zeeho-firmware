// 功能：功能未能确认；可见将 0 写入 this 偏移 0x18 处的操作。
// rea decompile_all
// name: QVectorPath::controlPointRect
// address: 0x325190
// body: available
// range: 0x325190-0x325277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVectorPath::controlPointRect() const */

undefined1  [16] __thiscall QVectorPath::controlPointRect(QVectorPath *this)

{
  uint uVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double dVar5;
  undefined1 auVar6 [16];
  double local_20;
  
  if ((*(uint *)(this + 0x14) >> 10 & 1) == 0) {
    uVar1 = *(uint *)(this + 0x14) | 0x400;
    if (*(int *)(this + 0x10) == 0) {
      local_20 = 0.0;
      *(uint *)(this + 0x14) = uVar1;
      *(undefined8 *)(this + 0x18) = 0;
      *(undefined8 *)(this + 0x20) = 0;
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined8 *)(this + 0x30) = 0;
    }
    else {
      pdVar4 = *(double **)(this + 8);
      dVar5 = *pdVar4;
      *(double *)(this + 0x18) = dVar5;
      *(double *)(this + 0x28) = dVar5;
      dVar5 = pdVar4[1];
      *(double *)(this + 0x20) = dVar5;
      *(double *)(this + 0x30) = dVar5;
      pdVar2 = pdVar4;
      while( true ) {
        pdVar3 = pdVar2 + 2;
        local_20 = *(double *)(this + 0x18);
        if (pdVar4 + (*(int *)(this + 0x10) << 1) <= pdVar3) break;
        dVar5 = *pdVar3;
        if (local_20 <= dVar5) {
          if (*(double *)(this + 0x28) < dVar5) {
            *(double *)(this + 0x28) = dVar5;
          }
        }
        else {
          *(double *)(this + 0x18) = dVar5;
        }
        dVar5 = pdVar2[3];
        pdVar2 = pdVar3;
        if (*(double *)(this + 0x20) <= dVar5) {
          if (*(double *)(this + 0x30) < dVar5) {
            *(double *)(this + 0x30) = dVar5;
          }
        }
        else {
          *(double *)(this + 0x20) = dVar5;
        }
      }
      *(uint *)(this + 0x14) = uVar1;
    }
  }
  else {
    local_20 = *(double *)(this + 0x18);
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = local_20;
  return auVar6;
}

