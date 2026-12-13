// 功能：功能未能确认；可见对 FT_MulFix、FT_MulDiv 的调用。
// rea decompile_all
// name: FT_Get_Kerning
// address: 0x13e57c
// body: available
// range: 0x13e57c-0x13e69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FT_Get_Kerning(long param_1,undefined8 param_2,undefined8 param_3,int param_4,ulong *param_5)

{
  ushort uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  code *pcVar5;
  
  if (param_1 == 0) {
    iVar2 = 0x23;
  }
  else if (param_5 == (ulong *)0x0) {
    iVar2 = 6;
  }
  else {
    pcVar5 = *(code **)(*(long *)(*(long *)(param_1 + 0xb0) + 0x18) + 0x98);
    *param_5 = 0;
    param_5[1] = 0;
    if (pcVar5 != (code *)0x0) {
      iVar2 = (*pcVar5)();
      if (iVar2 != 0) {
        return iVar2;
      }
      if (param_4 != 2) {
        uVar3 = FT_MulFix(*param_5,*(undefined8 *)(*(long *)(param_1 + 0xa0) + 0x20));
        *param_5 = uVar3;
        uVar3 = FT_MulFix(param_5[1],*(undefined8 *)(*(long *)(param_1 + 0xa0) + 0x28));
        param_5[1] = uVar3;
        if (param_4 != 1) {
          uVar1 = *(ushort *)(*(long *)(param_1 + 0xa0) + 0x18);
          if (uVar1 < 0x19) {
            uVar4 = FT_MulDiv(*param_5,uVar1,0x19);
            *param_5 = uVar4;
          }
          uVar1 = *(ushort *)(*(long *)(param_1 + 0xa0) + 0x1a);
          if (uVar1 < 0x19) {
            uVar3 = FT_MulDiv(uVar3,uVar1,0x19);
            param_5[1] = uVar3;
          }
          *param_5 = *param_5 + 0x20 & 0xffffffffffffffc0;
          param_5[1] = param_5[1] + 0x20 & 0xffffffffffffffc0;
          return 0;
        }
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}

