// 功能：功能未能确认；函数体调用了 FUN_001f67e8、FUN_001f6d48。
// rea decompile_all
// name: QRingBuffer::reserveFront
// address: 0x1f5f98
// body: available
// range: 0x1f5f98-0x1f60cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRingBuffer::reserveFront(long long) */

void __thiscall QRingBuffer::reserveFront(QRingBuffer *this,longlong param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  undefined1 auStack_10 [16];
  
  iVar2 = *(int *)(this + 0x10);
  iVar6 = (int)param_1;
  iVar1 = iVar2;
  if (iVar2 <= iVar6) {
    iVar1 = iVar6;
  }
  lVar5 = *(long *)this;
  if (*(long *)(this + 8) == 0) {
    if (*(int *)(lVar5 + 4) == 0) {
      FUN_001f67e8(auStack_10,iVar1);
                    /* try { // try from 001f5fe0 to 001f5ff3 has its CatchHandler @ 001f60d0 */
      uVar4 = FUN_001f6d48(this);
      FUN_001f6bf4(this,uVar4,auStack_10);
      goto LAB_001f60c4;
    }
    uVar4 = FUN_001f6d48();
    FUN_001f5b64(uVar4,iVar1);
  }
  else {
    if (iVar2 != 0) {
      lVar5 = lVar5 + *(long *)(lVar5 + 0x10);
      cVar3 = FUN_001f6810(lVar5);
      if ((cVar3 == '\0') && (param_1 <= *(int *)(lVar5 + 8))) {
        lVar5 = FUN_001f6d48(this);
        *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) - iVar6;
        goto LAB_001f609c;
      }
    }
    FUN_001f67e8(auStack_10,iVar1);
                    /* try { // try from 001f604c to 001f605f has its CatchHandler @ 001f60e4 */
    uVar4 = FUN_001f6d48(this);
    FUN_001f6bf4(this,uVar4,auStack_10);
LAB_001f60c4:
    FUN_00198484(auStack_10);
  }
  lVar5 = FUN_001f6d48(this);
  *(int *)(lVar5 + 0xc) = *(int *)(lVar5 + 0xc) + iVar1;
  lVar5 = FUN_001f6d48(this);
  *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + (iVar1 - iVar6);
LAB_001f609c:
  *(long *)(this + 8) = *(long *)(this + 8) + param_1;
  FUN_001f6d48(this);
  FUN_001f6818();
  return;
}

