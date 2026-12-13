// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_0011e0ac
// address: 0x11e0ac
// body: available
// range: 0x11e0ac-0x11e1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0011e0ac(long param_1,ulong param_2,int param_3,long param_4,uint param_5)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  
  lVar5 = (long)(int)param_5;
  if (param_3 < (int)param_5) {
    iVar1 = FUN_0011df60();
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    param_3 = *(int *)(param_1 + 0x18);
    param_2 = *(ulong *)(param_1 + 0x10);
  }
  uVar4 = (ulong)(param_3 - param_5);
  uVar2 = (ulong)(int)((1 << (ulong)(param_5 & 0x1f)) - 1U & (uint)(param_2 >> (uVar4 & 0x3f)));
  do {
    iVar1 = (int)uVar4;
    if ((long)uVar2 <= *(long *)(param_4 + lVar5 * 8)) {
      *(ulong *)(param_1 + 0x10) = param_2;
      *(int *)(param_1 + 0x18) = iVar1;
      if ((int)lVar5 < 0x11) {
        uVar2 = (ulong)*(byte *)(*(long *)(param_4 + 0x120) +
                                 (long)((int)*(undefined8 *)(param_4 + (long)(int)lVar5 * 8 + 0x90)
                                       + (int)uVar2) + 0x11);
      }
      else {
        plVar3 = *(long **)(param_1 + 0x20);
        lVar5 = *plVar3;
        *(undefined4 *)(lVar5 + 0x28) = 0x79;
        (**(code **)(lVar5 + 8))(plVar3,0xffffffff);
        uVar2 = 0;
      }
      return uVar2;
    }
    if (iVar1 < 1) {
      iVar1 = FUN_0011df60(param_1,param_2,uVar4,1);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar1 = *(int *)(param_1 + 0x18);
      param_2 = *(ulong *)(param_1 + 0x10);
    }
    uVar4 = (ulong)(iVar1 - 1);
    lVar5 = lVar5 + 1;
    uVar2 = param_2 >> (uVar4 & 0x3f) & 1 | uVar2 << 1;
  } while( true );
}

