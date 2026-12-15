// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_003fd054
// address: 0x3fd054
// body: available
// range: 0x3fd054-0x3fd2f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003fd054(long param_1,uint param_2,long param_3,ulong param_4,undefined1 *param_5,int param_6)

{
  ulong uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  
  lVar15 = *(long *)(param_1 + 0x90);
  iVar14 = *(int *)(lVar15 + 0xac);
  if (*(char *)(lVar15 + 0xa9) == '\0') {
    iVar8 = iVar14;
  }
  else {
    iVar8 = *(int *)(lVar15 + 0xb4);
  }
  param_6 = param_6 + iVar8;
  for (lVar10 = 0; (uint)lVar10 < param_2; lVar10 = lVar10 + 1) {
    *(int *)(param_3 + lVar10 * 4) = *(int *)(param_3 + lVar10 * 4) + (iVar8 - iVar14);
  }
  puVar2 = param_5 + (param_4 & 0xffffffff) * 4;
  do {
    iVar14 = param_6;
    if ((param_5 == puVar2) || (*(char *)(lVar15 + 0xa8) != '\0')) goto LAB_003fd2c8;
    uVar12 = (uint)CONCAT11(*param_5,param_5[1]);
    if ((uVar12 < param_2) &&
       ((uVar12 != 0 || (*(uint *)(param_1 + 0xbc) != (uint)CONCAT11(param_5[2],param_5[3]))))) {
      lVar10 = (ulong)uVar12 * 4;
      cVar7 = FUN_003f4a90(lVar15,*(undefined4 *)(param_3 + lVar10));
      if ((cVar7 == '\0') || (*(int *)(lVar15 + 0x7c) < 1)) goto LAB_003fd2c8;
      iVar14 = *(int *)(lVar15 + 0xac);
      if (*(char *)(lVar15 + 0xa9) == '\0') {
        iVar8 = iVar14;
      }
      else {
        iVar8 = *(int *)(lVar15 + 0xb4);
      }
      if ((*(int *)(param_1 + 0xc4) != 0) && (*(long *)(param_1 + 0x98) != 0)) {
        uVar5 = param_5[2];
        uVar6 = param_5[3];
        iVar9 = *(int *)(*(long *)(param_1 + 0x90) + 0x7c);
        iVar4 = *(int *)(lVar15 + 0xb0);
        *(int *)(*(long *)(param_1 + 0x90) + 0x7c) = iVar9 + -1;
        if (0 < iVar9) {
          *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + -1;
          cVar7 = (**(code **)(param_1 + 0x98))(param_1,CONCAT11(uVar5,uVar6));
          *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + 1;
          if (cVar7 != '\0') {
            if (*(char *)(lVar15 + 0xa9) == '\0') {
              iVar9 = *(int *)(lVar15 + 0xac);
            }
            else {
              iVar9 = *(int *)(lVar15 + 0xb4);
            }
            iVar8 = ((iVar14 + *(int *)(lVar15 + 0xb0)) - (*(int *)(lVar15 + 0xac) + iVar4)) +
                    (iVar9 - iVar8);
            if (iVar8 != 0) {
              iVar14 = *(int *)(param_3 + lVar10);
              param_6 = param_6 + iVar8;
              if (param_6 <= iVar14) {
LAB_003fd2c8:
                FUN_003f4a90(lVar15,iVar14);
                return 1;
              }
              uVar12 = uVar12 + 1;
              if (iVar8 < 1) {
                if (iVar8 < (int)(uVar12 - param_2)) {
                  iVar8 = uVar12 - param_2;
                }
                uVar13 = uVar12 - iVar8;
              }
              else {
                iVar14 = param_6;
                if (0x40 < iVar8 + param_2) goto LAB_003fd2c8;
                uVar13 = uVar12;
              }
              uVar3 = iVar8 + uVar13;
              memmove((void *)(param_3 + ((ulong)uVar13 + (long)iVar8) * 4),
                      (void *)(param_3 + (ulong)uVar13 * 4),(ulong)(param_2 - uVar13) << 2);
              param_2 = param_2 + iVar8;
              uVar1 = (ulong)uVar12;
              lVar11 = 0;
              for (; uVar12 < uVar3; uVar12 = uVar12 + 1) {
                *(int *)(param_3 + uVar1 * 4 + lVar11) = *(int *)(param_3 + lVar10 + lVar11) + 1;
                lVar11 = lVar11 + 4;
              }
              lVar10 = param_3 + (ulong)uVar3 * 4;
              for (lVar11 = 0; uVar3 + (int)lVar11 < param_2; lVar11 = lVar11 + 1) {
                *(int *)(lVar10 + lVar11 * 4) = *(int *)(lVar10 + lVar11 * 4) + iVar8;
              }
            }
          }
        }
      }
    }
    param_5 = param_5 + 4;
  } while( true );
}

