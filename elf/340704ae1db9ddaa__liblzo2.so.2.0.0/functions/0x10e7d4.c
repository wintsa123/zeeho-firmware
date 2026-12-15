// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: lzo1x_1_15_compress
// address: 0x10e7d4
// body: available
// range: 0x10e7d4-0x10e9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
lzo1x_1_15_compress(ulong param_1,ulong param_2,char *param_3,long *param_4,void *param_5)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  byte bVar4;
  ulong uVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  
  lVar13 = 0;
  uVar11 = param_1;
  pcVar9 = param_3;
  for (uVar12 = param_2; 0x14 < uVar12; uVar12 = uVar12 - uVar5) {
    uVar5 = uVar12;
    if (0xc000 < uVar12) {
      uVar5 = 0xc000;
    }
    uVar1 = uVar11 + uVar5;
    uVar2 = uVar1 + (lVar13 + uVar5 >> 5);
    if ((uVar2 <= uVar1) || (uVar2 <= uVar1)) break;
    memset(param_5,0,0x4000);
    lVar13 = FUN_0010e4fc(uVar11,uVar5,pcVar9,param_4,lVar13,param_5);
    pcVar9 = pcVar9 + *param_4;
    uVar11 = uVar1;
  }
  uVar12 = uVar12 + lVar13;
  if (uVar12 == 0) goto LAB_0010e948;
  lVar13 = param_1 + (param_2 - uVar12);
  bVar4 = (byte)uVar12;
  if (uVar12 < 0xef && pcVar9 == param_3) {
    cVar6 = bVar4 + 0x11;
LAB_0010e844:
    *pcVar9 = cVar6;
    pcVar9 = pcVar9 + 1;
  }
  else if (uVar12 < 4) {
    pcVar9[-2] = pcVar9[-2] | bVar4;
  }
  else {
    if (uVar12 < 0x13) {
      cVar6 = bVar4 - 3;
      goto LAB_0010e844;
    }
    *pcVar9 = '\0';
    pcVar10 = pcVar9 + 1;
    for (uVar11 = uVar12 - 0x12; pcVar9 = pcVar10 + 1, 0xff < uVar11; uVar11 = uVar11 - 0xff) {
      *pcVar10 = '\0';
      pcVar10 = pcVar9;
    }
    *pcVar10 = (char)uVar11;
  }
  uVar11 = uVar12 >> 3;
  lVar7 = 0;
  while( true ) {
    pcVar10 = pcVar9 + lVar7;
    puVar3 = (undefined8 *)(lVar13 + lVar7);
    lVar7 = lVar7 + 8;
    if (lVar7 == (uVar11 + 1) * 8) break;
    *(undefined8 *)pcVar10 = *puVar3;
  }
  lVar8 = uVar11 * 8;
  pcVar10 = pcVar9 + lVar8;
  lVar7 = lVar13 + lVar8;
  uVar11 = uVar12 + uVar11 * -8;
  if (3 < uVar11) {
    pcVar10 = pcVar10 + 4;
    lVar7 = lVar7 + 4;
    uVar11 = uVar11 - 4;
    *(undefined4 *)(pcVar9 + lVar8) = *(undefined4 *)(lVar13 + lVar8);
  }
  if (uVar11 != 0) {
    uVar5 = 0;
    do {
      pcVar10[uVar5] = *(char *)(lVar7 + uVar5);
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar11);
  }
  pcVar9 = pcVar9 + uVar12;
LAB_0010e948:
  pcVar9[2] = '\0';
  pcVar9[0] = '\x11';
  pcVar9[1] = '\0';
  *param_4 = (long)(pcVar9 + (3 - (long)param_3));
  return 0;
}

