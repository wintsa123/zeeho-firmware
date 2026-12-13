// 功能：功能未能确认；可见对 QString::reallocData、QString::clear 的调用。
// rea decompile_all
// name: FUN_002884b8
// address: 0x2884b8
// body: available
// range: 0x2884b8-0x28893f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002884b8(long *param_1,int param_2,int param_3,QString *param_4,undefined8 *param_5,
                 long *param_6)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  byte bVar9;
  ushort uVar10;
  uint uVar11;
  long lVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  ushort *puVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 *local_10;
  undefined8 local_8;
  
  bVar6 = false;
  bVar7 = false;
  bVar4 = false;
LAB_00288504:
  while ((param_2 < param_3 &&
         ((cVar8 = FUN_001a24b8(param_1,param_2), cVar8 == ' ' || (cVar8 == '\t'))))) {
    param_2 = param_2 + 1;
  }
  bVar5 = bVar4;
  bVar4 = bVar6;
LAB_00288544:
  uVar18 = *(undefined4 *)(*(long *)param_4 + 4);
  do {
    if (param_3 <= param_2) {
      if (!bVar5) {
        FUN_00286364(param_4,uVar18);
      }
      goto LAB_002888d0;
    }
    cVar8 = FUN_001a24b8(param_1,param_2);
    iVar17 = param_2 + 1;
    if (cVar8 == ',') {
      if (!bVar6) {
        if (!bVar5) {
          FUN_00286364(param_4,uVar18);
        }
        if (!bVar7) {
          local_8 = *param_5;
          *param_5 = &QListData::shared_null;
          local_10 = &QListData::shared_null;
          FUN_0019e79c();
          FUN_0019e79c(&local_10);
          cVar8 = FUN_0019a450(*(undefined8 *)param_4);
          lVar12 = *(long *)param_4;
          if ((cVar8 != '\0') || (*(int *)(lVar12 + 4) + 1U < (*(uint *)(lVar12 + 8) & 0x7fffffff)))
          {
            QString::reallocData(param_4,*(int *)(lVar12 + 4) + 1,false);
          }
          lVar12 = *(long *)param_4;
          if (*(char *)(lVar12 + 0xb) < '\0') {
            *(byte *)(lVar12 + 0xb) = *(byte *)(lVar12 + 0xb) & 0x7f;
          }
        }
        FUN_001a2948(param_5,param_4);
        bVar6 = false;
        QString::clear(param_4);
        bVar7 = true;
        param_2 = iVar17;
        goto LAB_00288504;
      }
LAB_002887d8:
      for (; iVar17 != param_3; iVar17 = iVar17 + 1) {
        uVar11 = FUN_001a24b8(param_1,iVar17);
        uVar11 = (uVar11 & 0xff) - 0x22 & 0xff;
        if ((uVar11 < 0x3b) && ((0x400000000000401U >> ((ulong)uVar11 & 0x3f) & 1) != 0)) break;
      }
      iVar15 = iVar17;
      if (param_6 == (long *)0x0) {
        iVar3 = *(int *)(*(long *)param_4 + 4);
        QString::resize(param_4,(iVar17 - param_2) + iVar3);
        FUN_001e87b4(param_4);
        puVar16 = (ushort *)
                  (*(long *)param_4 + *(long *)(*(long *)param_4 + 0x10) + (long)iVar3 * 2);
        for (; param_2 < iVar17; param_2 = param_2 + 1) {
          uVar10 = FUN_001a24b8(param_1,param_2);
          *puVar16 = uVar10 & 0xff;
          puVar16 = puVar16 + 1;
        }
      }
      else {
        (**(code **)(*param_6 + 0x18))
                  ((QString *)&local_8,param_6,*param_1 + *(long *)(*param_1 + 0x10) + (long)param_2
                   ,iVar17 - param_2,0);
                    /* try { // try from 00288854 to 00288857 has its CatchHandler @ 00288940 */
        QString::append(param_4,(QString *)&local_8);
        FUN_00198570((QString *)&local_8);
      }
    }
    else if (cVar8 == '\\') {
      if (param_3 <= iVar17) goto LAB_002888d0;
      iVar15 = param_2 + 2;
      uVar11 = FUN_001a24b8(param_1,iVar17);
      uVar11 = uVar11 & 0xff;
      lVar12 = 0;
      do {
        if ((byte)(&DAT_00420981)[lVar12 * 2] == uVar11) {
          uVar14 = (uint)(byte)(&DAT_00420982)[(long)(int)lVar12 * 2];
          param_2 = iVar15;
          goto LAB_002885ec;
        }
        lVar12 = lVar12 + 1;
      } while (lVar12 != 0xb);
      if (uVar11 == 0x78) {
        if (param_3 <= iVar15) goto LAB_002888d0;
        bVar9 = FUN_001a24b8(param_1,iVar15);
        if ((byte)((bVar9 & 0xdf) + 0xbf) < 6 || (byte)(bVar9 - 0x30) < 10) break;
      }
      else {
        uVar14 = uVar11 - 0x30;
        if ((uVar14 & 0xff) < 8) goto LAB_00288904;
        if ((uVar11 == 10 || uVar11 == 0xd) && (iVar15 < param_3)) {
          uVar14 = FUN_001a24b8(param_1,iVar15);
          uVar14 = uVar14 & 0xff;
          if ((uVar14 == 10 || uVar14 == 0xd) && (uVar11 != uVar14)) {
            iVar15 = param_2 + 3;
          }
        }
      }
      uVar18 = *(undefined4 *)(*(long *)param_4 + 4);
    }
    else {
      if (cVar8 != '\"') goto LAB_002887d8;
      bVar6 = (bool)(bVar6 ^ 1);
      param_2 = iVar17;
      if (bVar4) goto LAB_00288504;
      bVar5 = true;
      iVar15 = iVar17;
      bVar4 = bVar6;
    }
    param_2 = iVar15;
  } while( true );
  uVar14 = 0;
  while( true ) {
    uVar11 = FUN_001a24b8(param_1,iVar15);
    uVar11 = uVar11 & 0xff;
    if (0x60 < uVar11) {
      uVar11 = uVar11 - 0x20 & 0xff;
    }
    uVar2 = uVar11 - 0x41 & 0xff;
    bVar1 = (uVar11 - 0x30 & 0xff) < 10;
    param_2 = iVar15;
    if ((!bVar1 && 4 < uVar2) && (bVar1 || uVar2 != 5)) break;
    iVar15 = iVar15 + 1;
    pcVar13 = strchr("0123456789ABCDEF",uVar11);
    uVar14 = (int)pcVar13 + -0x420970 + uVar14 * 0x10;
    if (param_3 <= iVar15) goto LAB_002886a8;
  }
LAB_002885ec:
  FUN_001d9914(param_4,uVar14);
  goto LAB_00288544;
LAB_00288904:
  if (param_3 <= iVar15) {
LAB_002886a8:
    FUN_001d9914(param_4,uVar14);
LAB_002888d0:
    if (bVar7) {
      FUN_001a2948(param_5,param_4);
    }
    return bVar7;
  }
  uVar11 = FUN_001a24b8(param_1,iVar15);
  uVar11 = (uVar11 & 0xff) - 0x30;
  param_2 = iVar15;
  if (7 < (uVar11 & 0xff)) goto LAB_002885ec;
  uVar14 = uVar11 + uVar14 * 8;
  iVar15 = iVar15 + 1;
  goto LAB_00288904;
}

