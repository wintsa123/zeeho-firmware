// 功能：功能未能确认；可见通知条件变量的等待者的操作。
// rea decompile_all
// name: FUN_00109c34
// address: 0x109c34
// body: available
// range: 0x109c34-0x109d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109c74 to 0x107d00 <EXTERNAL>::pthread_cond_signal (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x109d10 to 0x109ba4 FUN_00109ba4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00109c34(long param_1,long param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x128);
  if (*(long *)(param_2 + 0x48) == 0) {
    lVar5 = FUN_0010970c(param_1,*(undefined8 *)(param_2 + 0x38));
    if (*(uint *)(lVar5 + 0x74) != 0) {
      return (ulong)*(uint *)(lVar5 + 0x74);
    }
    goto LAB_00109c64;
  }
  if ((*(byte *)(param_2 + 0x7c) & 1) == 0) {
    iVar3 = FUN_00109854(param_1,*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40),
                         *(long *)(param_2 + 0x48),*(undefined8 *)(param_2 + 0x50),1);
    if (iVar3 == 0) {
      *(byte *)(param_2 + 0x7c) = *(byte *)(param_2 + 0x7c) | 1;
      goto LAB_00109ca8;
    }
    if (iVar3 == -0xb) goto LAB_00109ca8;
LAB_00109d1c:
    FUN_00109ba4(param_1,param_2);
  }
  else {
LAB_00109ca8:
    if (((*(byte *)(param_2 + 0x7c) >> 1 & 1) == 0) && (*(long *)(param_2 + 0x68) != 0)) {
      iVar3 = FUN_00109854(param_1,*(undefined8 *)(param_2 + 0x58),*(undefined8 *)(param_2 + 0x60),
                           *(long *)(param_2 + 0x68),*(undefined8 *)(param_2 + 0x70),1);
      if (iVar3 == 0) {
        *(byte *)(param_2 + 0x7c) = *(byte *)(param_2 + 0x7c) | 2;
      }
      else if (iVar3 != -0xb) goto LAB_00109d1c;
    }
    bVar1 = *(byte *)(param_2 + 0x7c);
    uVar4 = (ulong)bVar1;
    if (((bVar1 & 1) == 0) ||
       (((bVar1 >> 1 & 1) == 0 && (uVar4 = *(ulong *)(param_2 + 0x68), uVar4 != 0)))) {
      if (lVar5 == param_2) {
        return uVar4;
      }
      uVar4 = FUN_00109ba4(param_1,param_2);
      return uVar4;
    }
    iVar3 = 0;
  }
  *(int *)(param_2 + 0x78) = iVar3;
  *(byte *)(param_2 + 0x7c) = *(byte *)(param_2 + 0x7c) | 4;
LAB_00109c64:
  uVar2 = pthread_cond_signal((pthread_cond_t *)(param_2 + 8));
  return (ulong)uVar2;
}

