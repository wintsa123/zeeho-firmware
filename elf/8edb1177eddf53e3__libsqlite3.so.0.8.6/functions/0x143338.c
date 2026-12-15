// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00143338
// address: 0x143338
// body: available
// range: 0x143338-0x14365b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1433fc to 0x142210 FUN_00142210 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00143338(long param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  ushort *puVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  undefined1 *puVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  
  uVar5 = *(ushort *)(param_1 + 0x12);
  uVar6 = *(ushort *)(param_1 + 0x16);
  uVar14 = (ulong)*(byte *)(param_1 + 9);
  lVar13 = *(long *)(param_1 + 0x50);
  uVar2 = (uint)uVar5 + (uint)uVar6 * 2;
  uVar4 = *(uint *)(*(long *)(param_1 + 0x48) + 0x34);
  lVar1 = uVar14 + 7;
  if (param_2 < (int)(uint)*(byte *)(lVar13 + lVar1)) {
LAB_001434d8:
    lVar18 = 0;
    lVar19 = lVar13;
    uVar12 = uVar4;
    for (puVar16 = (undefined1 *)(lVar13 + (ulong)uVar5 + 1);
        puVar16 != (undefined1 *)((ulong)(uint)uVar6 * 2 + 1 + lVar13 + (ulong)uVar5);
        puVar16 = puVar16 + 2) {
      uVar7 = (uint)(*(ushort *)(puVar16 + -1) >> 8) | (*(ushort *)(puVar16 + -1) & 0xff00ff) << 8;
      if (uVar7 < uVar2 || (int)(uVar4 - 4) < (int)uVar7) {
        uVar10 = 0xfa7c;
        goto LAB_001433e4;
      }
      uVar9 = (**(code **)(param_1 + 0x78))(param_1,lVar19 + (ulong)uVar7);
      uVar9 = uVar9 & 0xffff;
      uVar15 = uVar12 - uVar9;
      if (((int)uVar15 < (int)uVar2) || ((int)uVar4 < (int)(uVar7 + uVar9))) {
        uVar10 = 0xfa82;
        goto LAB_001433e4;
      }
      puVar16[-1] = (char)(uVar15 >> 8);
      *puVar16 = (char)uVar15;
      if (lVar18 == 0) {
        if (uVar7 != uVar15) {
          lVar19 = *(long *)(**(long **)(param_1 + 0x48) + 0x110);
          uVar17 = (uint)CONCAT11(*(undefined1 *)(lVar13 + uVar14 + 5),
                                  *(undefined1 *)(lVar13 + uVar14 + 6));
          memcpy((void *)(lVar19 + (int)uVar17),(void *)(lVar13 + (int)uVar17),
                 (long)(int)(uVar12 - uVar17));
          lVar18 = lVar19;
          goto LAB_001435f4;
        }
      }
      else {
LAB_001435f4:
        memcpy((void *)(lVar13 + (int)uVar15),(void *)(lVar19 + (ulong)uVar7),(ulong)uVar9);
      }
      uVar12 = uVar15;
    }
    *(undefined1 *)(lVar13 + lVar1) = 0;
  }
  else {
    lVar19 = lVar13 + uVar14;
    uVar7 = (uint)CONCAT11(*(undefined1 *)(lVar19 + 1),*(undefined1 *)(lVar19 + 2));
    if (uVar7 == 0) goto LAB_001434d8;
    lVar18 = lVar13 + (int)uVar7;
    uVar9 = (uint)CONCAT11(*(undefined1 *)(lVar13 + (int)uVar7),*(undefined1 *)(lVar18 + 1));
    if ((uVar9 != 0) &&
       ((*(char *)(lVar13 + (int)uVar9) != '\0' || (*(char *)(lVar13 + (int)uVar9 + 1) != '\0'))))
    goto LAB_001434d8;
    uVar4 = (uint)CONCAT11(*(undefined1 *)(lVar19 + 5),*(undefined1 *)(lVar19 + 6));
    if (uVar7 <= uVar4) {
      uVar10 = 0xfa5a;
      goto LAB_001433e4;
    }
    uVar15 = (uint)CONCAT11(*(undefined1 *)(lVar18 + 2),*(undefined1 *)(lVar18 + 3));
    if (uVar9 == 0) {
      uVar17 = 0;
    }
    else {
      iVar3 = uVar7 + uVar15;
      uVar17 = (uint)CONCAT11(*(undefined1 *)(lVar13 + (int)uVar9 + 2),
                              *(undefined1 *)(lVar13 + (int)uVar9 + 3));
      uVar15 = uVar15 + uVar17;
      memmove((void *)(lVar13 + (int)(iVar3 + uVar17)),(void *)(lVar13 + iVar3),
              (long)(int)(uVar9 - iVar3));
    }
    uVar12 = uVar15 + uVar4;
    memmove((void *)(lVar13 + (int)uVar12),(void *)(lVar13 + (int)uVar4),(long)(int)(uVar7 - uVar4))
    ;
    for (puVar11 = (ushort *)(lVar13 + (ulong)uVar5); puVar11 < (ushort *)(lVar13 + (int)uVar2);
        puVar11 = puVar11 + 1) {
      uVar4 = (uint)(*puVar11 >> 8) | (*puVar11 & 0xff00ff) << 8;
      uVar8 = uVar15;
      if ((uVar4 < uVar7) || (uVar8 = uVar17, uVar4 < uVar9)) {
        *(char *)puVar11 = (char)(uVar8 + uVar4 >> 8);
        *(char *)((long)puVar11 + 1) = (char)(uVar8 + uVar4);
      }
    }
  }
  if ((*(byte *)(lVar13 + lVar1) + uVar12) - uVar2 == (uint)*(ushort *)(param_1 + 0x14)) {
    lVar1 = lVar13 + uVar14;
    *(undefined1 *)(lVar1 + 1) = 0;
    *(undefined1 *)(lVar1 + 2) = 0;
    *(char *)(lVar1 + 5) = (char)(uVar12 >> 8);
    *(char *)(lVar1 + 6) = (char)uVar12;
    memset((void *)(lVar13 + (int)uVar2),0,(long)(int)(uVar12 - uVar2));
    return 0;
  }
  uVar10 = 0xfa96;
LAB_001433e4:
  uVar10 = FUN_00142210(uVar10);
  return uVar10;
}

