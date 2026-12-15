// 功能：功能未能确认；可见将 0x2007ef0 写入 param_2 偏移 0x1b0 处的操作。
// rea decompile_all
// name: FUN_00114af0
// address: 0x114af0
// body: available
// range: 0x114af0-0x114c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00114af0(undefined8 param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  long lVar7;
  
  iVar5 = 0;
  *(undefined4 *)(param_2 + 0x1b0) = 0x2007ef0;
  *(byte *)(param_2 + 0x1b4) = (byte)*(undefined4 *)(param_2 + 0x1a4) & 0x7f;
  pbVar6 = (byte *)(param_2 + 0x1b5);
  do {
    iVar3 = iVar5 >> 2;
    iVar5 = iVar5 + 4;
    uVar1 = *(int *)(param_2 + (long)iVar3 * 4 + 0x230) + 0x80000000;
    *pbVar6 = (byte)(uVar1 >> 0x19);
    pbVar6[1] = (byte)(uVar1 >> 0x12) & 0x7f;
    pbVar6[2] = (byte)(uVar1 >> 0xb) & 0x7f;
    pbVar6[3] = (byte)(uVar1 >> 4) & 0x7f;
    pbVar6 = pbVar6 + 4;
  } while (iVar5 != 0x78);
  bVar4 = *(byte *)(param_2 + 0x1b1);
  lVar7 = 0;
  do {
    lVar2 = param_2 + lVar7;
    lVar7 = lVar7 + 1;
    bVar4 = *(byte *)(lVar2 + 0x1b2) ^ bVar4;
  } while (lVar7 != 0x7b);
  *(byte *)(param_2 + 0x22d) = bVar4 & 0x7f;
  *(undefined1 *)(param_2 + 0x22e) = 0xf7;
  iVar5 = FUN_0012e990(param_2 + 0x1b0,1,0x7f,param_1);
  if (iVar5 != 0x7f) {
    FUN_0012b2d0(param_1,"*** Warning : psf_fwrite (%d != %d).\n",iVar5,0x7f);
  }
  iVar5 = *(int *)(param_2 + 0x1a4) + 1;
  *(int *)(param_2 + 0x1a4) = iVar5;
  *(undefined4 *)(param_2 + 0x1a8) = 0;
  if (*(int *)(param_2 + 0xc) < iVar5) {
    *(int *)(param_2 + 0xc) = iVar5;
  }
  *(int *)(param_2 + 4) = *(int *)(param_2 + 0xc) * *(int *)(param_2 + 8);
  return 1;
}

