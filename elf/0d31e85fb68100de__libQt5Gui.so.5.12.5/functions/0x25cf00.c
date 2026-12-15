// 功能：功能未能确认；可见对 QStringRef::toUtf8、strcmp 的调用。
// rea decompile_all
// name: FUN_0025cf00
// address: 0x25cf00
// body: available
// range: 0x25cf00-0x25d207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0025cf00(long *param_1,long param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  QArrayData *pQVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  QArrayData *local_8;
  
  cVar2 = *(char *)(param_2 + 0x20);
  *param_1 = (long)&QArrayData::shared_null;
  if (cVar2 == '\0') {
    return param_1;
  }
  QStringRef::toUtf8();
  pQVar7 = local_8 + *(long *)(local_8 + 0x10);
  uVar11 = (uint)(char)local_8[*(long *)(local_8 + 0x10)];
  while( true ) {
    pQVar7 = pQVar7 + 1;
    if ((byte)*pQVar7 == 0) break;
    uVar11 = (uint)(byte)*pQVar7 + uVar11 * 0x1f;
  }
  iVar3 = FUN_0025f1ac(param_2,4);
  uVar4 = FUN_0025f1ac(param_2,iVar3);
  if ((*(char *)(param_2 + 0x20) != '\0') && (uVar4 != 0)) {
    uVar14 = 0;
    if (uVar4 != 0) {
      uVar14 = uVar11 / uVar4;
    }
    uVar11 = iVar3 + 4 + (uVar11 - uVar14 * uVar4) * 4;
    do {
      uVar11 = FUN_0025f1ac(param_2,uVar11);
      if ((uVar11 == 0) || (*(long *)(param_2 + 0x18) - 0xcU < (ulong)uVar11)) goto LAB_0025d00c;
      uVar8 = FUN_0025f1ac(param_2,uVar11 + 4);
    } while ((*(ulong *)(param_2 + 0x18) <= (uVar8 & 0xffffffff)) ||
            (iVar3 = strcmp((char *)(*(long *)(param_2 + 0x10) + (uVar8 & 0xffffffff)),
                            (char *)(local_8 + *(long *)(local_8 + 0x10))), iVar3 != 0));
    iVar5 = FUN_0025f1ac(param_2,8);
    uVar4 = FUN_0025f1ac(param_2,iVar5);
    iVar3 = FUN_0025f1ac(param_2,uVar11 + 8);
    iVar6 = FUN_0025f1ac(param_2,iVar3);
    if ((*(char *)(param_2 + 0x20) != '\0') &&
       (iVar3 = iVar3 + 4, (ulong)(uint)(iVar3 + iVar6 * 8) <= *(ulong *)(param_2 + 0x18))) {
      if ((int)(*(uint *)(*param_1 + 8) & 0x7fffffff) < iVar6) {
        FUN_0025fb08(param_1,*(undefined4 *)(*param_1 + 4),iVar6,0);
      }
      cVar2 = FUN_001f4c20(*param_1);
      if ((cVar2 == '\0') &&
         (lVar12 = *param_1, lVar9 = QArrayData::allocate(8,8,0,2), lVar12 != lVar9)) {
        *(byte *)(*param_1 + 0xb) = *(byte *)(*param_1 + 0xb) | 0x80;
      }
      iVar13 = 0;
      while ((iVar13 != iVar6 && (*(char *)(param_2 + 0x20) != '\0'))) {
        uVar11 = FUN_0025f170(param_2,iVar3);
        uVar8 = FUN_0025f1ac(param_2,iVar5 + 4 + (uVar11 & 0xffff) * 4);
        if ((*(char *)(param_2 + 0x20) == '\0') ||
           ((uVar4 <= (uVar11 & 0xffff) || (*(ulong *)(param_2 + 0x18) <= (uVar8 & 0xffffffff)))))
        goto LAB_0025d008;
        lVar9 = *(long *)(param_2 + 0x10);
        uVar11 = *(int *)(*param_1 + 4) + 1;
        uVar14 = *(uint *)(*param_1 + 8) & 0x7fffffff;
        cVar2 = FUN_001f4c20();
        if (cVar2 == '\0') {
          if (uVar14 < uVar11) {
            lVar12 = 8;
            goto LAB_0025d1d4;
          }
        }
        else {
          lVar12 = (ulong)(uVar14 < uVar11) << 3;
LAB_0025d1d4:
          iVar1 = *(int *)(*param_1 + 4);
          if (uVar14 < uVar11) {
            uVar11 = iVar1 + 1;
          }
          else {
            uVar11 = *(uint *)(*param_1 + 8) & 0x7fffffff;
          }
          FUN_0025fb08(param_1,iVar1,uVar11,lVar12);
        }
        lVar10 = *param_1;
        iVar1 = *(int *)(lVar10 + 4);
        lVar12 = *(long *)(lVar10 + 0x10) + (long)iVar1 * 8;
        if (lVar10 + lVar12 != 0) {
          *(ulong *)(lVar10 + lVar12) = lVar9 + (uVar8 & 0xffffffff);
        }
        iVar13 = iVar13 + 1;
        iVar3 = iVar3 + 8;
        *(int *)(lVar10 + 4) = iVar1 + 1;
      }
      goto LAB_0025d00c;
    }
  }
LAB_0025d008:
  *(undefined1 *)(param_2 + 0x20) = 0;
LAB_0025d00c:
  cVar2 = FUN_001f3758(local_8);
  if (cVar2 == '\0') {
    QArrayData::deallocate(local_8,1,8);
  }
  return param_1;
}

