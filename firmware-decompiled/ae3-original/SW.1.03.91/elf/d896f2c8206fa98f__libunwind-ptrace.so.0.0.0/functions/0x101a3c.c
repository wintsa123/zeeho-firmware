// 功能：功能未能确认；可见对 ptrace、__errno_location 的调用。
// rea decompile_all
// name: _UPT_access_reg
// address: 0x101a3c
// body: available
// range: 0x101a3c-0x101aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2fd7970e5dd2a726ac452961e0d90cc34aff2cf0cc6ba84ae12210e8596a0089
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
_UPT_access_reg(undefined8 param_1,uint param_2,undefined8 *param_3,int param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  undefined8 *local_120;
  undefined8 uStack_118;
  undefined8 auStack_110 [34];
  
  uVar1 = *param_5;
  if (param_2 < 0x62) {
    uStack_118 = 0x110;
    iVar2 = *(int *)(_UPT_reg_offset + (long)(int)param_2 * 4);
    local_120 = auStack_110;
    lVar4 = ptrace(PTRACE_SETOPTIONS|PTRACE_POKETEXT,(ulong)uVar1,1,&local_120);
    if (lVar4 != -1) {
      if (param_4 == 0) {
        *param_3 = *(undefined8 *)((long)auStack_110 + (long)iVar2);
        return 0;
      }
      *(undefined8 *)((long)auStack_110 + (long)iVar2) = *param_3;
      lVar4 = ptrace(PTRACE_SETOPTIONS|PTRACE_POKEDATA,(ulong)uVar1,1,&local_120);
      if (lVar4 != -1) {
        return 0;
      }
    }
  }
  else {
    piVar3 = __errno_location();
    *piVar3 = 0x16;
  }
  return 0xfffffffd;
}

