// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_00108198
// address: 0x108198
// body: available
// range: 0x108198-0x108283 inclusive
// range: 0x108288-0x1082ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00108198(undefined8 *param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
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
    uVar1 = *(uint *)(param_1[2] + 0x5c);
    DataSynchronizationBarrier(3,1,0);
    if (-1 < (int)local_50[((ulong)param_3 / 3) * 2 + 1]) {
      uVar1 = uVar1 & 0xffffffc0 | uVar1 & 0xf | (local_50[((ulong)param_3 / 3) * 2 + 1] & 3) << 4;
    }
    if (-1 < (int)local_50[((ulong)param_3 / 3) * 2]) {
      uVar1 = uVar1 & 0xfffffffc | local_50[((ulong)param_3 / 3) * 2] & 3;
    }
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(param_1[2] + 0x5c) = uVar1 & 0x7fffffff;
    DataSynchronizationBarrier(3,2,0);
    lVar3 = param_1[2];
    *(uint *)(lVar3 + 0x5c) = uVar1 & 0x7fffffff | 0x80000000;
    DataSynchronizationBarrier(3,1,0);
    _dev_info(*(undefined8 *)*param_1,"REG_SD_NTSR: 0x%08x\n",*(uint *)(lVar3 + 0x5c));
    uVar2 = 0;
  }
  else {
    DataSynchronizationBarrier(3,1,0);
    uVar1 = *(uint *)(param_1[2] + 0x5c) & 0x7fffffff;
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(param_1[2] + 0x5c) = uVar1;
    DataSynchronizationBarrier(3,2,0);
    lVar3 = param_1[2];
    *(uint *)(lVar3 + 0x5c) = uVar1 | 0x80000000;
    DataSynchronizationBarrier(3,1,0);
    _dev_info(*(undefined8 *)*param_1,"REG_SD_NTSR: 0x%08x\n",*(uint *)(lVar3 + 0x5c));
    _dev_info(*(undefined8 *)*param_1,"sunxi v4p10x retry give up\n");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

