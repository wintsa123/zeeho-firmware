// 功能：功能未能确认；可见对 memcpy、sqlite3_randomness 的调用。
// rea decompile_all
// name: sqlite3_test_control
// address: 0x1a4ec8
// body: available
// range: 0x1a4ec8-0x1a5637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a54a4) */
/* WARNING: Removing unreachable block (ram,0x001a53c0) */
/* WARNING: Removing unreachable block (ram,0x001a5334) */
/* WARNING: Removing unreachable block (ram,0x001a52bc) */
/* WARNING: Removing unreachable block (ram,0x001a5240) */
/* WARNING: Removing unreachable block (ram,0x001a4fa4) */
/* WARNING: Removing unreachable block (ram,0x001a5518) */
/* WARNING: Removing unreachable block (ram,0x001a4fc0) */
/* WARNING: Removing unreachable block (ram,0x001a553c) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffc8 : 0x001a4fb4 */
/* WARNING: Removing unreachable block (ram,0x001a5564) */
/* WARNING: Removing unreachable block (ram,0x001a5594) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

ulong sqlite3_test_control
                (undefined4 param_1,undefined8 param_2,undefined8 param_3,byte param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *__dest;
  uint *puVar7;
  long lVar8;
  long lVar9;
  undefined1 *__src;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint local_64;
  ulong local_38;
  long local_30;
  
  switch(param_1) {
  case 5:
    __src = &DAT_001ce168;
    __dest = &DAT_001ce289;
    goto LAB_001a4f48;
  case 6:
    __src = &DAT_001ce289;
    __dest = &DAT_001ce168;
LAB_001a4f48:
    memcpy(__dest,__src,0x103);
    break;
  case 7:
    sqlite3_randomness(0,0);
    break;
  case 8:
    puVar7 = (uint *)FUN_001260d8((uint)local_38);
    lVar8 = FUN_001260a0((long)((int)((uint)local_38 + 7) / 8 + 1));
    lVar9 = sqlite3_malloc64(0x200);
    if ((puVar7 != (uint *)0x0 && lVar8 != 0) && (lVar9 != 0)) {
      uVar13 = 0;
      do {
        while( true ) {
          uVar14 = -(uVar13 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2;
          uVar1 = *(uint *)(local_30 + uVar14);
          if (uVar1 == 0) {
            uVar13 = FUN_0011d368(puVar7,(uint)local_38 + 1);
            uVar13 = uVar13 & 0xffffffff;
            uVar14 = FUN_0011d368(puVar7,0);
            uVar14 = uVar14 & 0xffffffff;
            uVar11 = (ulong)*puVar7;
            local_64 = 1;
            goto LAB_001a50b4;
          }
          if ((uVar1 < 6) && ((1L << ((ulong)uVar1 & 0x3f) & 0x26U) != 0)) {
            iVar5 = *(int *)(local_30 + uVar14 + 8);
            local_64 = iVar5 - 1;
            *(int *)(local_30 + uVar14 + 8) = *(int *)(local_30 + uVar14 + 0xc) + iVar5;
            iVar5 = 4;
          }
          else {
            sqlite3_randomness(4,&local_64);
            iVar5 = 2;
          }
          iVar2 = *(int *)(local_30 + uVar14 + 4) + -1;
          *(int *)(local_30 + uVar14 + 4) = iVar2;
          if (0 < iVar2) {
            iVar5 = 0;
          }
          uVar13 = (ulong)(uint)((int)uVar13 + iVar5);
          iVar5 = 0;
          if ((uint)local_38 != 0) {
            iVar5 = (int)(local_64 & 0x7fffffff) / (int)(uint)local_38;
          }
          local_64 = (local_64 & 0x7fffffff) - iVar5 * (uint)local_38;
          lVar10 = (long)((int)(local_64 + 1) >> 3);
          bVar3 = (byte)(1 << (ulong)(local_64 + 1 & 7));
          if ((uVar1 & 1) != 0) break;
          *(byte *)(lVar8 + lVar10) = *(byte *)(lVar8 + lVar10) & (bVar3 ^ 0xff);
          FUN_001199cc(puVar7,local_64 + 1,lVar9);
        }
        *(byte *)(lVar8 + lVar10) = bVar3 | *(byte *)(lVar8 + lVar10);
      } while ((uVar1 == 5) || (iVar5 = FUN_00126df4(puVar7,local_64 + 1), iVar5 == 0));
    }
    uVar12 = 0xffffffff;
    goto LAB_001a5014;
  case 9:
    DAT_001cb850 = local_38;
    uVar13 = FUN_00112f2c(0);
    return uVar13 & 0xffffffff;
  case 10:
    DAT_001cdd50 = local_38;
    DAT_001cdd58 = local_30;
    break;
  case 0xb:
    uVar13 = (ulong)DAT_001cb868;
    if ((uint)local_38 == 0) {
      return uVar13;
    }
    DAT_001cb868 = (uint)local_38;
    return uVar13;
  case 0xc:
    return 0;
  case 0xd:
    return local_38 & 0xffffffff;
  case 0xe:
    sqlite3_mutex_enter(*(undefined8 *)(local_38 + 0x18));
    FUN_00129f18(*(undefined8 *)(*(long *)(local_38 + 0x20) + 8),0,(undefined4)local_30,0);
    goto LAB_001a538c;
  case 0xf:
    *(short *)(local_38 + 0x5c) = (short)local_30;
    break;
  case 0x12:
    DAT_001cb858 = (uint)local_38;
    break;
  case 0x13:
    DAT_001cb85c = (uint)local_38;
    break;
  case 0x14:
    DAT_001cb6d4 = (uint)local_38;
    break;
  case 0x16:
    return 10;
  case 0x17:
    return (ulong)(DAT_001cb81c == 0);
  case 0x18:
    *(undefined4 *)(local_38 + 0xac) = (undefined4)local_30;
    break;
  case 0x19:
    sqlite3_mutex_enter(*(undefined8 *)(local_38 + 0x18));
    uVar4 = FUN_00115888(local_38,param_3);
    *(undefined1 *)(local_38 + 0xb4) = uVar4;
    *(byte *)(local_38 + 0xb5) = param_4 & 1;
    *(byte *)(local_38 + 0xb6) =
         *(byte *)(local_38 + 0xb6) & 0xfc | *(byte *)(local_38 + 0xb6) & 1 | (param_4 & 1) << 1;
    *(int *)(local_38 + 0xb0) = param_5;
    if (((param_4 & 1) == 0) && (0 < param_5)) {
      FUN_0012dd74(local_38);
    }
LAB_001a538c:
    sqlite3_mutex_leave(*(undefined8 *)(local_38 + 0x18));
  }
  return 0;
LAB_001a50b4:
  uVar1 = local_64;
  uVar12 = (ulong)local_64;
  if ((int)(uint)local_38 < (int)local_64) goto code_r0x001a50c0;
  uVar6 = FUN_0011d368(puVar7,uVar12);
  if (uVar6 != ((int)(uint)*(byte *)(lVar8 + ((int)uVar1 >> 3)) >> (uVar1 & 7) & 1U))
  goto LAB_001a5014;
  local_64 = uVar1 + 1;
  goto LAB_001a50b4;
code_r0x001a50c0:
  uVar12 = (ulong)((int)uVar13 + (int)uVar14 + ((int)uVar11 - (uint)local_38));
LAB_001a5014:
  sqlite3_free(lVar9);
  sqlite3_free(lVar8);
  FUN_0011bba8(puVar7);
  return uVar12;
}

