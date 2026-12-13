// 功能：功能未能确认；可见对 QJsonValue::toString、memcpy 的调用。
// rea decompile_all
// name: FUN_0030f8d8
// address: 0x30f8d8
// body: available
// range: 0x30f8d8-0x30f9e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030f8d8(undefined8 *param_1,uint *param_2,char param_3)

{
  uint uVar1;
  long lVar2;
  uint *__src;
  undefined1 *puVar3;
  long local_8;
  
  switch(*(int *)(param_1 + 2)) {
  case 2:
    if (param_3 == '\0') {
      *(undefined8 *)param_2 = *param_1;
    }
    break;
  case 3:
    QJsonValue::toString();
    if (param_3 == '\0') {
      uVar1 = *(uint *)(local_8 + 4);
      lVar2 = *(long *)(local_8 + 0x10);
      *param_2 = uVar1;
      memcpy(param_2 + 1,(void *)(local_8 + lVar2),
             -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1);
      if ((*(uint *)(local_8 + 4) & 1) != 0) {
        *(undefined2 *)((long)param_2 + (long)(int)*(uint *)(local_8 + 4) * 2 + 4) = 0;
      }
    }
    else {
      uVar1 = *(uint *)(local_8 + 4);
      lVar2 = *(long *)(local_8 + 0x10);
      *(short *)param_2 = (short)uVar1;
                    /* try { // try from 0030f968 to 0030f96b has its CatchHandler @ 0030f9e4 */
      FUN_001f9cbc((long)param_2 + 2,local_8 + lVar2,uVar1 & 0xffff);
      for (puVar3 = (undefined1 *)((long)param_2 + 2 + (long)(int)(uVar1 & 0xffff));
          ((ulong)puVar3 & 3) != 0; puVar3 = puVar3 + 1) {
        *puVar3 = 0;
      }
    }
    FUN_00198570(&local_8);
    break;
  case 4:
  case 5:
    __src = (uint *)*param_1;
    if ((__src == (uint *)0x0) && (__src = &DAT_0043e0f0, *(int *)(param_1 + 2) != 4)) {
      __src = &DAT_0043e0e4;
    }
    memcpy(param_2,__src,(ulong)*__src);
  }
  return;
}

