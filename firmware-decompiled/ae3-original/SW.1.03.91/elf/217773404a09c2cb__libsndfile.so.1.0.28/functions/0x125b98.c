// 功能：功能未能确认；函数体调用了 FUN_00126410、FUN_00126460。
// rea decompile_all
// name: FUN_00125b98
// address: 0x125b98
// body: available
// range: 0x125b98-0x125c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00125b98(int param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  
  sVar4 = FUN_00126410(param_2);
  sVar5 = FUN_00126460(param_2);
  sVar6 = FUN_0012649c(param_2);
  iVar2 = (int)sVar6;
  sVar5 = (short)(sVar5 + sVar4) >> 1;
  uVar7 = FUN_001264e4((int)(short)((short)(param_1 >> 2) - sVar5),iVar2,&DAT_0015f32e,3);
  iVar3 = (int)(short)uVar7;
  lVar1 = (long)iVar3 * 2;
  uVar8 = FUN_0012656c(uVar7 & 4,(long)*(short *)(&DAT_00147bc4 + (long)iVar3 * 2),iVar2);
  uVar7 = uVar8;
  if ((short)uVar8 < 0) {
    uVar7 = -(uVar8 & 0x3fff);
  }
  FUN_001265b8(3,iVar2,(long)*(short *)(&DAT_00147be4 + lVar1),
               (long)*(short *)(&DAT_00147bd4 + lVar1),(int)(short)uVar8,(int)(short)(sVar5 + uVar7)
               ,(int)(short)(((sVar4 >> 1) - sVar5) + sVar5 + uVar7),param_2);
  return iVar3;
}

