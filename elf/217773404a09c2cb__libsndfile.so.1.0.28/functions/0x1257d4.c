// 功能：功能未能确认；可见返回表达式 uVar7 & 0xffffffff。
// rea decompile_all
// name: FUN_001257d4
// address: 0x1257d4
// body: available
// range: 0x1257d4-0x1258c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001257d4(int param_1,undefined8 param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  ulong uVar7;
  
  sVar2 = FUN_00126410(param_2);
  iVar6 = FUN_00126460(param_2);
  sVar3 = FUN_0012649c(param_2);
  sVar1 = (short)((uint)(sVar2 + iVar6) >> 1);
  iVar6 = (int)sVar3;
  uVar4 = FUN_001264e4((int)(short)((short)(param_1 >> 2) - sVar1),iVar6,&DAT_0015f31e,7);
  uVar7 = (ulong)(short)uVar4;
  uVar5 = FUN_0012656c(uVar4 & 8,(long)*(short *)(&DAT_00147b4c + uVar7 * 2),iVar6);
  uVar4 = uVar5;
  if ((short)uVar5 < 0) {
    uVar4 = -(uVar5 & 0x3fff);
  }
  FUN_001265b8(4,iVar6,(int)*(short *)(&DAT_00147b8c + uVar7 * 2) << 5,
               (long)*(short *)(&DAT_00147b6c + uVar7 * 2),(int)(short)uVar5,
               (int)(short)(sVar1 + uVar4),
               (int)(short)(((short)((int)sVar2 >> 1) - sVar1) + sVar1 + uVar4),param_2);
  return uVar7 & 0xffffffff;
}

