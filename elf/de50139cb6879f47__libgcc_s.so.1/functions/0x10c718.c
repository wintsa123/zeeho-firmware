// 功能：功能未能确认；可见对 _Unwind_Find_FDE、strlen 的调用。
// rea decompile_all
// name: FUN_0010c718
// address: 0x10c718
// body: available
// range: 0x10c718-0x10cc57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10cc54 to 0x1027a0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010c718(long param_1,void *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  size_t sVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  undefined4 *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  int *piVar19;
  long lVar20;
  char *__s;
  long lVar21;
  byte *pbVar22;
  uint *puVar23;
  undefined8 local_8;
  
  memset(param_2,0,0x680);
  *(undefined8 *)(param_1 + 800) = 0;
  *(undefined8 *)(param_1 + 0x350) = 0;
  if (*(long *)(param_1 + 0x318) == 0) {
    return 5;
  }
  puVar7 = (uint *)_Unwind_Find_FDE(*(long *)(param_1 + 0x318) -
                                    (ulong)(-1 < *(long *)(param_1 + 0x340)),param_1 + 0x328);
  if (puVar7 == (uint *)0x0) {
    if (**(int **)(param_1 + 0x318) != -0x2d7fee98) {
      return 5;
    }
    if ((*(int **)(param_1 + 0x318))[1] != -0x2bffffff) {
      return 5;
    }
    lVar20 = *(long *)(param_1 + 0x310);
    puVar15 = (undefined4 *)((long)param_2 + 8);
    lVar21 = lVar20 + 0x130;
    lVar12 = 8;
    *(undefined8 *)((long)param_2 + 0x628) = 0x130;
    *(undefined8 *)((long)param_2 + 0x630) = 0x1f;
    *(undefined4 *)((long)param_2 + 0x640) = 1;
    do {
      *(long *)(puVar15 + -2) = lVar12;
      lVar12 = lVar12 + 8;
      *puVar15 = 1;
      puVar15 = puVar15 + 4;
    } while (lVar12 != 0x100);
    iVar6 = *(int *)(lVar20 + 0x250);
    piVar19 = (int *)(lVar20 + 0x250);
    if (iVar6 != 0) {
      do {
        if (iVar6 == 0x46508001) {
          plVar13 = (long *)((long)param_2 + 0x400);
          do {
            *(undefined4 *)(plVar13 + 1) = 1;
            plVar14 = plVar13 + 2;
            *plVar13 = (long)plVar13 + (long)piVar19 + ((-0x3f0 - (long)param_2) - lVar21);
            plVar13 = plVar14;
          } while ((long *)((long)param_2 + 0x600) != plVar14);
        }
        piVar19 = (int *)((long)piVar19 + (ulong)(uint)piVar19[1]);
        iVar6 = *piVar19;
      } while (iVar6 != 0);
    }
    *(undefined1 *)((long)param_2 + 0x673) = 1;
    lVar12 = *(long *)(lVar20 + 0x238);
    *(long *)((long)param_2 + 0x1f0) = (lVar20 + 0x230) - lVar21;
    *(undefined4 *)((long)param_2 + 0x1f8) = 1;
    *(long *)((long)param_2 + 0x600) = lVar12 - lVar21;
    *(undefined4 *)((long)param_2 + 0x608) = 4;
    *(undefined8 *)((long)param_2 + 0x668) = 0x60;
    return 0;
  }
  puVar23 = (uint *)((long)puVar7 + (4 - (long)(int)puVar7[1]));
  *(undefined8 *)((long)param_2 + 0x648) = *(undefined8 *)(param_1 + 0x338);
  __s = (char *)((long)puVar23 + 9);
  sVar8 = strlen(__s);
  pbVar9 = (byte *)(__s + sVar8 + 1);
  pbVar10 = pbVar9;
  if ((*(char *)((long)puVar23 + 9) == 'e') && (*(char *)((long)puVar23 + 10) == 'h')) {
    pbVar10 = pbVar9 + 8;
    __s = (char *)((long)puVar23 + 0xb);
    *(undefined8 *)((long)param_2 + 0x678) = *(undefined8 *)pbVar9;
  }
  uVar5 = puVar23[2];
  bVar3 = *pbVar10;
  if (3 < (byte)uVar5) {
    if (bVar3 != 8) {
      return 3;
    }
    if (pbVar10[1] != 0) {
      return 3;
    }
    pbVar10 = pbVar10 + 2;
    bVar3 = *pbVar10;
  }
  uVar17 = 0;
  uVar16 = 0;
  while( true ) {
    pbVar10 = pbVar10 + 1;
    uVar18 = uVar16 & 0x3f;
    uVar16 = (ulong)((int)uVar16 + 7);
    uVar17 = uVar17 | ((ulong)bVar3 & 0x7f) << uVar18;
    if (-1 < (char)bVar3) break;
    bVar3 = *pbVar10;
  }
  uVar18 = 0;
  uVar16 = 0;
  *(ulong *)((long)param_2 + 0x660) = uVar17;
  while( true ) {
    pbVar9 = pbVar10 + 1;
    bVar3 = *pbVar10;
    uVar17 = uVar16 & 0x3f;
    uVar1 = (int)uVar16 + 7;
    uVar16 = (ulong)uVar1;
    uVar18 = uVar18 | ((ulong)bVar3 & 0x7f) << uVar17;
    if (-1 < (char)bVar3) break;
    pbVar10 = pbVar9;
  }
  uVar17 = uVar18;
  if ((uVar1 < 0x40) && (uVar17 = uVar18 | -1L << (uVar16 & 0x3f), (bVar3 & 0x40) == 0)) {
    uVar17 = uVar18;
  }
  *(ulong *)((long)param_2 + 0x658) = uVar17;
  uVar17 = 0;
  uVar16 = 0;
  if ((byte)uVar5 == 1) {
    pbVar10 = pbVar10 + 2;
    *(ulong *)((long)param_2 + 0x668) = (ulong)*pbVar9;
  }
  else {
    do {
      pbVar10 = pbVar9 + 1;
      bVar3 = *pbVar9;
      uVar18 = uVar16 & 0x3f;
      uVar16 = (ulong)((int)uVar16 + 7);
      uVar17 = uVar17 | ((ulong)bVar3 & 0x7f) << uVar18;
      pbVar9 = pbVar10;
    } while ((char)bVar3 < '\0');
    *(ulong *)((long)param_2 + 0x668) = uVar17;
  }
  *(undefined1 *)((long)param_2 + 0x671) = 0xff;
  pbVar9 = (byte *)0x0;
  cVar4 = *__s;
  if (cVar4 == 'z') {
    uVar16 = 0;
    uVar17 = 0;
    pbVar9 = pbVar10;
    do {
      pbVar10 = pbVar9 + 1;
      bVar3 = *pbVar9;
      uVar18 = uVar17 & 0x3f;
      uVar17 = (ulong)((int)uVar17 + 7);
      uVar16 = uVar16 | ((ulong)bVar3 & 0x7f) << uVar18;
      pbVar9 = pbVar10;
    } while ((char)bVar3 < '\0');
    __s = __s + 1;
    *(undefined1 *)((long)param_2 + 0x672) = 1;
    pbVar9 = pbVar10 + uVar16;
    cVar4 = *__s;
  }
  while (cVar4 != '\0') {
    __s = __s + 1;
    if (cVar4 == 'L') {
      bVar3 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      *(byte *)((long)param_2 + 0x671) = bVar3;
      cVar4 = *__s;
    }
    else if (cVar4 == 'R') {
      bVar3 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      *(byte *)((long)param_2 + 0x670) = bVar3;
      cVar4 = *__s;
    }
    else if (cVar4 == 'P') {
      bVar3 = *pbVar10;
      uVar11 = FUN_0010be98(bVar3,param_1);
      pbVar10 = (byte *)FUN_0010b998(bVar3,uVar11,pbVar10 + 1,&local_8);
      *(undefined8 *)((long)param_2 + 0x650) = local_8;
      cVar4 = *__s;
    }
    else {
      if (cVar4 != 'S') {
        pbVar10 = pbVar9;
        goto LAB_0010ca40;
      }
      *(undefined1 *)((long)param_2 + 0x673) = 1;
      cVar4 = *__s;
    }
  }
  if (pbVar9 == (byte *)0x0) {
LAB_0010ca40:
    if (pbVar10 == (byte *)0x0) {
      return 3;
    }
    pbVar9 = pbVar10;
  }
  FUN_0010bf08(pbVar9,(long)puVar23 + (ulong)*puVar23 + 4,param_1,param_2);
  bVar3 = *(byte *)((long)param_2 + 0x670);
  if (bVar3 == 0xff) {
    lVar21 = 8;
  }
  else {
    bVar2 = bVar3 & 7;
    if (bVar2 == 2) {
      lVar21 = 0xc;
    }
    else {
      if (bVar2 < 3) {
        if ((bVar3 & 7) != 0) {
LAB_0010cc50:
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      else {
        lVar21 = 0x10;
        if (bVar2 == 3) goto LAB_0010c90c;
        if (bVar2 != 4) goto LAB_0010cc50;
      }
      lVar21 = 0x18;
    }
  }
LAB_0010c90c:
  pbVar10 = (byte *)((long)puVar7 + lVar21);
  cVar4 = *(char *)((long)param_2 + 0x671);
  if (*(char *)((long)param_2 + 0x672) == '\0') {
    if (cVar4 == -1) goto LAB_0010c984;
    pbVar9 = (byte *)0x0;
LAB_0010c954:
    uVar11 = FUN_0010be98(cVar4,param_1);
    pbVar22 = (byte *)FUN_0010b998(cVar4,uVar11,pbVar10,&local_8);
    *(undefined8 *)(param_1 + 800) = local_8;
  }
  else {
    uVar17 = 0;
    uVar16 = 0;
    do {
      pbVar22 = pbVar10 + 1;
      bVar3 = *pbVar10;
      uVar18 = uVar16 & 0x3f;
      uVar16 = (ulong)((int)uVar16 + 7);
      uVar17 = uVar17 | ((ulong)bVar3 & 0x7f) << uVar18;
      pbVar10 = pbVar22;
    } while ((char)bVar3 < '\0');
    pbVar9 = pbVar22 + uVar17;
    if (cVar4 != -1) goto LAB_0010c954;
  }
  pbVar10 = pbVar9;
  if (pbVar9 == (byte *)0x0) {
    pbVar10 = pbVar22;
  }
LAB_0010c984:
  FUN_0010bf08(pbVar10,(long)puVar7 + (ulong)*puVar7 + 4,param_1,param_2);
  return 0;
}

