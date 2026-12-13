// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_001008a8
// address: 0x1008a8
// body: available
// range: 0x1008a8-0x1009eb inclusive
// range: 0x1009f0-0x100a73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001008a8(long param_1,byte *param_2)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  long *plVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  
  uVar10 = 1;
  _mcount();
  *param_2 = 0;
  uVar2 = *(uint *)(param_1 + 0x2f8) & 0xf;
  if (7 < uVar2) {
    param_2[1] = 0;
    uVar10 = 2;
  }
  iVar11 = *(int *)(param_1 + 0x498);
  uVar4 = 10;
  if (DAT_0010cd80 == '\0') {
    uVar4 = 0x2a;
  }
  uVar3 = _raw_spin_lock_irqsave(param_1 + 0x2fc);
  uVar9 = 0xffffffff;
  if ((*(byte *)(param_1 + 0x4e8) >> 2 & 1) != 0) {
    DataSynchronizationBarrier(3,1,0);
    uVar9 = *(uint *)(*(long *)(param_1 + 0x2e8) + 4) >> 0x10;
  }
  if (uVar2 != 0) {
    plVar8 = (long *)(param_1 + 0x3f8);
    uVar6 = 0;
    uVar7 = 1;
    do {
      while ((((uVar5 = (uint)uVar6, (1 << (ulong)(uVar5 & 0x1f) & uVar9) == 0 ||
               (DataSynchronizationBarrier(3,1,0),
               (uVar4 & *(uint *)(*(long *)(param_1 + 0x2e8) + ((long)(int)uVar5 + 0x10) * 4 + 4))
               == 0)) && ((*(ulong *)(param_1 + 0x488) >> (uVar6 & 0x3f) & 1) == 0)) &&
             ((*plVar8 == 0 || (_jiffies - *plVar8 < 0))))) {
        uVar6 = (ulong)(uVar5 + 1);
        plVar8 = plVar8 + 1;
        bVar1 = (int)uVar2 <= (int)uVar7;
        uVar7 = uVar7 + 1;
        if (bVar1) goto LAB_00100a08;
      }
      if (uVar5 < 7) {
        *param_2 = (byte)(1 << (ulong)(uVar7 & 0x1f)) | *param_2;
      }
      else {
        param_2[1] = (byte)(1 << (ulong)(uVar5 - 7 & 0x1f)) | param_2[1];
      }
      iVar11 = 4;
      uVar6 = (ulong)(uVar5 + 1);
      plVar8 = plVar8 + 1;
      bVar1 = (int)uVar7 < (int)uVar2;
      uVar7 = uVar7 + 1;
    } while (bVar1);
  }
LAB_00100a08:
  if (*(long *)(param_1 + 0x498) != 0) {
    mod_timer(param_1 + 0xb0,_jiffies + 7);
  }
  _raw_spin_unlock_irqrestore(param_1 + 0x2fc,uVar3);
  if (iVar11 == 0) {
    uVar10 = 0;
  }
  return uVar10;
}

