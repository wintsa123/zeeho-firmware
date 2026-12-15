// 功能：功能未能确认；可见对 QByteArray::resize 的调用。
// rea decompile_all
// name: FUN_0034ed6c
// address: 0x34ed6c
// body: available
// range: 0x34ed6c-0x34ef8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0034ed6c(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  byte *pbVar9;
  long lVar10;
  char local_8 [4];
  char local_4;
  
  iVar3 = *(int *)(*param_2 + 4);
  *param_1 = &QArrayData::shared_null;
  iVar3 = iVar3 / 4;
  iVar4 = iVar3 * 4;
  QByteArray::resize((int)param_1);
  pcVar6 = (char *)FUN_0021e5f0(param_1);
  pbVar2 = (byte *)(*param_2 + *(long *)(*param_2 + 0x10));
  for (pbVar9 = pbVar2; (int)pbVar9 - (int)pbVar2 < iVar4; pbVar9 = pbVar9 + 4) {
    uVar1 = (uint)pbVar9[1] * 0x10000 + (uint)*pbVar9 * 0x1000000 +
            (uint)CONCAT11(pbVar9[2],pbVar9[3]);
    if (uVar1 == 0) {
      *pcVar6 = 'z';
      pcVar6 = pcVar6 + 1;
    }
    else {
      *pcVar6 = (char)(uVar1 / 0x31c84b1) + '!';
      pcVar6[1] = (char)(uVar1 / 0x95eed) + (char)((uVar1 / 0x95eed) / 0x55) * -0x55 + '!';
      pcVar6[2] = (char)(uVar1 / 0x1c39) + (char)((uVar1 / 0x1c39) / 0x55) * -0x55 + '!';
      cVar5 = (char)(uVar1 / 0x55);
      pcVar6[4] = (char)uVar1 + cVar5 * -0x55 + '!';
      pcVar6[3] = cVar5 + (char)((uVar1 / 0x55) / 0x55) * -0x55 + '!';
      pcVar6 = pcVar6 + 5;
    }
  }
  iVar3 = *(int *)(*param_2 + 4) + iVar3 * -4;
  pcVar7 = pcVar6;
  if (iVar3 != 0) {
    iVar8 = 0;
    for (lVar10 = (long)iVar4; (int)lVar10 < *(int *)(*param_2 + 4); lVar10 = lVar10 + 1) {
      iVar8 = (uint)pbVar2[lVar10] + iVar8 * 0x100;
    }
    uVar1 = iVar8 << (ulong)((4 - iVar3) * 8 & 0x1f);
    cVar5 = (char)(uVar1 / 0x55);
    local_4 = (char)uVar1 + cVar5 * -0x55;
    local_8[3] = cVar5 + (char)((uVar1 / 0x55) / 0x55) * -0x55;
    local_8[2] = (char)(uVar1 / 0x1c39) + (char)((uVar1 / 0x1c39) / 0x55) * -0x55;
    local_8[1] = (char)(uVar1 / 0x95eed) + (char)((uVar1 / 0x95eed) / 0x55) * -0x55;
    local_8[0] = (char)(uVar1 / 0x31c84b1);
    for (lVar10 = 0; pcVar7 = pcVar6 + lVar10, (int)lVar10 <= iVar3; lVar10 = lVar10 + 1) {
      pcVar6[lVar10] = local_8[lVar10] + '!';
    }
  }
  pcVar7[0] = '~';
  pcVar7[1] = '>';
  FUN_0021e5f0(param_1);
  QByteArray::resize((int)param_1);
  return param_1;
}

