// 功能：功能未能确认；可见对 _mcount、scnprintf 的调用。
// rea decompile_all
// name: FUN_00101740
// address: 0x101740
// body: available
// range: 0x101740-0x10178b inclusive
// range: 0x101790-0x1017fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00101740(long param_1,undefined8 param_2,long param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  
  _mcount();
  lVar6 = *(long *)(param_1 + 0xa0);
  uVar2 = *(uint *)(lVar6 + 0x2f8) & 0xf;
  if (uVar2 == 0) {
    lVar4 = 0;
  }
  else {
    iVar7 = 0x1000;
    lVar4 = param_3;
    iVar5 = 1;
    do {
      while ((*(ulong *)(lVar6 + 0x478) >> ((ulong)(iVar5 - 1) & 0x3f) & 1) != 0) {
        iVar3 = scnprintf(lVar4,(long)iVar7,&DAT_0010bb10,iVar5);
        iVar7 = iVar7 - iVar3;
        lVar4 = lVar4 + iVar3;
        bVar1 = (int)uVar2 <= iVar5;
        iVar5 = iVar5 + 1;
        if (bVar1) goto LAB_001017d8;
      }
      bVar1 = iVar5 < (int)uVar2;
      iVar5 = iVar5 + 1;
    } while (bVar1);
LAB_001017d8:
    lVar4 = lVar4 - param_3;
  }
  return lVar4;
}

