// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x284 处的操作。
// rea decompile_all
// name: FUN_0018dddc
// address: 0x18dddc
// body: available
// range: 0x18dddc-0x18defb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18de90 to 0x11c520 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18def4 to 0x18ca74 FUN_0018ca74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018dddc(long param_1)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  
  uVar1 = *(int *)(param_1 + 0x284) + 1;
  *(uint *)(param_1 + 0x284) = uVar1;
  if (uVar1 < *(uint *)(param_1 + 0x270)) {
    return;
  }
  if (*(char *)(param_1 + 0x2d4) != '\0') {
    *(undefined4 *)(param_1 + 0x284) = 0;
    bVar2 = *(char *)(param_1 + 0x2d5) + 1;
    if ((*(uint *)(param_1 + 0x1a4) >> 1 & 1) == 0) {
      for (uVar5 = (ulong)bVar2; ((uint)uVar5 & 0xff) < 7; uVar5 = uVar5 + 1) {
        bVar2 = (&DAT_001b61c0)[uVar5];
        bVar3 = (&DAT_001b61d5)[uVar5];
        uVar1 = 0;
        if (bVar2 != 0) {
          uVar1 = (((uint)bVar2 - (uint)(byte)(&DAT_001b61c7)[uVar5]) +
                  *(int *)(param_1 + 0x268) + -1) / (uint)bVar2;
        }
        bVar2 = (&DAT_001b61ce)[uVar5];
        *(uint *)(param_1 + 0x274) = uVar1;
        uVar4 = 0;
        if (bVar2 != 0) {
          uVar4 = (*(int *)(param_1 + 0x26c) + -1 + ((uint)bVar2 - (uint)bVar3)) / (uint)bVar2;
        }
        *(uint *)(param_1 + 0x270) = uVar4;
        if ((uVar1 != 0) && (uVar4 != 0)) break;
      }
      *(char *)(param_1 + 0x2d5) = (char)uVar5;
    }
    else {
      *(byte *)(param_1 + 0x2d5) = bVar2;
    }
    if (*(byte *)(param_1 + 0x2d5) < 7) {
      if (*(void **)(param_1 + 0x290) == (void *)0x0) {
        return;
      }
      uVar1 = (uint)*(byte *)(param_1 + 0x2dc) * (uint)*(byte *)(param_1 + 0x2d9);
      uVar5 = (ulong)*(uint *)(param_1 + 0x268) * (long)(int)uVar1 + 7 >> 3;
      if (7 < uVar1) {
        uVar5 = ((ulong)(long)(int)uVar1 >> 3) * (ulong)*(uint *)(param_1 + 0x268);
      }
      memset(*(void **)(param_1 + 0x290),0,uVar5 + 1);
      return;
    }
  }
  FUN_0018ca74(param_1,0,0,4);
  return;
}

