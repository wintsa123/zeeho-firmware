// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_00109008
// address: 0x109008
// body: available
// range: 0x109008-0x1091c3 inclusive
// range: 0x1091c8-0x109253 inclusive
// range: 0x109258-0x1092c3 inclusive
// range: 0x1092c8-0x1092eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00109008(long *param_1,undefined8 param_2,uint param_3,uint param_4)

{
  undefined8 *puVar1;
  long lVar2;
  
  _mcount();
  puVar1 = (undefined8 *)*param_1;
  if (*(char *)((long)puVar1 + 0x34a) != '\n') {
    if (param_3 < 0x20) {
      DataSynchronizationBarrier(3,1,0);
      DataSynchronizationBarrier(3,2,0);
      lVar2 = param_1[2];
      *(uint *)(lVar2 + 0x144) =
           *(uint *)((long)param_1 + 0x204) & 0x3f | 0x80 |
           *(uint *)(param_1[2] + 0x144) & 0xffffffc0;
      DataSynchronizationBarrier(3,1,0);
      _dev_info(*(undefined8 *)*param_1,"RETRY: REG_SAMP_DL: 0x%08x\n",*(uint *)(lVar2 + 0x144));
      *(int *)((long)param_1 + 0x204) = *(int *)((long)param_1 + 0x204) + 2;
      return 0;
    }
    _dev_info(*puVar1,"sunxi v4p5x retry give up!\n");
    return 0xffffffff;
  }
  if (param_3 < 0x40) {
    if (param_4 == 0) {
      if (*(uint *)((long)param_1 + 0x20c) < 0x20) {
        DataSynchronizationBarrier(3,1,0);
        DataSynchronizationBarrier(3,2,0);
        lVar2 = param_1[2];
        *(uint *)(lVar2 + 0x144) =
             *(uint *)((long)param_1 + 0x204) & 0x3f | 0x80 |
             *(uint *)(param_1[2] + 0x144) & 0xffffffc0;
        DataSynchronizationBarrier(3,1,0);
        _dev_info(*(undefined8 *)*param_1,"RETRY: REG_SAMP_DL: 0x%08x\n",*(uint *)(lVar2 + 0x144));
        *(int *)((long)param_1 + 0x204) = *(int *)((long)param_1 + 0x204) + 2;
        *(int *)((long)param_1 + 0x20c) = *(int *)((long)param_1 + 0x20c) + 1;
        return 0;
      }
      if (*(uint *)(param_1 + 0x41) < 0x20) {
        DataSynchronizationBarrier(3,1,0);
        DataSynchronizationBarrier(3,2,0);
        lVar2 = param_1[2];
        *(uint *)(lVar2 + 0x148) =
             *(uint *)(param_1 + 0x40) & 0x3f | 0x80 | *(uint *)(param_1[2] + 0x148) & 0xffffffc0;
        DataSynchronizationBarrier(3,1,0);
        _dev_info(*(undefined8 *)*param_1,"RETRY: REG_DS_DL: 0x%08x\n",*(uint *)(lVar2 + 0x148));
        *(int *)(param_1 + 0x40) = (int)param_1[0x40] + 2;
        *(int *)(param_1 + 0x41) = (int)param_1[0x41] + 1;
        return 0;
      }
    }
    else if ((param_4 & 0x142) == 0) {
      if (*(uint *)(param_1 + 0x41) < 0x20) {
        DataSynchronizationBarrier(3,1,0);
        DataSynchronizationBarrier(3,2,0);
        lVar2 = param_1[2];
        *(uint *)(lVar2 + 0x148) =
             *(uint *)(param_1 + 0x40) & 0x3f | 0x80 | *(uint *)(param_1[2] + 0x148) & 0xffffffc0;
        DataSynchronizationBarrier(3,1,0);
        _dev_info(*(undefined8 *)*param_1,"RETRY: REG_DS_DL: 0x%08x\n",*(uint *)(lVar2 + 0x148));
        *(int *)(param_1 + 0x40) = (int)param_1[0x40] + 2;
        *(int *)(param_1 + 0x41) = (int)param_1[0x41] + 1;
        return 0;
      }
    }
    else if (*(uint *)((long)param_1 + 0x20c) < 0x20) {
      DataSynchronizationBarrier(3,1,0);
      DataSynchronizationBarrier(3,2,0);
      lVar2 = param_1[2];
      *(uint *)(lVar2 + 0x144) =
           *(uint *)((long)param_1 + 0x204) & 0x3f | 0x80 |
           *(uint *)(param_1[2] + 0x144) & 0xffffffc0;
      DataSynchronizationBarrier(3,1,0);
      _dev_info(*(undefined8 *)*param_1,"RETRY: REG_SAMP_DL: 0x%08x\n",*(uint *)(lVar2 + 0x144));
      *(int *)((long)param_1 + 0x204) = *(int *)((long)param_1 + 0x204) + 2;
      *(int *)((long)param_1 + 0x20c) = *(int *)((long)param_1 + 0x20c) + 1;
      return 0;
    }
  }
  lVar2 = puVar1[0x74];
  _dev_info(*puVar1,"sunxi v4p5x retry give up, return to HS\n");
  *(uint *)(lVar2 + 0x4cc) = *(uint *)(lVar2 + 0x4cc) & 0xfffffe03;
  return 0xffffffff;
}

