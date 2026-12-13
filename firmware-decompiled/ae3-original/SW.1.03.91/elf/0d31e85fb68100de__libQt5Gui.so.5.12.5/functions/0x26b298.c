// 功能：QFont：比较两个值是否相等。
// rea decompile_all
// name: QFont::operator==
// address: 0x26b298
// body: available
// range: 0x26b298-0x26b3ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFont::TEMPNAMEPLACEHOLDERVALUE(QFont const&) const */

bool __thiscall QFont::operator==(QFont *this,QFont *param_1)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *(long *)this;
  lVar5 = *(long *)param_1;
  if (lVar4 == lVar5) {
    bVar2 = true;
  }
  else {
    if (((((*(double *)(lVar5 + 0x28) == *(double *)(lVar4 + 0x28)) &&
          (bVar1 = *(byte *)(lVar5 + 0x33) ^ *(byte *)(lVar4 + 0x33), (bVar1 & 0x7f) == 0)) &&
         (((*(byte *)(lVar5 + 0x34) ^ *(byte *)(lVar4 + 0x34)) & 3) == 0)) &&
        (((((*(ushort *)(lVar5 + 0x34) ^ *(ushort *)(lVar4 + 0x34)) & 0x3ffc) == 0 &&
          (((*(uint *)(lVar5 + 0x30) ^ *(uint *)(lVar4 + 0x30)) & 0xffffff) == 0)) &&
         ((((*(byte *)(lVar5 + 0x36) ^ *(byte *)(lVar4 + 0x36)) & 1) == 0 &&
          ((-1 < (char)bVar1 &&
           (cVar3 = ::operator==((QString *)(lVar5 + 8),(QString *)(lVar4 + 8)), cVar3 != '\0'))))))
        )) && ((cVar3 = ::operator==((QString *)(lVar5 + 0x10),(QString *)(lVar4 + 0x10)),
               cVar3 != '\0' && (((*(byte *)(lVar5 + 0x35) ^ *(byte *)(lVar4 + 0x35)) & 0xc0) == 0))
              )) {
      lVar4 = *(long *)this;
      lVar5 = *(long *)param_1;
      if ((((*(double *)(lVar5 + 0x20) == *(double *)(lVar4 + 0x20)) &&
           (bVar1 = *(byte *)(lVar5 + 0x48) ^ *(byte *)(lVar4 + 0x48), (bVar1 & 0x7f) == 0)) &&
          (-1 < (char)bVar1)) && (*(int *)(lVar5 + 0x4c) == *(int *)(lVar4 + 0x4c))) {
        return *(int *)(lVar5 + 0x50) == *(int *)(lVar4 + 0x50);
      }
    }
    bVar2 = false;
  }
  return bVar2;
}

