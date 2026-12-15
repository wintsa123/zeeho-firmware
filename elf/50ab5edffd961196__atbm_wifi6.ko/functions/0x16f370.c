// 功能：功能未能确认；可见对 _mcount、atbm_set_reg_deltagain 的调用。
// rea decompile_all
// name: atbm_internal_wsm_txpwr_dcxo
// address: 0x16f370
// body: available
// range: 0x16f370-0x16f467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_internal_wsm_txpwr_dcxo(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  _mcount();
  uVar1 = *param_2;
  if (uVar1 < 0x20) {
    if (param_2[1] < 0x20) {
      uVar2 = param_2[2];
      if (uVar2 < 0x20) {
        uVar3 = param_2[3];
        if (uVar3 < 0x80) {
          uStack_18 = 0;
          local_20._0_6_ = CONCAT15((char)uVar2,CONCAT14((char)param_2[1],uVar1 << 0x18));
          local_20 = (ulong)CONCAT31((int3)((uint6)(undefined6)local_20 >> 0x18),(char)uVar3) <<
                     0x10;
          local_10 = 0;
          local_8 = 0;
          atbm_set_reg_deltagain(&local_20);
          atbm_DCXOCodeWrite(param_1,local_20._2_1_);
          uVar4 = 1;
        }
        else {
          printk(&DAT_002c3b00,atbm_log,uVar3);
          uVar4 = 0;
        }
      }
      else {
        printk(&DAT_002c3ae8,atbm_log,uVar2);
        uVar4 = 0;
      }
    }
    else {
      printk(&DAT_002c3ad0,atbm_log);
      uVar4 = 0;
    }
  }
  else {
    printk(&DAT_002c3ab8,atbm_log,uVar1);
    uVar4 = 0;
  }
  return uVar4;
}

