// 功能：功能未能确认；可见对 FcStrCmpIgnoreCase 的调用。
// rea decompile_all
// name: FUN_00115d9c
// address: 0x115d9c
// body: available
// range: 0x115d9c-0x115f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00115d9c(byte *param_1)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  ulong uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  bVar1 = *param_1;
  uVar8 = (uint)bVar1;
  if ((byte)(bVar1 + 0xbf) < 0x1a) {
    uVar8 = bVar1 + 0x20 & 0xff;
LAB_00115dd4:
    bVar1 = param_1[1];
    if ((byte)(bVar1 + 0xbf) < 0x1a) {
      bVar1 = bVar1 + 0x20;
    }
    uVar10 = (uint)bVar1;
    if (0x60 < uVar8) {
      if (uVar8 < 0x7b) {
        uVar5 = -(ulong)(uVar8 - 0x61 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar8 - 0x61) << 3;
        uVar9 = *(uint *)(&DAT_00126988 + uVar5);
        iVar11 = *(int *)(&DAT_0012698c + uVar5);
        if (iVar11 < (int)uVar9) {
          return ~uVar9;
        }
      }
      else {
        iVar11 = 0xf5;
        uVar9 = 0xef;
      }
      goto LAB_00115e08;
    }
  }
  else {
    if (bVar1 != 0) goto LAB_00115dd4;
    uVar10 = 0;
  }
  iVar11 = 0;
  uVar9 = 0;
LAB_00115e08:
  uVar7 = 0;
  iVar2 = 0;
  do {
    if (iVar11 < (int)uVar9) {
      return ~(uVar7 - (iVar2 >> 0x1f));
    }
    uVar7 = (int)(uVar9 + iVar11) >> 1;
    lVar3 = (long)(int)uVar7 * 0x28;
    if ((byte)(&DAT_00126b98)[lVar3] == uVar8) {
      iVar2 = (byte)(&UNK_00126b99)[lVar3] - uVar10;
      if (iVar2 == 0) {
        if (((&UNK_00126b9a)[lVar3] == '\0') && (param_1[2] == 0)) {
          return uVar7;
        }
        pbVar6 = param_1 + 2;
        puVar4 = &UNK_00126b9a + (long)(int)uVar7 * 0x28;
        goto LAB_00115ec0;
      }
    }
    else {
      puVar4 = &DAT_00126b98 + (long)(int)uVar7 * 0x28;
      pbVar6 = param_1;
LAB_00115ec0:
      iVar2 = FcStrCmpIgnoreCase(puVar4,pbVar6);
      if (iVar2 == 0) {
        return uVar7;
      }
    }
    if (iVar2 < 0) {
      uVar9 = uVar7 + 1;
    }
    else {
      iVar11 = uVar7 - 1;
    }
  } while( true );
}

