// 功能：功能未能确认；可见返回表达式 lVar2 + iVar6。
// rea decompile_all
// name: QRingBuffer::reserve
// address: 0x1f645c
// body: available
// range: 0x1f645c-0x1f6583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRingBuffer::reserve(long long) */

long __thiscall QRingBuffer::reserve(QRingBuffer *this,longlong param_1)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_10 [16];
  
  iVar5 = *(int *)(this + 0x10);
  iVar4 = (int)param_1;
  iVar6 = iVar4;
  if (iVar4 < iVar5) {
    iVar6 = iVar5;
  }
  if (*(long *)(this + 8) == 0) {
    if (*(int *)(*(long *)this + 4) == 0) {
      FUN_001f67e8(auStack_10,iVar6);
                    /* try { // try from 001f64b0 to 001f64b3 has its CatchHandler @ 001f6584 */
      FUN_001f6b28(this,auStack_10);
      FUN_00198484(auStack_10);
      iVar6 = 0;
      goto LAB_001f64bc;
    }
    uVar3 = FUN_001f6d48();
    FUN_001f5b64(uVar3,iVar6);
  }
  else {
    lVar2 = FUN_001f5b50(*(long *)this);
    if (((iVar5 != 0) && (cVar1 = FUN_001f6810(lVar2 + -0x10), cVar1 == '\0')) &&
       (param_1 <= *(int *)(*(long *)(lVar2 + -0x10) + 4) - *(int *)(lVar2 + -4))) {
      iVar6 = *(int *)(lVar2 + -4) - *(int *)(lVar2 + -8);
      goto LAB_001f64bc;
    }
    FUN_001f67e8(auStack_10,iVar6);
                    /* try { // try from 001f653c to 001f653f has its CatchHandler @ 001f6598 */
    FUN_001f6b28(this,auStack_10);
    FUN_00198484(auStack_10);
  }
  iVar6 = 0;
LAB_001f64bc:
  lVar2 = FUN_001f6e60(this);
  *(int *)(lVar2 + 0xc) = *(int *)(lVar2 + 0xc) + iVar4;
  *(long *)(this + 8) = *(long *)(this + 8) + param_1;
  FUN_001f6e60(this);
  lVar2 = FUN_001f6818();
  return lVar2 + iVar6;
}

