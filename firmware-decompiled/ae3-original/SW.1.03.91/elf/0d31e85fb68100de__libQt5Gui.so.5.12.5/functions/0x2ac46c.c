// 功能：功能未能确认；可见对 rootFrame、clearFrame 的调用。
// rea decompile_all
// name: QTextDocumentPrivate::scan_frames
// address: 0x2ac46c
// body: available
// range: 0x2ac46c-0x2ac5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::scan_frames(int, int, int) */

void QTextDocumentPrivate::scan_frames(int param_1,int param_2,int param_3)

{
  short sVar1;
  QTextDocumentPrivate *this;
  QTextFrame *pQVar2;
  QTextFrame *local_18;
  QTextDocumentPrivate *local_10;
  uint local_8;
  
  this = (QTextDocumentPrivate *)(ulong)(uint)param_1;
  pQVar2 = (QTextFrame *)rootFrame(this);
  clearFrame(pQVar2);
  FUN_002ae8bc(&local_10,this + 0xf8);
  for (; (this + 0xf8 != local_10 || (local_8 != 0)); local_8 = FUN_002a07e4(local_10,local_8)) {
    objectForFormat(param_1);
    local_18 = (QTextFrame *)FUN_002aebd0();
    if (local_18 != (QTextFrame *)0x0) {
      sVar1 = FUN_00201720(this + 0x78,
                           *(undefined4 *)(*(long *)local_10 + (ulong)local_8 * 0x20 + 0x18));
      if (sVar1 == -0x230) {
        if (local_18 != pQVar2) {
          *(QTextFrame **)(*(long *)(local_18 + 8) + 0x88) = pQVar2;
          FUN_002af234(*(long *)(pQVar2 + 8) + 0x90,&local_18);
          pQVar2 = local_18;
        }
      }
      else if (sVar1 == -0x22f) {
        pQVar2 = *(QTextFrame **)(*(long *)(local_18 + 8) + 0x88);
      }
      else if (sVar1 == -4) {
        *(QTextFrame **)(*(long *)(local_18 + 8) + 0x88) = pQVar2;
        FUN_002af234(*(long *)(pQVar2 + 8) + 0x90,&local_18);
      }
    }
  }
  this[0xb8] = (QTextDocumentPrivate)0x0;
  return;
}

