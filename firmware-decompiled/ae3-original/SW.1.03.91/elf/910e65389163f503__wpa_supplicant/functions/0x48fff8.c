// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_0048fff8
// address: 0x48fff8
// body: available
// range: 0x48fff8-0x4901ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_0048fff8(byte *param_1,ulong param_2,long *param_3,long param_4,int param_5)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  long lVar8;
  int iVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  
  uVar5 = (param_2 << 2) / 3 + 4;
  if (param_5 != 0) {
    uVar5 = uVar5 + uVar5 / 0x48;
  }
  if ((uVar5 + 1 < param_2) || (puVar6 = malloc(uVar5 + 1), puVar6 == (undefined1 *)0x0)) {
    return (undefined1 *)0x0;
  }
  iVar9 = 0;
  puVar10 = puVar6;
  pbVar11 = param_1;
  while( true ) {
    lVar8 = (long)(param_1 + param_2) - (long)pbVar11;
    if (lVar8 < 3) break;
    bVar1 = *pbVar11;
    iVar9 = iVar9 + 4;
    *puVar10 = *(undefined1 *)(param_4 + (ulong)(bVar1 >> 2));
    bVar3 = pbVar11[1];
    puVar10[1] = *(undefined1 *)(param_4 + (int)((bVar1 & 3) << 4 | (uint)(bVar3 >> 4)));
    bVar1 = pbVar11[2];
    puVar10[2] = *(undefined1 *)(param_4 + (int)((bVar3 & 0xf) << 2 | (uint)(bVar1 >> 6)));
    puVar10[3] = *(undefined1 *)(param_4 + ((ulong)bVar1 & 0x3f));
    if (0x47 < iVar9 && param_5 != 0) {
      puVar10[4] = 10;
      iVar9 = 0;
      puVar10 = puVar10 + 5;
      pbVar11 = pbVar11 + 3;
    }
    else {
      puVar10 = puVar10 + 4;
      pbVar11 = pbVar11 + 3;
    }
  }
  puVar7 = puVar10;
  if (param_1 + param_2 == pbVar11) goto LAB_004900cc;
  uVar4 = (*pbVar11 & 3) << 4;
  *puVar10 = *(undefined1 *)(param_4 + (ulong)(*pbVar11 >> 2));
  if (lVar8 == 1) {
    puVar10[1] = *(undefined1 *)(param_4 + (ulong)uVar4);
    if (param_5 == 0) {
      puVar7 = puVar10 + 2;
    }
    else {
      puVar10[2] = 0x3d;
LAB_00490174:
      puVar7 = puVar10 + 4;
      puVar10[3] = 0x3d;
    }
  }
  else {
    uVar2 = *(undefined1 *)(param_4 + ((ulong)pbVar11[1] & 0xf) * 4);
    puVar10[1] = *(undefined1 *)(param_4 + (int)(uVar4 | pbVar11[1] >> 4));
    puVar7 = puVar10 + 3;
    puVar10[2] = uVar2;
    if (param_5 != 0) goto LAB_00490174;
  }
  iVar9 = iVar9 + 4;
LAB_004900cc:
  puVar10 = puVar7;
  if (iVar9 != 0 && param_5 != 0) {
    puVar10 = puVar7 + 1;
    *puVar7 = 10;
  }
  *puVar10 = 0;
  if (param_3 != (long *)0x0) {
    *param_3 = (long)puVar10 - (long)puVar6;
  }
  return puVar6;
}

