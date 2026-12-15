// 功能：功能未能确认；可见对 strchr、strlen 的调用。
// rea decompile_all
// name: FUN_0011e0e8
// address: 0x11e0e8
// body: available
// range: 0x11e0e8-0x11e2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0011e0e8(long *param_1,char *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  size_t sVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  byte *pbVar13;
  uint local_4;
  
  do {
    pbVar13 = (byte *)param_1[1];
    param_1[1] = (long)(pbVar13 + 1);
    bVar12 = *pbVar13;
    if (bVar12 == 0 || param_2 == (char *)0x0) break;
    pcVar5 = strchr(param_2,(uint)bVar12);
  } while (pcVar5 != (char *)0x0);
  if ((bVar12 & 0xc0) == 0xc0) {
    sVar6 = strlen((char *)(pbVar13 + 1));
    iVar3 = FcUtf8ToUcs4(pbVar13,&local_4,(int)sVar6 + 1);
    if ((0 < iVar3) && (local_4 - 0x41 < 0x1e8e1)) {
      iVar11 = 0x123;
      iVar10 = 0;
      do {
        iVar2 = iVar10 + iVar11 >> 1;
        lVar7 = (long)iVar2;
        lVar9 = lVar7 * 8;
        uVar4 = *(uint *)(&DAT_00131770 + lVar9);
        bVar1 = (&DAT_00131774)[lVar9] & 3;
        if (bVar1 == 2) {
          uVar8 = 1;
        }
        else {
          uVar8 = (uint)(*(ushort *)(&DAT_00131774 + lVar9) >> 2);
        }
        if (local_4 < uVar4 + uVar8) {
          if (uVar4 <= local_4) {
            if (bVar1 == 1) {
              if (((local_4 ^ uVar4) & 1) != 0) {
                return bVar12;
              }
            }
            else if (bVar1 == 2) {
              uVar4 = (uint)(*(ushort *)(&DAT_00131774 + lVar7 * 8) >> 2);
              memcpy(param_1 + 2,&UNK_00132088 + *(short *)(&DAT_00131776 + lVar7 * 8),
                     (ulong)(*(ushort *)(&DAT_00131774 + lVar7 * 8) >> 2));
              goto LAB_0011e218;
            }
            uVar4 = FcUcs4ToUtf8((int)*(short *)(&DAT_00131776 + lVar7 * 8) + local_4,param_1 + 2);
LAB_0011e218:
            param_1[1] = param_1[1] + (long)iVar3 + -1;
            *(undefined1 *)((long)param_1 + (long)(int)uVar4 + 0x10) = 0;
            *param_1 = (long)param_1 + 0x11;
            return *(byte *)(param_1 + 2);
          }
          iVar11 = iVar2 + -1;
        }
        else {
          iVar10 = iVar2 + 1;
        }
      } while (iVar10 <= iVar11);
    }
  }
  else if ((byte)(bVar12 + 0xbf) < 0x1a) {
    bVar12 = bVar12 + 0x20;
  }
  return bVar12;
}

