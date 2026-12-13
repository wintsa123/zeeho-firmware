// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_00105228
// address: 0x105228
// body: available
// range: 0x105228-0x10532b inclusive
// range: 0x105330-0x10545b inclusive
// range: 0x105460-0x10548b inclusive
// range: 0x105490-0x1056b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00105228(long param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  
  _mcount();
  *(undefined4 *)(param_1 + 0x380) = 0;
  if (*(int *)(param_1 + 0x418) == 0) {
    DataSynchronizationBarrier(3,1,0);
    uVar3 = *(uint *)(*(long *)(param_1 + 8) + 0x34) & 0x3fff;
    *(uint *)(param_1 + 0x418) = uVar3 | ((uVar3 * 6 - 0x4ec) / 7 & 0x7fff) << 0x10;
  }
  uVar3 = *(uint *)(param_1 + 0x408);
  puVar8 = (undefined8 *)(param_1 + -0x228);
  if ((uVar3 >> 9 & 1) != 0) {
    device_set_wakeup_capable(*puVar8,1);
    uVar3 = *(uint *)(param_1 + 0x408);
  }
  uVar4 = uVar3 & 0xc0;
  if (uVar4 == 0x80) {
    uVar2 = 0;
  }
  else {
    uVar3 = uVar3 & 0x200;
    if ((uVar4 == 0xc0) || (uVar4 == 0x40)) {
      uVar3 = uVar3 | 0x40;
      uVar2 = 10;
      *(uint *)(param_1 + 0x408) = uVar3;
    }
    else {
      uVar2 = 0x32;
      *(uint *)(param_1 + 0x408) = uVar3;
    }
  }
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*(long *)(param_1 + 8) + 4) = uVar3;
  DataSynchronizationBarrier(3,1,0);
  msleep(uVar2,*(undefined4 *)(*(long *)(param_1 + 8) + 4));
  memset(*(void **)(param_1 + 0x10),0,0x100);
  _raw_spin_lock_irq(param_1);
  while( true ) {
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(*(long *)(param_1 + 8) + 8) = 1;
    iVar5 = 0x1e;
    while (DataSynchronizationBarrier(3,1,0), (*(uint *)(*(long *)(param_1 + 8) + 8) & 1) != 0) {
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) {
        _raw_spin_unlock_irq(param_1);
        dev_err(*puVar8,"USB HC reset timed out!\n");
        return 0xffffffff;
      }
      __const_udelay(0x10c7);
    }
    if (((uint)*(undefined8 *)(param_1 + 0x420) >> 2 & 1) != 0) {
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(*(long *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 0x408);
      DataSynchronizationBarrier(3,1,0);
    }
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(*(long *)(param_1 + 8) + 0x20) = 0;
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(*(long *)(param_1 + 8) + 0x28) = 0;
    DataSynchronizationBarrier(3,2,0);
    *(int *)(*(long *)(param_1 + 8) + 0x18) = (int)*(undefined8 *)(param_1 + 0x18);
    uVar3 = *(uint *)(param_1 + 0x418);
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(*(long *)(param_1 + 8) + 0x34) =
         *(uint *)(*(long *)(param_1 + 8) + 0x34) & 0x80000000 ^ 0x80000000 |
         *(uint *)(param_1 + 0x418);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(*(long *)(param_1 + 8) + 0x40) = ((uVar3 & 0x3fff) * 9) / 10;
    DataSynchronizationBarrier(3,1,0);
    if (((*(uint *)(*(long *)(param_1 + 8) + 0x34) & 0x3fff0000) != 0) &&
       (DataSynchronizationBarrier(3,1,0), *(int *)(*(long *)(param_1 + 8) + 0x40) != 0)) break;
    if (((uint)*(ulong *)(param_1 + 0x420) >> 2 & 1) != 0) {
      _raw_spin_unlock_irq(param_1);
      DataSynchronizationBarrier(3,1,0);
      DataSynchronizationBarrier(3,1,0);
      dev_err(*puVar8,"init err (%08x %04x)\n",*(undefined4 *)(*(long *)(param_1 + 8) + 0x34),
              *(undefined4 *)(*(long *)(param_1 + 8) + 0x40));
      return 0xffffffb5;
    }
    *(ulong *)(param_1 + 0x420) = *(ulong *)(param_1 + 0x420) | 4;
  }
  set_bit(2,param_1 + -0x108);
  uVar3 = *(uint *)(param_1 + 0x408) & 0x200 | 0x83;
  *(byte *)(param_1 + -0x100) = *(byte *)(param_1 + -0x100) | 0x10;
  *(uint *)(param_1 + 0x408) = uVar3;
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*(long *)(param_1 + 8) + 4) = uVar3;
  *(undefined4 *)(param_1 + 0x380) = 2;
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(*(long *)(param_1 + 8) + 0x50) = 0x8000;
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(*(long *)(param_1 + 8) + 0xc) = 0xffffffff;
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(*(long *)(param_1 + 8) + 0x10) = 0x8000005a;
  uVar3 = *(uint *)(*(long *)(param_1 + 8) + 0x48);
  DataSynchronizationBarrier(3,1,0);
  if (uVar3 == 0xffffffff) {
    uVar6 = 0xfffff6ff;
    uVar4 = (uint)*(undefined8 *)(param_1 + 0x420);
    *(undefined4 *)(param_1 + 0x380) = 0;
  }
  else {
    uVar4 = (uint)*(ulong *)(param_1 + 0x420);
    if (((*(ulong *)(param_1 + 0x420) & 1) == 0) || ((uVar3 & 0xfc0fe000) == 0)) {
      uVar6 = (ulong)(uVar3 & 0xfffff6ff);
    }
    else {
      do {
        uVar3 = *(uint *)(*(long *)(param_1 + 8) + 0x48);
        DataSynchronizationBarrier(3,1,0);
      } while ((uVar3 & 0xfc0fe000) != 0);
      uVar4 = (uint)*(undefined8 *)(param_1 + 0x420);
      uVar6 = (ulong)(uVar3 & 0xfffff6ff);
    }
  }
  if ((uVar4 >> 1 & 1) == 0) {
    if ((*(ulong *)(param_1 + 0x420) & 0x101) != 0) {
      uVar3 = (uint)uVar6 | 0x200;
      uVar6 = (ulong)uVar3;
      DataSynchronizationBarrier(3,2,0);
      *(uint *)(*(long *)(param_1 + 8) + 0x48) = uVar3;
    }
  }
  else {
    uVar6 = 0;
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(*(long *)(param_1 + 8) + 0x48) = uVar3 & 0xfff4ff | 0x1000;
  }
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(*(long *)(param_1 + 8) + 0x50) = 0x10000;
  uVar1 = 0;
  if ((uVar6 & 0x200) == 0) {
    uVar1 = 0xffff0000;
  }
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(*(long *)(param_1 + 8) + 0x4c) = uVar1;
  DataSynchronizationBarrier(3,1,0);
  *(long *)(param_1 + 0x410) = _jiffies + 0x4b;
  _raw_spin_unlock_irq(param_1);
  uVar7 = (ulong)((uint)(uVar6 >> 0x17) & 0x1fe);
  uVar6 = uVar6 >> 0x17 & 0x1fe;
  while (uVar6 != 0) {
    __const_udelay(0x418958);
    uVar7 = uVar7 - 1;
    uVar6 = uVar7;
  }
  FUN_00104948(param_1);
  return 0;
}

