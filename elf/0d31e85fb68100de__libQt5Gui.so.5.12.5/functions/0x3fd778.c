// 功能：功能未能确认；可见将 param_4 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_003fd778
// address: 0x3fd778
// body: available
// range: 0x3fd778-0x3fd963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003fd778(uint *param_1,uint param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
            int *param_6,undefined4 *param_7,undefined1 *param_8,int *param_9)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  undefined4 uVar12;
  ulong uVar13;
  long lVar14;
  ushort uVar15;
  long lVar16;
  long lVar17;
  
  if (0x40 < param_2) {
    return 0;
  }
  lVar16 = *(long *)(param_1 + 0x24);
  lVar17 = 1;
  FUN_004005b0(param_1,*(undefined4 *)(lVar16 + 0xac),param_2 - 1);
  *(undefined8 *)(param_1 + 8) = param_4;
  *(undefined8 *)(param_1 + 10) = param_5;
  *(undefined8 *)(param_1 + 0xc) = param_3;
  uVar11 = 0x14;
  uVar13 = (ulong)*(uint *)(lVar16 + 0xac);
  lVar9 = *(long *)(lVar16 + 0xc0) + uVar13 * 0x14;
  uVar15 = *(ushort *)(lVar9 + 0xc);
  iVar5 = FUN_003fcd7c(lVar9);
  uVar12 = (undefined4)uVar13;
  bVar2 = *(byte *)(lVar9 + 0xe);
  iVar6 = FUN_003fc9a8(lVar9);
  uVar15 = uVar15 >> 3 & 1;
  uVar1 = (int)(uint)bVar2 >> 5;
  *param_7 = uVar12;
  bVar3 = false;
  do {
    if (param_2 <= (uint)lVar17) {
      *param_6 = (*param_1 + 1) - *(int *)(lVar16 + 0xac);
      if (param_8 != (undefined1 *)0x0) {
        *param_8 = (char)uVar15;
      }
      if (param_9 != (int *)0x0) {
        *param_9 = iVar5;
      }
      return 1;
    }
    cVar4 = FUN_00404ab0(param_1);
    if (cVar4 == '\0') {
      return 0;
    }
    param_7[lVar17] = *param_1;
    lVar9 = *(long *)(lVar16 + 0xc0) + (ulong)*param_1 * (ulong)uVar11;
    uVar8 = (int)(uint)*(byte *)(lVar9 + 0xe) >> 5;
    iVar7 = FUN_003fc9a8(lVar9);
    if (uVar1 == 0 || iVar6 == 0) {
      if ((uVar8 != 0 && iVar7 != 0) && (uVar1 != uVar8)) {
        return 0;
      }
    }
    else if ((uVar1 != uVar8 || iVar6 != iVar7) && (!bVar3)) {
      uVar13 = (ulong)*(uint *)(lVar16 + 0xb4);
      lVar14 = *(long *)(lVar16 + 200);
      do {
        if ((int)uVar13 == 0) {
          return 0;
        }
        uVar13 = (ulong)((int)uVar13 - 1);
        lVar10 = lVar14 + uVar13 * uVar11;
        if (uVar1 != *(byte *)(lVar10 + 0xe) >> 5) {
          return 0;
        }
        iVar7 = FUN_003fc9a8(lVar10);
      } while (iVar7 != 0);
      iVar7 = FUN_00404a10(param_1 + 4,param_1);
      if (iVar7 != 1) {
        return 0;
      }
      bVar3 = true;
    }
    if (uVar15 != 0) {
      uVar15 = *(ushort *)(lVar9 + 0xc) >> 3 & 1;
    }
    lVar17 = lVar17 + 1;
    iVar7 = FUN_003fcd7c(lVar9);
    iVar5 = iVar5 + iVar7;
  } while( true );
}

