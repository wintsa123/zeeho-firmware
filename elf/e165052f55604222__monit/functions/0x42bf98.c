// 功能：功能未能确认；可见对 strlen、Mem_calloc 的调用。
// rea decompile_all
// name: decode_base64
// address: 0x42bf98
// body: available
// range: 0x42bf98-0x42c143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long decode_base64(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  size_t sVar3;
  undefined1 *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 uVar8;
  int extraout_w8;
  ulong extraout_x8;
  int extraout_w9;
  ulong extraout_x9;
  int extraout_w10;
  undefined1 *puVar9;
  undefined1 *extraout_x11;
  char *pcVar10;
  char *extraout_x12;
  byte *pbVar11;
  byte *pbVar12;
  
  if ((param_2 == (byte *)0x0) || (*param_2 == 0)) {
    return 0;
  }
  sVar3 = strlen((char *)param_2);
  puVar4 = (undefined1 *)Mem_calloc(1,sVar3 + 1,"decode_base64","src/http/base64.c",0x95);
  pcVar10 = "please run monit as root\n";
  uVar5 = 0;
  while( true ) {
    bVar1 = *param_2;
    if (bVar1 == 0) break;
    if (((byte)((bVar1 & 0xdf) + 0xbf) < 0x1a) ||
       ((bVar1 < 0x3e && ((0x23ff880000000000U >> ((ulong)bVar1 & 0x3f) & 1) != 0)))) {
      puVar4[uVar5] = bVar1;
      uVar5 = uVar5 + 1;
    }
    param_2 = param_2 + 1;
  }
  puVar9 = puVar4;
  pbVar12 = param_1;
  for (uVar6 = 0; uVar6 < uVar5; uVar6 = uVar6 + 4) {
    if (uVar6 + 1 < uVar5) {
      uVar7 = (ulong)(byte)puVar4[1];
    }
    else {
      uVar7 = 0x41;
    }
    if (uVar6 + 3 < uVar5) {
      uVar8 = puVar4[3];
    }
    else {
      uVar8 = 0x41;
    }
    FUN_0042be14(uVar8,*puVar4);
    uVar2 = FUN_0042be14(uVar7 & 0xffffffff);
    uVar7 = (ulong)(uVar2 & 0xff);
    uVar2 = FUN_0042be14(extraout_x9 & 0xffffffff);
    uVar2 = uVar2 & 0xff;
    bVar1 = FUN_0042be14(extraout_x8 & 0xffffffff);
    *pbVar12 = (byte)(uVar7 >> 4) | (byte)(extraout_w10 << 2);
    if (extraout_w9 == 0x3d) {
      pbVar11 = pbVar12 + 1;
    }
    else {
      pbVar11 = pbVar12 + 2;
      pbVar12[1] = (byte)(uVar2 >> 2) | (byte)((int)uVar7 << 4);
    }
    pbVar12 = pbVar11;
    if (extraout_w8 != 0x3d) {
      pbVar12 = pbVar11 + 1;
      *pbVar11 = bVar1 | (byte)(uVar2 << 6);
    }
    puVar4 = puVar4 + 4;
    puVar9 = extraout_x11;
    pcVar10 = extraout_x12;
  }
  Mem_free(puVar9,pcVar10 + 0x9c1,"src/http/base64.c",0xb0);
  return (long)pbVar12 - (long)param_1;
}

