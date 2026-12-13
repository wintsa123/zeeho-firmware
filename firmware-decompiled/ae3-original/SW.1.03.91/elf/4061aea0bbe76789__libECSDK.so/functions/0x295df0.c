// 功能：功能未能确认；可见对 GetRRDisplayString_rdb、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_00295df0
// address: 0x295df0
// body: available
// range: 0x295df0-0x295f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00295df0(long param_1,long param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  
  bVar1 = *(byte *)(param_2 + 8);
  if (bVar1 == 2) {
    iVar6 = *(int *)(param_1 + 0xe8);
    iVar3 = *(int *)(param_2 + 0x104) + *(int *)(param_2 + 0x100);
    if (mDNSPlatformOneSecond * 10 < iVar3 - iVar6) {
      uVar2 = *(undefined1 *)(param_2 + 0xa9);
      uVar4 = GetRRDisplayString_rdb(param_2 + 8,*(long *)(param_2 + 0x30) + 4,param_1 + 0x43);
      LogMsgWithLevel(0,"SetNextAnnounceProbeTime: ProbeCount %d Next in %d %s",uVar2,iVar3 - iVar6,
                      uVar4);
      LogMsgWithLevel(0,"SetNextAnnounceProbeTime: m->SuppressProbes %d m->timenow %d diff %d",
                      *(int *)(param_1 + 0x3058),*(int *)(param_1 + 0xe8),
                      *(int *)(param_1 + 0x3058) - *(int *)(param_1 + 0xe8));
      iVar6 = *(int *)(param_1 + 0xe8);
      iVar3 = *(int *)(param_2 + 0x104) + *(int *)(param_2 + 0x100);
    }
    iVar5 = *(int *)(param_1 + 0x104);
    if (-1 < *(int *)(param_1 + 0x104) - iVar3) {
      *(int *)(param_1 + 0x104) = iVar3;
      iVar5 = iVar3;
    }
    if (iVar5 - iVar6 < 0) {
      *(int *)(param_1 + 0x104) = iVar6;
    }
    return;
  }
  if (*(char *)(param_2 + 0xaa) != '\0') {
    if ((bVar1 & 0x3c) == 0) {
      if (bVar1 != 1) {
        return;
      }
    }
    else {
      if ((*(long *)(param_2 + 0x40) != 0) &&
         ((*(byte *)(*(long *)(param_2 + 0x40) + 8) & 0x3c) == 0)) {
        return;
      }
      if ((*(long *)(param_2 + 0x48) != 0) &&
         ((*(byte *)(*(long *)(param_2 + 0x48) + 8) & 0x3c) == 0)) {
        return;
      }
      if ((*(long *)(param_2 + 0x50) != 0) &&
         ((*(byte *)(*(long *)(param_2 + 0x50) + 8) & 0x3c) == 0)) {
        return;
      }
    }
    iVar3 = *(int *)(param_2 + 0x104) + *(int *)(param_2 + 0x100);
    if (-1 < *(int *)(param_1 + 0x108) - iVar3) {
      *(int *)(param_1 + 0x108) = iVar3;
      return;
    }
  }
  return;
}

