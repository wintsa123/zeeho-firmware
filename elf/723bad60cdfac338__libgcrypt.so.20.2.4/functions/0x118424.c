// 功能：功能未能确认；可见移动可重叠的内存区间、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00118424
// address: 0x118424
// body: available
// range: 0x118424-0x1185ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00118424(long param_1,void *param_2,long param_3,undefined8 *param_4,ulong param_5)

{
  void *__s1;
  char *pcVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  char acStack_8 [5];
  char acStack_3 [3];
  
  if (*(long *)(*(long *)(param_1 + 0x18) + 0x20) != 0x10) {
    return 0x8b;
  }
  if (param_3 + 8U < param_5) {
    return 200;
  }
  if ((param_5 & 7) != 0) {
    return 0x2d;
  }
  uVar11 = param_5 >> 3;
  if (uVar11 < 3) {
    return 0x2d;
  }
  __s1 = (void *)(param_1 + 0xa0);
  lVar7 = param_1 + 0x90;
  pcVar1 = acStack_8;
  *(undefined8 *)(param_1 + 0xa0) = *param_4;
  memmove(param_2,param_4 + 1,param_5 - 8);
  uVar6 = 0;
  do {
    register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -1);
    *(char *)register0x00000008 = (char)((uVar11 - 1) * 6 >> (uVar6 & 0x3f));
    uVar9 = (int)uVar6 + 8;
    uVar6 = (ulong)uVar9;
  } while (uVar9 != 0x40);
  iVar5 = 6;
  uVar9 = 0;
  do {
    lVar10 = uVar11 - 2;
    do {
      FUN_001182a4(lVar7,__s1,pcVar1);
      *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)((long)param_2 + lVar10 * 8);
      uVar4 = (**(code **)(*(long *)(param_1 + 0x18) + 0x48))(param_1 + 0x240,lVar7,lVar7);
      if (uVar9 < uVar4) {
        uVar9 = uVar4;
      }
      lVar8 = 7;
      do {
        cVar2 = pcVar1[lVar8] + -1;
        pcVar1[lVar8] = cVar2;
        if (cVar2 != -1) break;
        bVar3 = lVar8 != 0;
        lVar8 = lVar8 + -1;
      } while (bVar3);
      *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x90);
      *(undefined8 *)((long)param_2 + lVar10 * 8) = *(undefined8 *)(param_1 + 0x98);
      bVar3 = lVar10 != 0;
      lVar10 = lVar10 + -1;
    } while (bVar3);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if ((*(byte *)(param_1 + 0x70) >> 1 & 1) == 0) {
    lVar7 = 0;
    do {
      if (*(char *)((long)__s1 + lVar7) != -0x5a) {
        if (uVar9 == 0) {
          return 10;
        }
        iVar5 = 1;
        goto LAB_00118578;
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 != 8);
    if (uVar9 == 0) {
      return 0;
    }
    iVar5 = 0;
  }
  else {
    iVar5 = memcmp(__s1,(void *)(param_1 + 0x80),8);
    if (uVar9 == 0) goto LAB_00118580;
  }
LAB_00118578:
  FUN_0010e718(uVar9 + 0x20);
LAB_00118580:
  if (iVar5 == 0) {
    return 0;
  }
  return 10;
}

