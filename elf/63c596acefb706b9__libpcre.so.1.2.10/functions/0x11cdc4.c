// 功能：功能未能确认；可见对 tolower、__ctype_b_loc 的调用。
// rea decompile_all
// name: pcre_maketables
// address: 0x11cdc4
// body: available
// range: 0x11cdc4-0x11d0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long pcre_maketables(void)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  long lVar6;
  ushort **ppuVar7;
  void *pvVar8;
  char *pcVar9;
  long lVar10;
  byte bVar11;
  
  lVar6 = (*(code *)pcre_malloc)(0x440);
  if (lVar6 != 0) {
    lVar10 = 0;
    do {
      iVar5 = tolower((int)lVar10);
      *(char *)(lVar6 + lVar10) = (char)iVar5;
      lVar10 = lVar10 + 1;
    } while (lVar10 != 0x100);
    ppuVar7 = __ctype_b_loc();
    lVar10 = 0;
    do {
      if (((*ppuVar7)[lVar10] >> 9 & 1) == 0) {
        iVar5 = tolower((int)lVar10);
        uVar4 = (undefined1)iVar5;
      }
      else {
        iVar5 = toupper((int)lVar10);
        uVar4 = (undefined1)iVar5;
      }
      lVar1 = lVar6 + lVar10;
      lVar10 = lVar10 + 1;
      *(undefined1 *)(lVar1 + 0x100) = uVar4;
    } while (lVar10 != 0x100);
    pvVar8 = memset((void *)(lVar6 + 0x200),0,0x140);
    lVar10 = 0;
    do {
      uVar3 = (uint)lVar10;
      iVar5 = (int)uVar3 >> 3;
      if (((*ppuVar7)[lVar10] >> 0xb & 1) != 0) {
        *(byte *)((long)pvVar8 + (long)(iVar5 + 0x40)) =
             (byte)(1 << (ulong)(uVar3 & 7)) | *(byte *)((long)pvVar8 + (long)(iVar5 + 0x40));
      }
      if (((*ppuVar7)[lVar10] >> 8 & 1) != 0) {
        *(byte *)((long)pvVar8 + (long)(iVar5 + 0x60)) =
             (byte)(1 << (ulong)(uVar3 & 7)) | *(byte *)((long)pvVar8 + (long)(iVar5 + 0x60));
      }
      if (((*ppuVar7)[lVar10] >> 9 & 1) != 0) {
        *(byte *)((long)pvVar8 + (long)(iVar5 + 0x80)) =
             (byte)(1 << (ulong)(uVar3 & 7)) | *(byte *)((long)pvVar8 + (long)(iVar5 + 0x80));
      }
      if (((*ppuVar7)[lVar10] >> 3 & 1) != 0) {
        *(byte *)((long)pvVar8 + (long)(iVar5 + 0xa0)) =
             (byte)(1 << (ulong)(uVar3 & 7)) | *(byte *)((long)pvVar8 + (long)(iVar5 + 0xa0));
      }
      if (lVar10 == 0x5f) {
        *(byte *)(lVar6 + 0x2ab) = *(byte *)(lVar6 + 0x2ab) | 0x80;
      }
      if (((*ppuVar7)[lVar10] >> 0xd & 1) != 0) {
        *(byte *)((long)pvVar8 + (long)iVar5) =
             (byte)(1 << (ulong)(uVar3 & 7)) | *(byte *)((long)pvVar8 + (long)iVar5);
      }
      if (((*ppuVar7)[lVar10] >> 0xc & 1) != 0) {
        *(byte *)((long)pvVar8 + (long)(iVar5 + 0x20)) =
             (byte)(1 << (ulong)(uVar3 & 7)) | *(byte *)((long)pvVar8 + (long)(iVar5 + 0x20));
      }
      if ((short)(*ppuVar7)[lVar10] < 0) {
        *(byte *)((long)pvVar8 + (long)(iVar5 + 0xc0)) =
             (byte)(1 << (ulong)(uVar3 & 7)) | *(byte *)((long)pvVar8 + (long)(iVar5 + 0xc0));
      }
      if (((*ppuVar7)[lVar10] >> 0xe & 1) != 0) {
        *(byte *)((long)pvVar8 + (long)(iVar5 + 0xe0)) =
             (byte)(1 << (ulong)(uVar3 & 7)) | *(byte *)((long)pvVar8 + (long)(iVar5 + 0xe0));
      }
      if (((*ppuVar7)[lVar10] >> 2 & 1) != 0) {
        *(byte *)((long)pvVar8 + (long)(iVar5 + 0x100)) =
             (byte)(1 << (ulong)(uVar3 & 7)) | *(byte *)((long)pvVar8 + (long)(iVar5 + 0x100));
      }
      if (((*ppuVar7)[lVar10] >> 1 & 1) != 0) {
        *(byte *)((long)pvVar8 + (long)(iVar5 + 0x120)) =
             (byte)(1 << (ulong)(uVar3 & 7)) | *(byte *)((long)pvVar8 + (long)(iVar5 + 0x120));
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 != 0x100);
    lVar10 = 0;
    do {
      uVar2 = (*ppuVar7)[lVar10];
      bVar11 = (byte)(uVar2 >> 0xd) & 1;
      if ((uVar2 >> 10 & 1) != 0) {
        bVar11 = bVar11 + 2;
      }
      if ((uVar2 >> 0xb & 1) != 0) {
        bVar11 = bVar11 + 4;
      }
      if ((uVar2 >> 0xc & 1) != 0) {
        bVar11 = bVar11 + 8;
      }
      if (((uVar2 >> 3 & 1) != 0) || (lVar10 == 0x5f)) {
        bVar11 = bVar11 + 0x10;
      }
      pcVar9 = strchr("\\*+?{^.$|()[",(int)lVar10);
      if (pcVar9 != (char *)0x0) {
        bVar11 = bVar11 + 0x80;
      }
      lVar1 = lVar6 + lVar10;
      lVar10 = lVar10 + 1;
      *(byte *)(lVar1 + 0x340) = bVar11;
    } while (lVar10 != 0x100);
  }
  return lVar6;
}

