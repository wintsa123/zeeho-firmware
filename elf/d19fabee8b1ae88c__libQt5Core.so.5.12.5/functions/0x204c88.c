// 功能：功能未能确认；可见对 LZCOUNT、memmove 的调用。
// rea decompile_all
// name: QString::multiArg
// address: 0x204c88
// body: available
// range: 0x204c88-0x204e1f inclusive
// range: 0x204e34-0x204fc7 inclusive
// range: 0x204fd0-0x2051cb inclusive
// range: 0x20520c-0x20524b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::multiArg(int, QString const**) const */

void QString::multiArg(int param_1,QString **param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uVar11;
  int *piVar12;
  void *__dest;
  void *__src;
  int *piVar13;
  long in_x2;
  int iVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  undefined8 *puVar18;
  uint uVar19;
  undefined8 *puVar20;
  void *pvVar21;
  undefined1 auStack_388 [8];
  undefined8 local_380;
  undefined8 local_378;
  undefined8 local_370;
  char *local_368;
  undefined8 local_360;
  int local_358;
  int iStack_354;
  uint local_350;
  undefined8 local_310;
  undefined8 *local_308;
  undefined8 local_300 [96];
  
  plVar7 = (long *)(ulong)(uint)param_1;
  local_308 = local_300;
  local_310 = 0x20;
  lVar8 = *plVar7;
  uVar15 = 0;
  iVar3 = (int)param_2;
  iVar2 = *(int *)(lVar8 + 4);
  iVar16 = 0;
  lVar8 = lVar8 + *(long *)(lVar8 + 0x10);
LAB_00204cf0:
  iVar14 = (int)uVar15;
  if (iVar14 < iVar2 + -1) {
    uVar9 = -(uVar15 >> 0x1f) & 0xfffffffe00000000 | uVar15 << 1;
    uVar5 = iVar14 + 1;
    uVar15 = (ulong)uVar5;
    if ((*(short *)(lVar8 + uVar9) == 0x25) && ((int)uVar5 < iVar2)) {
      if (*(short *)(lVar8 + uVar9 + 2) == 0x4c) {
        uVar5 = iVar14 + 2;
        if (iVar2 <= (int)uVar5) goto LAB_00204cf0;
      }
      uVar19 = *(ushort *)(lVar8 + (long)(int)uVar5 * 2) - 0x30;
      if (uVar19 < 10) {
        for (uVar9 = (long)(int)(uVar5 + 1); iVar6 = (int)uVar9, iVar6 < iVar2; uVar9 = uVar9 + 1) {
          uVar5 = *(ushort *)(lVar8 + uVar9 * 2) - 0x30;
          if (9 < uVar5) break;
          uVar19 = uVar5 + uVar19 * 10;
        }
        if ((int)uVar19 < 1000) {
          if (iVar16 != iVar14) {
            iStack_354 = iVar14 - iVar16;
            local_350 = 0xffffffff;
            local_360 = plVar7;
            local_358 = iVar16;
                    /* try { // try from 00204db4 to 00204e0f has its CatchHandler @ 00204e20 */
            FUN_001f8230(&local_310,&local_360);
          }
          iStack_354 = iVar6 - iVar14;
          local_360 = plVar7;
          local_358 = iVar14;
          local_350 = uVar19;
          FUN_001f8230(&local_310,&local_360);
          uVar15 = uVar9 & 0xffffffff;
          iVar16 = iVar6;
        }
      }
    }
    goto LAB_00204cf0;
  }
  if (iVar16 < iVar2) {
    iStack_354 = iVar2 - iVar16;
    local_350 = 0xffffffff;
    local_360 = plVar7;
    local_358 = iVar16;
    FUN_001f8230(&local_310,&local_360);
  }
                    /* try { // try from 00204e18 to 00204e1b has its CatchHandler @ 00205204 */
  FUN_00205af0(&local_360,0);
  puVar20 = local_308 + (long)local_310._4_4_ * 3;
  puVar18 = local_308;
  while( true ) {
    if (puVar20 == puVar18) break;
    iVar2 = *(int *)(puVar18 + 2);
    if (-1 < iVar2) {
      uVar5 = local_360._4_4_;
      if ((uint)local_360 == local_360._4_4_) {
                    /* try { // try from 00204e6c to 00204e6f has its CatchHandler @ 00204fc8 */
        FUN_00205d08(&local_360,(ulong)local_360 & 0xffffffff,(uint)local_360 << 1);
        uVar5 = local_360._4_4_;
      }
      local_360 = (long *)CONCAT44(uVar5 + 1,(uint)local_360);
      *(int *)(CONCAT44(iStack_354,local_358) + (long)(int)uVar5 * 4) = iVar2;
    }
    puVar18 = puVar18 + 3;
  }
  lVar4 = CONCAT44(iStack_354,local_358);
  uVar15 = -(ulong)(local_360._4_4_ >> 0x1f) & 0xfffffffc00000000 | (ulong)local_360._4_4_ << 2;
  lVar8 = lVar4 + uVar15;
  if (lVar4 == lVar8) {
    piVar12 = (int *)(lVar4 + (long)(int)local_360._4_4_ * 4);
  }
  else {
    FUN_00204b24(lVar4,lVar8,(0x3f - LZCOUNT((long)uVar15 >> 2)) * 2);
    if ((long)uVar15 < 0x41) {
      FUN_001f8ddc(lVar4,lVar8);
    }
    else {
      lVar17 = lVar4 + 0x40;
      FUN_001f8ddc(lVar4,lVar17);
      for (; lVar8 != lVar17; lVar17 = lVar17 + 4) {
        FUN_001f8dbc(lVar17);
      }
    }
    piVar10 = (int *)CONCAT44(iStack_354,local_358);
    piVar1 = piVar10 + (int)local_360._4_4_;
    if (piVar10 == piVar1) {
      piVar12 = piVar10;
    }
    else {
      while( true ) {
        piVar13 = piVar10 + 1;
        piVar12 = piVar13;
        if (piVar1 == piVar13) break;
        if (*piVar10 == piVar10[1]) {
          if (piVar1 == piVar10) {
            piVar12 = piVar1;
          }
          else {
            while( true ) {
              piVar13 = piVar13 + 1;
              piVar12 = piVar10 + 1;
              if (piVar1 == piVar13) break;
              if (*piVar10 != *piVar13) {
                piVar10[1] = *piVar13;
                piVar10 = piVar12;
              }
            }
          }
          break;
        }
        piVar10 = piVar13;
      }
    }
  }
  lVar8 = CONCAT44(iStack_354,local_358);
  iVar2 = local_360._4_4_;
  iVar16 = (int)((long)piVar12 - lVar8 >> 2);
  memmove((void *)(lVar8 + (long)iVar16 * 4),(void *)(lVar8 + (long)(int)local_360._4_4_ * 4),0);
  iVar2 = local_360._4_4_ - (iVar2 - iVar16);
  local_360 = (long *)CONCAT44(iVar2,(uint)local_360);
  if (iVar3 < iVar2) {
    iVar2 = (uint)local_360;
    if ((int)(uint)local_360 < iVar3) {
      iVar2 = iVar3;
    }
                    /* try { // try from 00204f60 to 00204fff has its CatchHandler @ 00205200 */
    FUN_00205d08(&local_360,(ulong)param_2 & 0xffffffff,iVar2);
  }
  else if (iVar2 < iVar3) {
    local_380 = 2;
    local_378 = 0;
    local_368 = "default";
    local_370 = 0;
    FUN_001a24cc(auStack_388,plVar7);
                    /* try { // try from 00205004 to 0020501f has its CatchHandler @ 002051cc */
    uVar11 = FUN_001aed88(auStack_388);
    QMessageLogger::warning
              ((char *)&local_380,"QString::arg: %d argument(s) missing in %s",
               (ulong)(uint)(iVar3 - iVar2),uVar11);
    FUN_00198484(auStack_388);
  }
  puVar20 = local_308 + (long)local_310._4_4_ * 3;
  puVar18 = local_308;
  do {
    if (puVar20 == puVar18) {
                    /* try { // try from 00205174 to 00205177 has its CatchHandler @ 00205200 */
      QString();
                    /* try { // try from 0020517c to 0020517f has its CatchHandler @ 002051f0 */
      __dest = (void *)FUN_00205444();
      puVar20 = local_308 + (long)local_310._4_4_ * 3;
      for (puVar18 = local_308; puVar18 != puVar20; puVar18 = puVar18 + 3) {
        uVar5 = *(uint *)((long)puVar18 + 0xc);
        pvVar21 = __dest;
        if (uVar5 != 0) {
          uVar15 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar5 << 1;
          __src = (void *)FUN_001e8404(puVar18);
          pvVar21 = (void *)((long)__dest + uVar15);
          memcpy(__dest,__src,uVar15);
        }
        __dest = pvVar21;
      }
      FUN_00205b48(&local_360);
      FUN_001f8214(&local_310);
      return;
    }
    iVar2 = *(int *)(puVar18 + 2);
    if (iVar2 != -1) {
      piVar10 = (int *)CONCAT44(iStack_354,local_358);
      piVar1 = piVar10 + (int)local_360._4_4_;
      piVar12 = piVar10;
      for (lVar8 = (long)(int)local_360._4_4_ * 4 >> 4; 0 < lVar8; lVar8 = lVar8 + -1) {
        if (iVar2 == *piVar12) goto LAB_00205090;
        if (iVar2 == piVar12[1]) {
          piVar12 = piVar12 + 1;
          goto LAB_00205090;
        }
        if (iVar2 == piVar12[2]) {
          piVar12 = piVar12 + 2;
          goto LAB_00205090;
        }
        if (iVar2 == piVar12[3]) {
          piVar12 = piVar12 + 3;
          goto LAB_00205090;
        }
        piVar12 = piVar12 + 4;
      }
      lVar8 = (long)piVar1 - (long)piVar12 >> 2;
      if (lVar8 == 2) {
LAB_0020514c:
        if (iVar2 != *piVar12) {
          piVar12 = piVar12 + 1;
LAB_00205120:
          if (iVar2 != *piVar12) goto LAB_0020512c;
        }
      }
      else if (lVar8 == 3) {
        if (iVar2 != *piVar12) {
          piVar12 = piVar12 + 1;
          goto LAB_0020514c;
        }
      }
      else {
        if (lVar8 == 1) goto LAB_00205120;
        piVar12 = piVar1;
      }
LAB_00205090:
      if (piVar1 != piVar12) {
        FUN_002052d4(&local_380,*(undefined8 *)(in_x2 + ((long)piVar12 - (long)piVar10 >> 2) * 8));
        *puVar18 = local_380;
        *(undefined4 *)(puVar18 + 1) = (undefined4)local_378;
        *(undefined4 *)((long)puVar18 + 0xc) = local_378._4_4_;
      }
    }
LAB_0020512c:
    puVar18 = puVar18 + 3;
  } while( true );
}

