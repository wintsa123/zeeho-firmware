// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_001026a8
// address: 0x1026a8
// body: available
// range: 0x1026a8-0x10273b inclusive
// range: 0x102740-0x10283b inclusive
// range: 0x102840-0x102903 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001026a8(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  long lVar5;
  
  _mcount();
  uVar1 = *(uint *)(*(long *)(param_1 + 8) + 4);
  DataSynchronizationBarrier(3,1,0);
  uVar2 = uVar1 & 0xc0;
  *(uint *)(param_1 + 0x408) = uVar1;
  if (uVar2 == 0x40) {
    *(uint *)(param_1 + 0x408) = uVar1 & 0xffffff3f;
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(*(long *)(param_1 + 8) + 4) = uVar1 & 0xffffff3f;
    DataSynchronizationBarrier(3,1,0);
    return 0xfffffff0;
  }
  if (uVar2 == 0xc0) {
    if ((*(byte *)(param_1 + 0x41c) & 1) == 0) {
      return 0;
    }
  }
  else if (uVar2 == 0) {
    return 0xfffffff0;
  }
  if ((param_2 == 0) && ((uVar1 & 0x3c) != 0)) {
    *(uint *)(param_1 + 0x408) = uVar1 & 0xffffffc3;
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(*(long *)(param_1 + 8) + 4) = uVar1 & 0xffffffc3;
    DataSynchronizationBarrier(3,1,0);
    *(undefined4 *)(param_1 + 0x408) = *(undefined4 *)(*(long *)(param_1 + 8) + 4);
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(*(long *)(param_1 + 8) + 0xc) = 4;
    *(byte *)(param_1 + 0x41c) = *(byte *)(param_1 + 0x41c) & 0xfe;
    _raw_spin_unlock_irq(param_1);
    msleep(8);
    _raw_spin_lock_irq(param_1);
  }
  FUN_00102028(param_1);
  if ((*(byte *)(param_1 + 0x41c) >> 1 & 1) == 0) {
    FUN_001021d0(param_1);
  }
  else {
    *(byte *)(param_1 + 0x41c) = *(byte *)(param_1 + 0x41c) | 4;
  }
  if (((uint)*(undefined8 *)(param_1 + 0x420) >> 0xb & 1) != 0) {
    lVar5 = *(long *)(param_1 + 8);
    puVar3 = (uint *)(lVar5 + 0x54);
    if (*(int *)(param_1 + 900) < 1) goto LAB_00102788;
    iVar4 = 0;
    do {
      while (DataSynchronizationBarrier(3,1,0), (*puVar3 & 6) != 2) {
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 1;
        if (*(int *)(param_1 + 900) <= iVar4) goto LAB_00102784;
      }
      DataSynchronizationBarrier(3,2,0);
      *puVar3 = 4;
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar4 < *(int *)(param_1 + 900));
  }
LAB_00102784:
  lVar5 = *(long *)(param_1 + 8);
LAB_00102788:
  if (param_2 == 0 && (*(byte *)(*(long *)(param_1 + -0x1c8) + 0x4d8) & 1) == 0) {
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(lVar5 + 0x14) = 0x48;
    lVar5 = *(long *)(param_1 + 8);
    uVar2 = *(uint *)(param_1 + 0x408) & 0xfffffbff;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x408) | 0x400;
  }
  *(uint *)(param_1 + 0x408) = uVar2 | 0xc0;
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(lVar5 + 4) = uVar2 | 0xc0;
  DataSynchronizationBarrier(3,1,0);
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x380) = 1;
    *(byte *)(param_1 + 0x41c) = *(byte *)(param_1 + 0x41c) & 0xfe;
    *(long *)(param_1 + 0x410) = _jiffies + 2;
    return 0;
  }
  return 0;
}

