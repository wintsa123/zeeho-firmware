// 功能：功能未能确认；可见对 snd_timer_read、poll 的调用。
// rea decompile_all
// name: FUN_00165148
// address: 0x165148
// body: available
// range: 0x165148-0x16521f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00165148(long param_1,int *param_2,int param_3,ushort *param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  ushort uVar4;
  undefined1 auStack_80 [128];
  
  lVar3 = *(long *)(param_1 + 0x1b0);
  if (((param_3 == 2) && (*param_2 == *(int *)(lVar3 + 4))) &&
     (param_2[2] == *(int *)(lVar3 + 0x50))) {
    uVar4 = *(ushort *)((long)param_2 + 6);
    if ((*(ushort *)((long)param_2 + 0xe) & 1) != 0) {
      if (*(int *)(lVar3 + 0x58) == 0) {
        snd_timer_read(*(undefined8 *)(lVar3 + 0x48),auStack_80,0x80);
      }
      else {
        while (iVar1 = poll((pollfd *)(lVar3 + 0x50),1,0), 0 < iVar1) {
          snd_timer_read(*(undefined8 *)(lVar3 + 0x48),auStack_80,0x80);
        }
      }
      uVar4 = uVar4 | *(ushort *)(param_1 + 0x30) & 0xffd7;
    }
    *param_4 = uVar4;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}

