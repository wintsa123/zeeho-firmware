// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00142e80
// address: 0x142e80
// body: available
// range: 0x142e80-0x1430fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x142f30 to 0x142210 FUN_00142210 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00142e80(long param_1,uint param_2,ushort param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  ushort uVar7;
  undefined1 uVar8;
  undefined8 uVar9;
  void *__s;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined2 uVar16;
  ulong uVar17;
  long lVar18;
  size_t __n;
  
  param_2 = param_2 & 0xffff;
  uVar10 = (ulong)param_2;
  uVar4 = (uint)param_3;
  lVar18 = *(long *)(param_1 + 0x50);
  uVar13 = uVar4 + param_2;
  uVar14 = (ulong)*(byte *)(param_1 + 9);
  uVar1 = *(byte *)(param_1 + 9) + 1;
  uVar15 = (ulong)uVar1;
  if ((*(char *)(lVar18 + uVar15 + 1) == '\0') && (*(char *)(lVar18 + uVar15) == '\0')) {
    __n = (size_t)uVar4;
    uVar16 = 0;
  }
  else {
    while( true ) {
      lVar2 = lVar18 + uVar15;
      uVar7 = CONCAT11(*(undefined1 *)(lVar18 + uVar15),*(undefined1 *)(lVar2 + 1));
      uVar5 = (uint)uVar7;
      uVar17 = (ulong)uVar5;
      uVar12 = (uint)uVar15;
      if (param_2 <= uVar5) break;
      if (uVar5 <= uVar12 + 3) {
        if (uVar5 != 0) {
          uVar9 = 0xfb63;
          goto LAB_00142f20;
        }
        break;
      }
      uVar15 = uVar17;
    }
    uVar11 = *(uint *)(*(long *)(param_1 + 0x48) + 0x34);
    if (uVar11 - 4 < uVar5) {
      uVar9 = 0xfb68;
      goto LAB_00142f20;
    }
    if ((uVar5 == 0) || (uVar13 + 3 < uVar5)) {
      uVar11 = 0;
    }
    else {
      if (uVar5 < uVar13) {
        uVar9 = 0xfb74;
        goto LAB_00142f20;
      }
      lVar3 = lVar18 + uVar17;
      uVar5 = CONCAT11(*(undefined1 *)(lVar3 + 2),*(undefined1 *)(lVar3 + 3)) + uVar5;
      if (uVar11 < uVar5) {
        uVar9 = 0xfb77;
        goto LAB_00142f20;
      }
      uVar11 = (int)(short)uVar7 - uVar13 & 0xff;
      uVar4 = uVar5 - param_2 & 0xffff;
      uVar17 = (ulong)CONCAT11(*(undefined1 *)(lVar18 + uVar17),*(undefined1 *)(lVar3 + 1));
      uVar13 = uVar5;
    }
    uVar16 = (undefined2)uVar17;
    __n = (size_t)uVar4;
    if (uVar1 < uVar12) {
      uVar4 = CONCAT11(*(undefined1 *)(lVar2 + 2),*(undefined1 *)(lVar2 + 3)) + uVar12;
      if (param_2 <= uVar4 + 3) {
        if (param_2 < uVar4) {
          uVar9 = 0xfb84;
          goto LAB_00142f20;
        }
        __n = (size_t)(uVar13 - uVar12 & 0xffff);
        uVar11 = uVar11 + (param_2 - uVar4) & 0xff;
        uVar10 = uVar15;
      }
    }
    bVar6 = *(byte *)(lVar18 + uVar14 + 7);
    if (bVar6 < uVar11) {
      uVar9 = 0xfb8a;
      goto LAB_00142f20;
    }
    *(byte *)(lVar18 + uVar14 + 7) = bVar6 - (char)uVar11;
  }
  uVar4 = (uint)CONCAT11(*(undefined1 *)(lVar18 + uVar14 + 5),*(undefined1 *)(lVar18 + uVar14 + 6));
  uVar8 = (undefined1)((ushort)uVar16 >> 8);
  if (uVar4 < (uint)uVar10) {
    *(char *)(lVar18 + uVar15) = (char)(uVar10 >> 8);
    *(char *)(lVar18 + uVar15 + 1) = (char)uVar10;
  }
  else {
    if (((uint)uVar10 < uVar4) || ((uint)uVar15 != uVar1)) {
      uVar9 = 0xfb92;
LAB_00142f20:
      uVar9 = FUN_00142210(uVar9);
      return uVar9;
    }
    *(undefined1 *)(lVar18 + uVar14 + 1) = uVar8;
    *(char *)(lVar18 + uVar14 + 2) = (char)uVar16;
    *(char *)(lVar18 + uVar14 + 5) = (char)(uVar13 >> 8);
    *(char *)(lVar18 + uVar14 + 6) = (char)uVar13;
  }
  __s = (void *)(lVar18 + uVar10);
  if ((*(ushort *)(*(long *)(param_1 + 0x48) + 0x26) & 0xc) != 0) {
    __s = memset(__s,0,__n);
  }
  *(undefined1 *)(lVar18 + uVar10) = uVar8;
  *(char *)((long)__s + 1) = (char)uVar16;
  *(char *)((long)__s + 2) = (char)(__n >> 8);
  *(char *)((long)__s + 3) = (char)__n;
  *(ushort *)(param_1 + 0x14) = param_3 + *(short *)(param_1 + 0x14);
  return 0;
}

