// 功能：功能未能确认；可见对 _mcount、__ioremap 的调用。
// rea decompile_all
// name: FUN_00107688
// address: 0x107688
// body: available
// range: 0x107688-0x107717 inclusive
// range: 0x107724-0x107783 inclusive
// range: 0x107788-0x1077ab inclusive
// range: 0x1077c0-0x1077d7 inclusive
// range: 0x1077e4-0x10785b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00107688(undefined8 *param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  uint local_50 [20];
  
  _mcount();
  local_50[4] = 0;
  local_50[5] = 0;
  local_50[0xe] = 0;
  local_50[0xf] = 0;
  local_50[0x10] = 0;
  local_50[0x11] = 0;
  local_50[0x12] = 0;
  local_50[0x13] = 0;
  local_50[0] = 0xffffffff;
  local_50[1] = 0xffffffff;
  local_50[2] = 1;
  local_50[3] = 1;
  local_50[6] = 1;
  local_50[7] = 0;
  local_50[8] = 0;
  local_50[9] = 1;
  local_50[10] = 1;
  local_50[0xb] = 2;
  local_50[0xc] = 0;
  local_50[0xd] = 2;
  if (param_3 < 0x1e) {
    uVar1 = local_50[((ulong)param_3 / 3) * 2];
    uVar2 = local_50[((ulong)param_3 / 3) * 2 + 1];
    uVar5 = 0xe8000000000f07;
    if ((_cpu_hwcaps & 0x10000) == 0) {
      uVar5 = 0xe8000000000707;
    }
    puVar4 = (uint *)__ioremap((long)((*(int *)(param_1 + 0x3c) + 0x708022) * 4),4,uVar5);
    uVar3 = *puVar4;
    DataSynchronizationBarrier(3,1,0);
    if (-1 < (int)uVar2) {
      uVar3 = uVar3 & 0xff800000 | uVar3 & 0xfffff | (uVar2 & 7) << 0x14;
    }
    if (-1 < (int)uVar1) {
      uVar3 = uVar3 & 0xfffff800 | uVar3 & 0xff | (uVar1 & 7) << 8;
    }
    DataSynchronizationBarrier(3,2,0);
    *puVar4 = uVar3;
    DataSynchronizationBarrier(3,1,0);
    _dev_info(*(undefined8 *)*param_1,"CCMU_BASE_ADDR: 0x%08x\n",*puVar4);
    __iounmap(puVar4);
    uVar5 = 0;
  }
  else {
    uVar5 = 0xe8000000000f07;
    if ((_cpu_hwcaps & 0x10000) == 0) {
      uVar5 = 0xe8000000000707;
    }
    puVar6 = (undefined4 *)__ioremap((long)((*(int *)(param_1 + 0x3c) + 0x708022) * 4),4,uVar5);
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *puVar6 = *puVar6;
    DataSynchronizationBarrier(3,1,0);
    _dev_info(*(undefined8 *)*param_1,"CCMU_BASE_ADDR: 0x%08x\n",*puVar6);
    __iounmap(puVar6);
    _dev_info(*(undefined8 *)*param_1,"sunxi v4p00x retry give up\n");
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

