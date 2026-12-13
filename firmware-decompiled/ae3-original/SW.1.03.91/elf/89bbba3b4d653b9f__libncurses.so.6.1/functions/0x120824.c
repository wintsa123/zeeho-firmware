// 功能：功能未能确认；可见对 _nc_render、_nc_synchook 的调用。
// rea decompile_all
// name: wvline
// address: 0x120824
// body: available
// range: 0x120824-0x1208ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 wvline(short *param_1,ulong param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  undefined4 uVar6;
  ulong uVar7;
  ulong uVar8;
  
  if (param_1 == (short *)0x0) {
    return 0xffffffff;
  }
  sVar3 = *param_1;
  uVar5 = (sVar3 + param_3) - 1;
  sVar4 = param_1[1];
  uVar2 = (int)param_1[2];
  if ((int)uVar5 < (int)param_1[2]) {
    uVar2 = uVar5;
  }
  uVar8 = (ulong)uVar2;
  if ((int)param_2 == 0) {
    param_2 = (ulong)(uint)acs_map._480_4_;
  }
  uVar6 = _nc_render(param_1,param_2);
  uVar7 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | uVar8 << 4;
  do {
    if ((int)uVar8 < (int)sVar3) {
      _nc_synchook(param_1);
      return 0;
    }
    lVar1 = *(long *)(param_1 + 0x14) + uVar7;
    *(undefined4 *)
     (*(long *)(*(long *)(param_1 + 0x14) + uVar7) +
     (-((ulong)(long)sVar4 >> 0x1f & 1) & 0xfffffffc00000000 | ((long)sVar4 & 0xffffffffU) << 2)) =
         uVar6;
    if (*(short *)(lVar1 + 8) == -1) {
      *(short *)(lVar1 + 10) = sVar4;
LAB_001208bc:
      *(short *)(lVar1 + 8) = sVar4;
    }
    else {
      if (sVar4 < *(short *)(lVar1 + 8)) goto LAB_001208bc;
      if (*(short *)(lVar1 + 10) < sVar4) {
        *(short *)(lVar1 + 10) = sVar4;
      }
    }
    uVar8 = (ulong)((int)uVar8 - 1);
    uVar7 = uVar7 - 0x10;
  } while( true );
}

