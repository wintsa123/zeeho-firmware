// 功能：功能未能确认；可见对 FT_Set_Transform、FT_Load_Glyph 的调用。
// rea decompile_all
// name: FUN_00138404
// address: 0x138404
// body: available
// range: 0x138404-0x1384e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00138404(long param_1,undefined4 param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_8;
  
  lVar4 = FUN_00138258(param_1,1);
  FT_Set_Transform(lVar4,0,0);
  FT_Load_Glyph(lVar4,param_2,8);
  lVar5 = *(long *)(lVar4 + 0x98);
  uVar2 = *(undefined8 *)(lVar5 + 0x48);
  local_8 = 0;
  uVar1 = *(undefined8 *)(lVar5 + 0x30);
  uVar3 = *(undefined8 *)(lVar5 + 0x38);
  *param_4 = (int)*(undefined8 *)(lVar5 + 0x40);
  param_4[1] = -(int)uVar2;
  param_4[4] = (int)*(undefined8 *)(lVar5 + 0x80);
  plVar6 = *(long **)(param_1 + 0xb0);
  param_4[2] = (int)uVar1;
  param_4[3] = (int)uVar3;
  if ((*(ulong *)(*plVar6 + 0x10) & 1) == 0) {
    FUN_00137f4c(lVar5,&local_8,param_3);
  }
  else {
    FUN_00137a9c(lVar4,lVar5,&local_8,param_3,(ulong)*(ushort *)(lVar4 + 0x88) << 6);
  }
  FT_Set_Transform(lVar4,*(long *)(param_1 + 0xb0) + 0x10,0);
  FUN_00138374(param_1);
  return;
}

