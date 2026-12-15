// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: sunxi_check_r1_ready_may_sleep
// address: 0x103f78
// body: available
// range: 0x103f78-0x103fc3 inclusive
// range: 0x103fc8-0x1040cb inclusive
// range: 0x1040d0-0x104173 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 sunxi_check_r1_ready_may_sleep(long *param_1)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  uint local_8 [2];
  
  _mcount();
  local_8[1] = *(int *)(*param_1 + 0x338) + -0x14;
  local_8[0] = 1000;
  do {
    DataSynchronizationBarrier(3,1,0);
  } while ((*(uint *)(param_1[2] + 0x3c) >> 9 & 1) != 0);
  DataSynchronizationBarrier(3,1,0);
  lVar3 = 0;
  if ((*(uint *)(param_1[2] + 0x3c) >> 9 & 1) == 0) {
    return 0;
  }
  do {
    uVar2 = 0;
    do {
      DataSynchronizationBarrier(3,1,0);
      if ((*(uint *)(param_1[2] + 0x3c) >> 9 & 1) == 0) {
        return 0;
      }
      if (lVar3 == 0) {
        if (uVar2 % 500000 == 0 && uVar2 != 0) {
          DataSynchronizationBarrier(3,1,0);
          _dev_info(*(undefined8 *)*param_1,"cmd%d Has wait r1 rdy c%d i%d\n",
                    *(uint *)(param_1[2] + 0x18) & 0x3f,uVar2,0);
        }
        usleep_range(10,0x14);
      }
      else {
        if (uVar2 % 5000 == 0 && uVar2 != 0) {
          DataSynchronizationBarrier(3,1,0);
          _dev_info(*(undefined8 *)*param_1,"cmd%d Has wait r1 rdy c%d i%d\n",
                    *(uint *)(param_1[2] + 0x18) & 0x3f,uVar2,1);
        }
        usleep_range(1000,0x4b0);
      }
      bVar1 = uVar2 < local_8[lVar3];
      uVar2 = uVar2 + 1;
    } while (bVar1);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 2);
  DataSynchronizationBarrier(3,1,0);
  dev_err(*(undefined8 *)*param_1,"cmd%d Wait r1 rdy timeout\n",*(uint *)(param_1[2] + 0x18) & 0x3f)
  ;
  return 0xffffffff;
}

