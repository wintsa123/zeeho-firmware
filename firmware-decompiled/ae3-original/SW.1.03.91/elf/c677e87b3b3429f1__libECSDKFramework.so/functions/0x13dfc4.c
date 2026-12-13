// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0013dfc4
// address: 0x13dfc4
// body: available
// range: 0x13dfc4-0x13dfc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013dfc4(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 ****ppppuStack_10;
  undefined8 ****ppppuStack_8;
  
  lVar3 = param_1 + 0x38;
  lVar5 = param_1 + 0x68;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  lVar6 = param_1 + 200;
  *(long *)(param_1 + 0x18) = param_1 + 8;
  *(long *)(param_1 + 0x20) = param_1 + 8;
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar7 = param_1 + 0x30;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(long *)(param_1 + 0x48) = lVar3;
  *(long *)(param_1 + 0x50) = lVar3;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(long *)(param_1 + 0x78) = lVar5;
  *(long *)(param_1 + 0x80) = lVar5;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(long *)(param_1 + 0xa8) = param_1 + 0x98;
  *(long *)(param_1 + 0xb0) = param_1 + 0x98;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  ppppuStack_8._0_4_ = 1;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(long *)(param_1 + 0xd8) = lVar6;
  *(long *)(param_1 + 0xe0) = lVar6;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined1 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  lVar2 = FUN_0013dde8(lVar7,lVar3);
  *(undefined1 *)(lVar2 + 0x24) = 0;
  ppppuStack_8._0_4_ = 2;
  lVar2 = lVar3;
  lVar8 = *(long *)(param_1 + 0x40);
  if (*(long *)(param_1 + 0x40) == 0) {
LAB_0013e0c4:
    lVar2 = FUN_0013dde8(lVar7,lVar2);
  }
  else {
    do {
      while (1 < *(int *)(lVar8 + 0x20)) {
        plVar1 = (long *)(lVar8 + 0x10);
        lVar2 = lVar8;
        lVar8 = *plVar1;
        if (*plVar1 == 0) goto LAB_0013e0b0;
      }
      lVar8 = *(long *)(lVar8 + 0x18);
    } while (lVar8 != 0);
LAB_0013e0b0:
    if ((lVar3 == lVar2) || (2 < *(int *)(lVar2 + 0x20))) goto LAB_0013e0c4;
  }
  *(undefined1 *)(lVar2 + 0x24) = 0;
  ppppuStack_8._0_4_ = 4;
  lVar2 = lVar3;
  lVar8 = *(long *)(param_1 + 0x40);
  if (*(long *)(param_1 + 0x40) == 0) {
LAB_0013e12c:
    lVar2 = FUN_0013dde8(lVar7,lVar2);
  }
  else {
    do {
      while (3 < *(int *)(lVar8 + 0x20)) {
        plVar1 = (long *)(lVar8 + 0x10);
        lVar2 = lVar8;
        lVar8 = *plVar1;
        if (*plVar1 == 0) goto LAB_0013e118;
      }
      lVar8 = *(long *)(lVar8 + 0x18);
    } while (lVar8 != 0);
LAB_0013e118:
    if ((lVar3 == lVar2) || (4 < *(int *)(lVar2 + 0x20))) goto LAB_0013e12c;
  }
  *(undefined1 *)(lVar2 + 0x24) = 0;
  ppppuStack_8._0_4_ = 8;
  lVar2 = lVar3;
  lVar8 = *(long *)(param_1 + 0x40);
  if (*(long *)(param_1 + 0x40) == 0) {
LAB_0013e194:
    lVar2 = FUN_0013dde8(lVar7,lVar2);
  }
  else {
    do {
      while (7 < *(int *)(lVar8 + 0x20)) {
        plVar1 = (long *)(lVar8 + 0x10);
        lVar2 = lVar8;
        lVar8 = *plVar1;
        if (*plVar1 == 0) goto LAB_0013e180;
      }
      lVar8 = *(long *)(lVar8 + 0x18);
    } while (lVar8 != 0);
LAB_0013e180:
    if ((lVar3 == lVar2) || (8 < *(int *)(lVar2 + 0x20))) goto LAB_0013e194;
  }
  *(undefined1 *)(lVar2 + 0x24) = 0;
  ppppuStack_8._0_4_ = 1;
  lVar3 = lVar5;
  lVar7 = *(long *)(param_1 + 0x70);
  if (*(long *)(param_1 + 0x70) == 0) {
LAB_0013e1fc:
    lVar3 = FUN_0013dde8(param_1 + 0x60,lVar3);
  }
  else {
    do {
      while (0 < *(int *)(lVar7 + 0x20)) {
        plVar1 = (long *)(lVar7 + 0x10);
        lVar3 = lVar7;
        lVar7 = *plVar1;
        if (*plVar1 == 0) goto LAB_0013e1e8;
      }
      lVar7 = *(long *)(lVar7 + 0x18);
    } while (lVar7 != 0);
LAB_0013e1e8:
    if ((lVar5 == lVar3) || (1 < *(int *)(lVar3 + 0x20))) goto LAB_0013e1fc;
  }
  *(undefined1 *)(lVar3 + 0x24) = 1;
  ppppuStack_8._0_4_ = 2;
  lVar3 = lVar5;
  lVar7 = *(long *)(param_1 + 0x70);
  if (*(long *)(param_1 + 0x70) == 0) {
LAB_0013e264:
    lVar3 = FUN_0013dde8(param_1 + 0x60,lVar3);
  }
  else {
    do {
      while (1 < *(int *)(lVar7 + 0x20)) {
        plVar1 = (long *)(lVar7 + 0x10);
        lVar3 = lVar7;
        lVar7 = *plVar1;
        if (*plVar1 == 0) goto LAB_0013e250;
      }
      lVar7 = *(long *)(lVar7 + 0x18);
    } while (lVar7 != 0);
LAB_0013e250:
    if ((lVar5 == lVar3) || (2 < *(int *)(lVar3 + 0x20))) goto LAB_0013e264;
  }
  *(undefined1 *)(lVar3 + 0x24) = 1;
  ppppuStack_8._0_4_ = 4;
  lVar3 = lVar5;
  lVar7 = *(long *)(param_1 + 0x70);
  if (*(long *)(param_1 + 0x70) == 0) {
LAB_0013e2cc:
    lVar3 = FUN_0013dde8(param_1 + 0x60,lVar3);
  }
  else {
    do {
      while (3 < *(int *)(lVar7 + 0x20)) {
        plVar1 = (long *)(lVar7 + 0x10);
        lVar3 = lVar7;
        lVar7 = *plVar1;
        if (*plVar1 == 0) goto LAB_0013e2b8;
      }
      lVar7 = *(long *)(lVar7 + 0x18);
    } while (lVar7 != 0);
LAB_0013e2b8:
    if ((lVar5 == lVar3) || (4 < *(int *)(lVar3 + 0x20))) goto LAB_0013e2cc;
  }
  *(undefined1 *)(lVar3 + 0x24) = 1;
  ppppuStack_8._0_4_ = 8;
  lVar3 = lVar5;
  lVar7 = *(long *)(param_1 + 0x70);
  if (*(long *)(param_1 + 0x70) == 0) {
LAB_0013e334:
    lVar3 = FUN_0013dde8(param_1 + 0x60,lVar3);
  }
  else {
    do {
      while (7 < *(int *)(lVar7 + 0x20)) {
        plVar1 = (long *)(lVar7 + 0x10);
        lVar3 = lVar7;
        lVar7 = *plVar1;
        if (*plVar1 == 0) goto LAB_0013e320;
      }
      lVar7 = *(long *)(lVar7 + 0x18);
    } while (lVar7 != 0);
LAB_0013e320:
    if ((lVar5 == lVar3) || (8 < *(int *)(lVar3 + 0x20))) goto LAB_0013e334;
  }
  *(undefined1 *)(lVar3 + 0x24) = 1;
  lVar7 = *(long *)(param_1 + 0xd0);
  ppppuStack_8._0_4_ = 1;
  lVar3 = lVar6;
  lVar5 = lVar6;
  if (lVar7 == 0) {
LAB_0013e3a4:
    lVar2 = FUN_0013df08(param_1 + 0xc0);
    lVar7 = *(long *)(param_1 + 0xd0);
    *(undefined4 *)(lVar2 + 0x24) = 0;
    if (lVar7 != 0) goto LAB_0013e3d4;
LAB_0013e408:
    ppppuStack_8._0_4_ = 2;
    lVar5 = FUN_0013df08(param_1 + 0xc0,lVar5);
    lVar7 = *(long *)(param_1 + 0xd0);
    *(undefined4 *)(lVar5 + 0x24) = 0;
    ppppuStack_8 = (undefined8 ****)CONCAT44(ppppuStack_8._4_4_,4);
    if (lVar7 != 0) goto LAB_0013e434;
LAB_0013e468:
    ppppuStack_10 = &ppppuStack_8;
    lVar3 = FUN_0013df08(param_1 + 0xc0,lVar3,&ppppuStack_10);
    lVar7 = *(long *)(param_1 + 0xd0);
    *(undefined4 *)(lVar3 + 0x24) = 0;
    ppppuStack_10 = (undefined8 ****)CONCAT44(ppppuStack_10._4_4_,8);
    if (lVar7 != 0) goto LAB_0013e494;
  }
  else {
    lVar2 = lVar7;
    lVar8 = lVar6;
    do {
      while (lVar4 = lVar2, 0 < *(int *)(lVar4 + 0x20)) {
        lVar2 = *(long *)(lVar4 + 0x10);
        lVar8 = lVar4;
        if (*(long *)(lVar4 + 0x10) == 0) goto LAB_0013e390;
      }
      lVar2 = *(long *)(lVar4 + 0x18);
    } while (*(long *)(lVar4 + 0x18) != 0);
LAB_0013e390:
    if ((lVar6 == lVar8) || (1 < *(int *)(lVar8 + 0x20))) goto LAB_0013e3a4;
    *(undefined4 *)(lVar8 + 0x24) = 0;
LAB_0013e3d4:
    lVar2 = lVar7;
    do {
      while (1 < *(int *)(lVar2 + 0x20)) {
        plVar1 = (long *)(lVar2 + 0x10);
        lVar5 = lVar2;
        lVar2 = *plVar1;
        if (*plVar1 == 0) goto LAB_0013e3f0;
      }
      lVar2 = *(long *)(lVar2 + 0x18);
    } while (lVar2 != 0);
LAB_0013e3f0:
    if ((lVar6 == lVar5) || (2 < *(int *)(lVar5 + 0x20))) {
      goto LAB_0013e408;
    }
    *(undefined4 *)(lVar5 + 0x24) = 0;
    ppppuStack_8 = (undefined8 ****)CONCAT44(ppppuStack_8._4_4_,4);
LAB_0013e434:
    lVar5 = lVar7;
    do {
      while (3 < *(int *)(lVar5 + 0x20)) {
        plVar1 = (long *)(lVar5 + 0x10);
        lVar3 = lVar5;
        lVar5 = *plVar1;
        if (*plVar1 == 0) goto LAB_0013e450;
      }
      lVar5 = *(long *)(lVar5 + 0x18);
    } while (lVar5 != 0);
LAB_0013e450:
    if ((lVar6 == lVar3) || (4 < *(int *)(lVar3 + 0x20))) {
      goto LAB_0013e468;
    }
    *(undefined4 *)(lVar3 + 0x24) = 0;
    ppppuStack_10 = (undefined8 ****)CONCAT44(ppppuStack_10._4_4_,8);
LAB_0013e494:
    lVar3 = lVar6;
    do {
      while (7 < *(int *)(lVar7 + 0x20)) {
        plVar1 = (long *)(lVar7 + 0x10);
        lVar3 = lVar7;
        lVar7 = *plVar1;
        if (*plVar1 == 0) goto LAB_0013e4b0;
      }
      lVar7 = *(long *)(lVar7 + 0x18);
    } while (lVar7 != 0);
LAB_0013e4b0:
    if ((lVar6 != lVar3) && (*(int *)(lVar3 + 0x20) < 9)) goto LAB_0013e4e4;
    lVar6 = lVar3;
  }
  ppppuStack_8 = &ppppuStack_10;
  lVar3 = FUN_0013df08(param_1 + 0xc0,lVar6,&ppppuStack_8);
LAB_0013e4e4:
  *(undefined4 *)(lVar3 + 0x24) = 0;
  return;
}

