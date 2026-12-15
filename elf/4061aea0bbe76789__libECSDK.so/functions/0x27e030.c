// 功能：功能未能确认；可见对 mDNS_Execute、mDNS_TimeNow 的调用。
// rea decompile_all
// name: mDNSPosixGetFDSet
// address: 0x27e030
// body: available
// range: 0x27e030-0x27e19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mDNSPosixGetFDSet(undefined8 *param_1,int *param_2,long param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  
  iVar5 = mDNS_Execute();
  plVar8 = (long *)param_1[0x609];
  uVar2 = *(uint *)*param_1;
  if (uVar2 != 0xffffffff) {
    if (*param_2 <= (int)uVar2) {
      *param_2 = uVar2 + 1;
    }
    uVar3 = uVar2 + 0x3f;
    if (-1 < (int)uVar2) {
      uVar3 = uVar2;
    }
    uVar1 = uVar2 & 0x3f;
    if (-1 < (int)-uVar2) {
      uVar1 = -(-uVar2 & 0x3f);
    }
    *(ulong *)(param_3 + (long)((int)uVar3 >> 6) * 8) =
         *(ulong *)(param_3 + (long)((int)uVar3 >> 6) * 8) | 1L << ((ulong)uVar1 & 0x3f);
  }
  for (; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    uVar3 = *(uint *)((long)plVar8 + 0x1934);
    uVar2 = uVar3 & 0x3f;
    if (uVar3 != 0xffffffff) {
      if (*param_2 <= (int)uVar3) {
        *param_2 = uVar3 + 1;
      }
      uVar1 = uVar3 + 0x3f;
      if (-1 < (int)uVar3) {
        uVar1 = uVar3;
      }
      if (-1 < (int)-uVar3) {
        uVar2 = -(-uVar3 & 0x3f);
      }
      *(ulong *)(param_3 + (long)((int)uVar1 >> 6) * 8) =
           *(ulong *)(param_3 + (long)((int)uVar1 >> 6) * 8) | 1L << ((ulong)uVar2 & 0x3f);
    }
  }
  iVar6 = mDNS_TimeNow(param_1);
  uVar2 = iVar5 - iVar6;
  if ((int)uVar2 < 1) {
    uVar2 = 1;
  }
  lVar7 = (long)((int)uVar2 >> 10);
  uVar4 = (ulong)((uVar2 & 0x3ff) * 0x3d09 >> 4);
  if ((lVar7 < *param_4) || ((lVar7 == *param_4 && ((long)uVar4 < param_4[1])))) {
    *param_4 = lVar7;
    param_4[1] = uVar4;
    return;
  }
  return;
}

