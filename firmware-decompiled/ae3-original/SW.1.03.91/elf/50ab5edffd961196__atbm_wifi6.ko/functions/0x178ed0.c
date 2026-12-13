// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: atbm_sdio_have_enough_space
// address: 0x178ed0
// body: available
// range: 0x178ed0-0x178f3b inclusive
// range: 0x178f40-0x178fd3 inclusive
// range: 0x178fd8-0x17901b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_sdio_have_enough_space(long param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int local_4;
  
  lVar1 = param_1 + 0xaa8;
  _mcount();
  local_4 = 0;
  _raw_spin_lock_bh(lVar1);
  uVar2 = *(uint *)(param_1 + 0x7dc);
  _raw_spin_unlock_bh(lVar1);
  if (uVar2 < param_2) {
    if (((*(long *)(param_1 + 0x770) != 0) && (*(int *)(param_1 + 0x778) != 1)) &&
       (*(int *)(param_1 + 0x624) != 0)) {
      iVar8 = 0;
      do {
        while( true ) {
          iVar8 = iVar8 + 1;
          iVar6 = atbm_direct_read_unlock(param_1,*(undefined4 *)(param_1 + 0x828),&local_4);
          if (iVar6 != 0) {
            return 0;
          }
          _raw_spin_lock_bh(lVar1);
          iVar6 = *(int *)(param_1 + 0x7e4);
          uVar2 = iVar6 - local_4;
          if (local_4 <= iVar6) break;
LAB_00178fb0:
          _raw_spin_unlock_bh(lVar1);
          if (iVar8 == 4) {
            return 0;
          }
        }
        bVar3 = false;
        bVar4 = false;
        bVar5 = false;
        if (-1 < (int)uVar2) {
          uVar7 = (uint)*(ushort *)(param_1 + 0x804);
          bVar5 = SBORROW4(uVar2,uVar7);
          bVar3 = (int)(uVar2 - uVar7) < 0;
          bVar4 = uVar2 == uVar7;
        }
        uVar2 = ((uint)*(ushort *)(param_1 + 0x804) - iVar6) + local_4;
        if (!bVar4 && bVar3 == bVar5) goto LAB_00178fb0;
        *(uint *)(param_1 + 0x7dc) = uVar2;
        *(uint *)(param_1 + 0x7e0) = uVar2;
        *(int *)(param_1 + 0x7e8) = local_4;
        _raw_spin_unlock_bh(lVar1);
        if (param_2 <= uVar2) {
          return 1;
        }
        if (iVar8 == 4) {
          return 0;
        }
      } while( true );
    }
    printk(&DAT_002c69a8,atbm_log,"atbm_sdio_have_enough_space");
    _raw_spin_lock_bh(lVar1);
    *(uint *)(param_1 + 0x7dc) = param_2;
    _raw_spin_unlock_bh(lVar1);
  }
  return 1;
}

