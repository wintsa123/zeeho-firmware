// 功能：功能未能确认；可见对 Log2、Pow2 的调用。
// rea decompile_all
// name: FUN_001057ac
// address: 0x1057ac
// body: available
// range: 0x1057ac-0x1057af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001057ac(long param_1,long param_2,short param_3,undefined2 *param_4,short *param_5)

{
  long lVar1;
  short *psVar2;
  short *psVar3;
  undefined2 uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  short sStack_4;
  short sStack_2;
  
  if (param_3 < 1) {
    iVar5 = 0;
  }
  else {
    lVar6 = 0;
    iVar5 = 0;
    do {
      lVar1 = lVar6 * 2;
      lVar6 = lVar6 + 1;
      iVar7 = (int)*(short *)(param_2 + lVar1);
      iVar5 = iVar5 + iVar7 * iVar7;
    } while ((short)lVar6 < param_3);
    iVar5 = iVar5 * 2;
  }
  Log2(iVar5,&sStack_4,&sStack_2);
  lVar6 = 0;
  iVar5 = (((int)((long)(int)sStack_2 * -0x6054 >> 0xf) + sStack_4 * -0x6054) * 2 + 0x1fd300) *
          0x400;
  do {
    psVar2 = (short *)((long)&pred + lVar6);
    psVar3 = (short *)(param_1 + lVar6);
    lVar6 = lVar6 + 2;
    iVar5 = iVar5 + (int)*psVar2 * (int)*psVar3 * 2;
  } while (lVar6 != 8);
  iVar7 = (iVar5 >> 0x10) * 0x153f;
  *param_4 = (short)((uint)iVar5 >> 0x10);
  sStack_4 = (short)(iVar7 >> 0x17);
  sStack_2 = (short)((uint)iVar7 >> 8) + sStack_4 * -0x8000;
  uVar4 = Pow2(0xe,(int)sStack_2);
  *param_4 = uVar4;
  *param_5 = 0xe - sStack_4;
  return;
}

