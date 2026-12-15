// 功能：功能未能确认。
// rea decompile_all
// name: QAbstractAnimationJob::finished
// address: 0x32f4ac
// body: available
// range: 0x32f4ac-0x32f56f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractAnimationJob::finished() */

void __thiscall QAbstractAnimationJob::finished(QAbstractAnimationJob *this)

{
  undefined8 *puVar1;
  int iVar2;
  long *plVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  char local_1;
  
  puVar5 = *(undefined8 **)(this + 0x40);
  puVar1 = *(undefined8 **)(this + 0x48);
  do {
    if (puVar5 == puVar1) {
      if ((*(long *)(this + 0x18) != 0) &&
         ((iVar2 = (**(code **)(*(long *)this + 0x10))(this), iVar2 == -1 ||
          (*(int *)(this + 0x10) < 0)))) {
        (**(code **)(**(long **)(this + 0x18) + 0x40))(*(long **)(this + 0x18),this);
      }
      return;
    }
    if ((*(uint *)(puVar5 + 1) & 1) != 0) {
      plVar3 = (long *)*puVar5;
      puVar6 = *(undefined1 **)(this + 8);
      local_1 = '\0';
      pcVar4 = *(code **)(*plVar3 + 0x10);
      *(char **)(this + 8) = &local_1;
      (*pcVar4)(plVar3,this);
      if (local_1 != '\0') {
        if (puVar6 == (undefined1 *)0x0) {
          return;
        }
        *puVar6 = 1;
        return;
      }
      *(undefined1 **)(this + 8) = puVar6;
    }
    puVar5 = puVar5 + 2;
  } while( true );
}

