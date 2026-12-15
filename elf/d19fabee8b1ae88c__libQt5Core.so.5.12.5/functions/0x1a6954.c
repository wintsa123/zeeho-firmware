// 功能：功能未能确认；可见将 1 写入 uVar2 偏移 0x1c 处的操作。
// rea decompile_all
// name: QReadWriteLock::tryLockForRead
// address: 0x1a6954
// body: available
// range: 0x1a6954-0x1a6a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QReadWriteLock::tryLockForRead(int) */

char __thiscall QReadWriteLock::tryLockForRead(QReadWriteLock *this,int param_1)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  ulong local_10;
  undefined1 auStack_8 [8];
  
  cVar1 = FUN_001a6e00(this,0,1,&local_10);
  if (cVar1 == '\0') {
LAB_001a6998:
    do {
      if (local_10 == 0) {
        lVar3 = 1;
      }
      else {
        if ((local_10 & 3) != 1) {
          if (local_10 == 2) {
            if (param_1 == 0) {
              return '\0';
            }
            uVar2 = FUN_001a646c();
            *(undefined4 *)(uVar2 + 0x1c) = 1;
            cVar1 = FUN_001a6e24(this,local_10,uVar2,&local_10);
            if (cVar1 == '\0') {
              *(undefined4 *)(uVar2 + 0x1c) = 0;
              FUN_001a6680(uVar2);
              goto LAB_001a6998;
            }
            local_10 = uVar2;
          }
          if (*(char *)(local_10 + 0x28) != '\0') {
            cVar1 = FUN_001a6874(local_10,param_1);
            return cVar1;
          }
          FUN_0019d4a4(auStack_8,local_10);
          if (local_10 == *(ulong *)this) {
                    /* try { // try from 001a6a88 to 001a6a8b has its CatchHandler @ 001a6a9c */
            cVar1 = FUN_001a61ec(local_10,param_1);
            FUN_0019663c(auStack_8);
            return cVar1;
          }
          local_10 = *(ulong *)this;
          FUN_0019663c(auStack_8);
          goto LAB_001a6998;
        }
        lVar3 = local_10 + 0x10;
      }
      cVar1 = FUN_001a6e00(this,local_10,lVar3,&local_10);
    } while (cVar1 == '\0');
    cVar1 = '\x01';
  }
  return cVar1;
}

