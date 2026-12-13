// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irq 的调用。
// rea decompile_all
// name: FUN_00100e20
// address: 0x100e20
// body: available
// range: 0x100e20-0x100f23 inclusive
// range: 0x100f28-0x100f3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00100e20(long param_1,int param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  _mcount();
  lVar7 = *(long *)(param_1 + 0x30);
  if ((lVar7 == 0x98) || (*(long *)(lVar7 + 0x2d8) == 0)) {
    lVar6 = 0;
  }
  else {
    lVar6 = 0;
    if (*(int *)(lVar7 + 0x420) != 0) {
      lVar6 = *(long *)(*(long *)(*(long *)(lVar7 + 0x2d8) + 0x98) + 0xd0);
    }
  }
  if (param_2 == -0x7f7faaed) {
    _raw_spin_lock_irq(&DAT_00128018);
    if (*(int *)(lVar7 + -0x98) < 1) {
      *param_3 = 0;
    }
    else {
      uVar1 = *(uint *)(lVar7 + 0x420);
      *param_3 = (byte)uVar1;
      if ((uVar1 & 0xff) != 0) {
        lVar7 = 0;
        lVar5 = ((ulong)((uVar1 & 0xff) - 1) + 1) * 8;
        pbVar3 = param_3 + 1;
        do {
          while (puVar4 = (undefined4 *)**(undefined8 **)(*(long *)(lVar6 + 0x1f8) + lVar7),
                puVar4 == (undefined4 *)0x0) {
            lVar7 = lVar7 + 8;
            *pbVar3 = 0;
            pbVar3 = pbVar3 + 1;
            if (lVar7 == lVar5) goto LAB_00100ef4;
          }
          lVar7 = lVar7 + 8;
          *pbVar3 = (byte)*puVar4;
          pbVar3 = pbVar3 + 1;
        } while (lVar7 != lVar5);
      }
    }
LAB_00100ef4:
    _raw_spin_unlock_irq(&DAT_00128018);
    iVar2 = *param_3 + 1;
  }
  else {
    iVar2 = -0x26;
  }
  return iVar2;
}

