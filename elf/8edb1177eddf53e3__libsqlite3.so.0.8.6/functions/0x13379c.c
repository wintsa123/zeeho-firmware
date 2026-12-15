// 功能：功能未能确认；可见对 strlen、sqlite3_realloc 的调用。
// rea decompile_all
// name: FUN_0013379c
// address: 0x13379c
// body: available
// range: 0x13379c-0x13394b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013379c(long param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint *puVar3;
  int iVar4;
  size_t sVar5;
  uint *puVar6;
  long lVar7;
  uint *__src;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  
  sVar5 = strlen((char *)param_2);
  iVar4 = (int)sVar5;
  if (0 < iVar4) {
    puVar6 = (uint *)sqlite3_realloc(*(undefined8 *)(param_1 + 0x98),
                                     (*(int *)(param_1 + 0x90) + iVar4) * 4);
    if (puVar6 == (uint *)0x0) {
      return 7;
    }
    iVar10 = *(int *)(param_1 + 0x90);
    pbVar1 = param_2 + iVar4;
    while (param_2 < pbVar1) {
      pbVar11 = param_2 + 1;
      bVar2 = *param_2;
      uVar8 = (uint)bVar2;
      uVar9 = (uint)bVar2;
      if (bVar2 < 0xc0) {
        if (uVar9 != 0x7f && 0x7e < bVar2) goto LAB_001338c8;
        *(char *)(param_1 + (int)uVar9) = (char)param_3;
        param_2 = pbVar11;
      }
      else {
        uVar8 = (uint)(byte)(&DAT_001aa2e0)[(int)(uVar9 - 0xc0)];
        for (; (pbVar11 != pbVar1 && ((*pbVar11 & 0xc0) == 0x80)); pbVar11 = pbVar11 + 1) {
          uVar8 = (*pbVar11 & 0x3f) + uVar8 * 0x40;
        }
        if ((((int)uVar8 < 0x80) || ((uVar8 & 0xfffff800) == 0xd800)) ||
           ((uVar8 & 0xfffffffe) == 0xfffe)) {
          uVar8 = 0xfffd;
LAB_001338c8:
          iVar4 = FUN_00120f80(uVar8);
        }
        else {
          iVar4 = 0;
          if ((int)uVar8 < 0x100000) goto LAB_001338c8;
        }
        param_2 = pbVar11;
        if ((*(byte *)(param_1 + iVar4 + 0xa0) != param_3) &&
           ((0x31 < uVar8 - 0x300 || (iVar4 = FUN_001200b0(uVar8), iVar4 == 0)))) {
          lVar7 = 0;
          puVar3 = puVar6;
          do {
            __src = puVar3;
            iVar4 = (int)lVar7;
            lVar7 = lVar7 + 1;
            if (iVar10 <= iVar4) break;
            puVar3 = __src + 1;
          } while ((int)*__src <= (int)uVar8);
          uVar9 = iVar10 - iVar4;
          iVar10 = iVar10 + 1;
          memmove(puVar6 + lVar7,__src,
                  -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2);
          *__src = uVar8;
        }
      }
    }
    *(int *)(param_1 + 0x90) = iVar10;
    *(uint **)(param_1 + 0x98) = puVar6;
  }
  return 0;
}

