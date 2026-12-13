// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_0040baa8
// address: 0x40baa8
// body: available
// range: 0x40baa8-0x40bc7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040baa8(long param_1)

{
  byte *pbVar1;
  undefined1 *puVar2;
  byte bVar3;
  uint uVar4;
  char *pcVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  
  iVar7 = 0;
  lVar8 = 0;
LAB_0040baec:
  while( true ) {
    bVar3 = *(byte *)(param_1 + lVar8);
    puVar2 = (undefined1 *)(param_1 + lVar8);
    if (bVar3 == 0) {
      return iVar7;
    }
    uVar9 = (uint)bVar3;
    if ((0x19 < (byte)((bVar3 & 0xdf) + 0xbf) && 9 < (uVar9 - 0x30 & 0xff)) &&
       (pcVar5 = strchr(" #$%+-./:=?@_,",uVar9), pcVar5 == (char *)0x0)) break;
    lVar8 = lVar8 + 1;
  }
  uVar4 = FUN_0040ba34(uVar9);
  if (1 < uVar4) {
    lVar6 = 0;
    do {
      if ((int)uVar4 <= (int)lVar6) {
        if (uVar4 - 2 < 5) {
          uVar10 = (uint)bVar3;
          switch(uVar4) {
          case 2:
            uVar9 = uVar10 & 0x1f;
            break;
          case 3:
            uVar9 = uVar10 & 0xf;
            break;
          case 4:
            uVar9 = uVar10 & 7;
            break;
          case 5:
            uVar9 = uVar10 & 3;
            break;
          case 6:
            uVar9 = uVar9 & 1;
          }
          lVar6 = 1;
          goto LAB_0040bbb0;
        }
        break;
      }
      pcVar5 = puVar2 + lVar6;
      lVar6 = lVar6 + 1;
    } while (*pcVar5 < '\0');
  }
  goto LAB_0040bb94;
LAB_0040bbb0:
  if ((int)uVar4 <= (int)lVar6) goto code_r0x0040bbb8;
  pbVar1 = puVar2 + lVar6;
  lVar6 = lVar6 + 1;
  if ((*pbVar1 & 0xc0) != 0x80) goto LAB_0040bb94;
  uVar9 = *pbVar1 & 0x3f | uVar9 << 6;
  goto LAB_0040bbb0;
code_r0x0040bbb8:
  if (0x7f < (int)uVar9) {
    if ((int)uVar9 < 0x800) {
      uVar10 = 2;
    }
    else if ((int)uVar9 < 0x10000) {
      uVar10 = 3;
    }
    else if ((int)uVar9 < 0x200000) {
      uVar10 = 4;
    }
    else {
      if ((int)uVar9 < 0x4000000) goto LAB_0040bb94;
      uVar10 = 6;
    }
    if ((((uVar4 == uVar10) && ((int)uVar9 < 0x110000)) && ((uVar9 & 0xfffff800) != 0xd800)) &&
       ((0x1f < uVar9 - 0xfdd0 && ((uVar9 & 0xffff) != 0xffff)))) {
      lVar8 = lVar8 + (int)uVar4;
      goto LAB_0040baec;
    }
  }
LAB_0040bb94:
  lVar8 = lVar8 + 1;
  *puVar2 = 0x5f;
  iVar7 = iVar7 + 1;
  goto LAB_0040baec;
}

