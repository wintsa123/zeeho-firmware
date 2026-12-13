// 功能：功能未能确认；可见对 _mcount、mmc_io_rw_direct 的调用。
// rea decompile_all
// name: FUN_00111510
// address: 0x111510
// body: available
// range: 0x111510-0x1115eb inclusive
// range: 0x1115f0-0x11161b inclusive
// range: 0x111620-0x111683 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00111510(long param_1)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  byte local_2;
  undefined1 uStack_1;
  
  _mcount();
  lVar8 = *(long *)(param_1 + 0x3a0);
  if ((*(long *)(lVar8 + 0x4a8) != 0) && (*(char *)(param_1 + 0x460) != '\0')) {
    (**(code **)(*(long *)(lVar8 + 0x4a8) + 0x2b8))();
    return 1;
  }
  uVar1 = mmc_io_rw_direct(lVar8,0,0,5,0,&local_2);
  uVar9 = uVar1 & 0xffffffff;
  if ((int)uVar1 == 0) {
    uVar3 = (uint)local_2;
    if (((local_2 != 0) && ((*(uint *)(lVar8 + 0x2c8) >> 0xb & 1) != 0)) &&
       ((*(uint *)(param_1 + 0x314) >> 3 & 1) == 0)) {
      mmc_io_rw_direct(lVar8,0,0,0xff,0,&uStack_1);
      uVar3 = (uint)local_2;
    }
    plVar6 = (long *)(lVar8 + 0x470);
    uVar7 = 0;
    uVar5 = 1;
    while( true ) {
      if (((int)uVar3 >> (uVar5 & 0x1f) & 1U) != 0) {
        lVar2 = *plVar6;
        if (lVar2 == 0) {
          lVar2 = *(long *)(lVar8 + 0x58);
          if (lVar2 == 0) {
            lVar2 = *(long *)(lVar8 + 0x18);
          }
          uVar9 = 0xffffffea;
          printk(&DAT_00117bf8,lVar2);
        }
        else if (*(code **)(lVar2 + 0x2b8) == (code *)0x0) {
          lVar4 = *(long *)(lVar2 + 0x58);
          if (lVar4 == 0) {
            lVar4 = *(long *)(lVar2 + 0x18);
          }
          uVar9 = 0xffffffea;
          printk(&DAT_00117c28,lVar4);
        }
        else {
          uVar7 = uVar7 + 1;
          (**(code **)(lVar2 + 0x2b8))();
        }
      }
      uVar5 = uVar5 + 1;
      plVar6 = plVar6 + 1;
      if (uVar5 == 8) break;
      uVar3 = (uint)local_2;
    }
    uVar3 = (uint)uVar9;
    if (uVar7 != 0) {
      uVar3 = uVar7;
    }
    uVar1 = (ulong)uVar3;
  }
  return uVar1;
}

