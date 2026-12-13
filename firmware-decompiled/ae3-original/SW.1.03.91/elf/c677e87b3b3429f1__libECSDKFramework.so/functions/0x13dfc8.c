// 功能：构造 ECAudioPlayManage 对象。
// rea decompile_all
// name: ECSDKFrameWork::ECAudioPlayManage::ECAudioPlayManage
// address: 0x13dfc8
// body: available
// range: 0x13dfc8-0x13e5d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECAudioPlayManage::ECAudioPlayManage() */

void __thiscall ECSDKFrameWork::ECAudioPlayManage::ECAudioPlayManage(ECAudioPlayManage *this)

{
  long lVar1;
  ECAudioPlayManage *pEVar2;
  ECAudioPlayManage *pEVar3;
  ECAudioPlayManage *pEVar4;
  ECAudioPlayManage *pEVar5;
  ECAudioPlayManage *pEVar6;
  ECAudioPlayManage *pEVar7;
  ECAudioPlayManage *pEVar8;
  undefined8 ****local_10;
  undefined8 ****local_8;
  
  pEVar3 = this + 0x38;
  pEVar8 = this + 0x68;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  pEVar5 = this + 200;
  *(ECAudioPlayManage **)(this + 0x18) = this + 8;
  *(ECAudioPlayManage **)(this + 0x20) = this + 8;
  *(undefined8 *)(this + 0x28) = 0;
  pEVar6 = this + 0x30;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(ECAudioPlayManage **)(this + 0x48) = pEVar3;
  *(ECAudioPlayManage **)(this + 0x50) = pEVar3;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(ECAudioPlayManage **)(this + 0x78) = pEVar8;
  *(ECAudioPlayManage **)(this + 0x80) = pEVar8;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(ECAudioPlayManage **)(this + 0xa8) = this + 0x98;
  *(ECAudioPlayManage **)(this + 0xb0) = this + 0x98;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 200) = 0;
  local_8._0_4_ = 1;
  *(undefined8 *)(this + 0xd0) = 0;
  *(ECAudioPlayManage **)(this + 0xd8) = pEVar5;
  *(ECAudioPlayManage **)(this + 0xe0) = pEVar5;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  this[0x120] = (ECAudioPlayManage)0x0;
  *(undefined4 *)(this + 0x124) = 0;
                    /* try { // try from 0013e078 to 0013e4e3 has its CatchHandler @ 0013e5d4 */
  lVar1 = FUN_0013dde8(pEVar6,pEVar3);
  *(undefined1 *)(lVar1 + 0x24) = 0;
  local_8._0_4_ = 2;
  pEVar2 = pEVar3;
  pEVar7 = *(ECAudioPlayManage **)(this + 0x40);
  if (*(ECAudioPlayManage **)(this + 0x40) == (ECAudioPlayManage *)0x0) {
LAB_0013e0c4:
    pEVar2 = (ECAudioPlayManage *)FUN_0013dde8(pEVar6,pEVar2);
  }
  else {
    do {
      while (1 < *(int *)(pEVar7 + 0x20)) {
        pEVar4 = pEVar7 + 0x10;
        pEVar2 = pEVar7;
        pEVar7 = *(ECAudioPlayManage **)pEVar4;
        if (*(ECAudioPlayManage **)pEVar4 == (ECAudioPlayManage *)0x0) goto LAB_0013e0b0;
      }
      pEVar7 = *(ECAudioPlayManage **)(pEVar7 + 0x18);
    } while (pEVar7 != (ECAudioPlayManage *)0x0);
LAB_0013e0b0:
    if ((pEVar3 == pEVar2) || (2 < *(int *)(pEVar2 + 0x20))) goto LAB_0013e0c4;
  }
  pEVar2[0x24] = (ECAudioPlayManage)0x0;
  local_8._0_4_ = 4;
  pEVar2 = pEVar3;
  pEVar7 = *(ECAudioPlayManage **)(this + 0x40);
  if (*(ECAudioPlayManage **)(this + 0x40) == (ECAudioPlayManage *)0x0) {
LAB_0013e12c:
    pEVar2 = (ECAudioPlayManage *)FUN_0013dde8(pEVar6,pEVar2);
  }
  else {
    do {
      while (3 < *(int *)(pEVar7 + 0x20)) {
        pEVar4 = pEVar7 + 0x10;
        pEVar2 = pEVar7;
        pEVar7 = *(ECAudioPlayManage **)pEVar4;
        if (*(ECAudioPlayManage **)pEVar4 == (ECAudioPlayManage *)0x0) goto LAB_0013e118;
      }
      pEVar7 = *(ECAudioPlayManage **)(pEVar7 + 0x18);
    } while (pEVar7 != (ECAudioPlayManage *)0x0);
LAB_0013e118:
    if ((pEVar3 == pEVar2) || (4 < *(int *)(pEVar2 + 0x20))) goto LAB_0013e12c;
  }
  pEVar2[0x24] = (ECAudioPlayManage)0x0;
  local_8._0_4_ = 8;
  pEVar2 = pEVar3;
  pEVar7 = *(ECAudioPlayManage **)(this + 0x40);
  if (*(ECAudioPlayManage **)(this + 0x40) == (ECAudioPlayManage *)0x0) {
LAB_0013e194:
    pEVar2 = (ECAudioPlayManage *)FUN_0013dde8(pEVar6,pEVar2);
  }
  else {
    do {
      while (7 < *(int *)(pEVar7 + 0x20)) {
        pEVar4 = pEVar7 + 0x10;
        pEVar2 = pEVar7;
        pEVar7 = *(ECAudioPlayManage **)pEVar4;
        if (*(ECAudioPlayManage **)pEVar4 == (ECAudioPlayManage *)0x0) goto LAB_0013e180;
      }
      pEVar7 = *(ECAudioPlayManage **)(pEVar7 + 0x18);
    } while (pEVar7 != (ECAudioPlayManage *)0x0);
LAB_0013e180:
    if ((pEVar3 == pEVar2) || (8 < *(int *)(pEVar2 + 0x20))) goto LAB_0013e194;
  }
  pEVar2[0x24] = (ECAudioPlayManage)0x0;
  local_8._0_4_ = 1;
  pEVar3 = pEVar8;
  pEVar6 = *(ECAudioPlayManage **)(this + 0x70);
  if (*(ECAudioPlayManage **)(this + 0x70) == (ECAudioPlayManage *)0x0) {
LAB_0013e1fc:
    pEVar3 = (ECAudioPlayManage *)FUN_0013dde8(this + 0x60,pEVar3);
  }
  else {
    do {
      while (0 < *(int *)(pEVar6 + 0x20)) {
        pEVar2 = pEVar6 + 0x10;
        pEVar3 = pEVar6;
        pEVar6 = *(ECAudioPlayManage **)pEVar2;
        if (*(ECAudioPlayManage **)pEVar2 == (ECAudioPlayManage *)0x0) goto LAB_0013e1e8;
      }
      pEVar6 = *(ECAudioPlayManage **)(pEVar6 + 0x18);
    } while (pEVar6 != (ECAudioPlayManage *)0x0);
LAB_0013e1e8:
    if ((pEVar8 == pEVar3) || (1 < *(int *)(pEVar3 + 0x20))) goto LAB_0013e1fc;
  }
  pEVar3[0x24] = (ECAudioPlayManage)0x1;
  local_8._0_4_ = 2;
  pEVar3 = pEVar8;
  pEVar6 = *(ECAudioPlayManage **)(this + 0x70);
  if (*(ECAudioPlayManage **)(this + 0x70) == (ECAudioPlayManage *)0x0) {
LAB_0013e264:
    pEVar3 = (ECAudioPlayManage *)FUN_0013dde8(this + 0x60,pEVar3);
  }
  else {
    do {
      while (1 < *(int *)(pEVar6 + 0x20)) {
        pEVar2 = pEVar6 + 0x10;
        pEVar3 = pEVar6;
        pEVar6 = *(ECAudioPlayManage **)pEVar2;
        if (*(ECAudioPlayManage **)pEVar2 == (ECAudioPlayManage *)0x0) goto LAB_0013e250;
      }
      pEVar6 = *(ECAudioPlayManage **)(pEVar6 + 0x18);
    } while (pEVar6 != (ECAudioPlayManage *)0x0);
LAB_0013e250:
    if ((pEVar8 == pEVar3) || (2 < *(int *)(pEVar3 + 0x20))) goto LAB_0013e264;
  }
  pEVar3[0x24] = (ECAudioPlayManage)0x1;
  local_8._0_4_ = 4;
  pEVar3 = pEVar8;
  pEVar6 = *(ECAudioPlayManage **)(this + 0x70);
  if (*(ECAudioPlayManage **)(this + 0x70) == (ECAudioPlayManage *)0x0) {
LAB_0013e2cc:
    pEVar3 = (ECAudioPlayManage *)FUN_0013dde8(this + 0x60,pEVar3);
  }
  else {
    do {
      while (3 < *(int *)(pEVar6 + 0x20)) {
        pEVar2 = pEVar6 + 0x10;
        pEVar3 = pEVar6;
        pEVar6 = *(ECAudioPlayManage **)pEVar2;
        if (*(ECAudioPlayManage **)pEVar2 == (ECAudioPlayManage *)0x0) goto LAB_0013e2b8;
      }
      pEVar6 = *(ECAudioPlayManage **)(pEVar6 + 0x18);
    } while (pEVar6 != (ECAudioPlayManage *)0x0);
LAB_0013e2b8:
    if ((pEVar8 == pEVar3) || (4 < *(int *)(pEVar3 + 0x20))) goto LAB_0013e2cc;
  }
  pEVar3[0x24] = (ECAudioPlayManage)0x1;
  local_8._0_4_ = 8;
  pEVar3 = pEVar8;
  pEVar6 = *(ECAudioPlayManage **)(this + 0x70);
  if (*(ECAudioPlayManage **)(this + 0x70) == (ECAudioPlayManage *)0x0) {
LAB_0013e334:
    pEVar3 = (ECAudioPlayManage *)FUN_0013dde8(this + 0x60,pEVar3);
  }
  else {
    do {
      while (7 < *(int *)(pEVar6 + 0x20)) {
        pEVar2 = pEVar6 + 0x10;
        pEVar3 = pEVar6;
        pEVar6 = *(ECAudioPlayManage **)pEVar2;
        if (*(ECAudioPlayManage **)pEVar2 == (ECAudioPlayManage *)0x0) goto LAB_0013e320;
      }
      pEVar6 = *(ECAudioPlayManage **)(pEVar6 + 0x18);
    } while (pEVar6 != (ECAudioPlayManage *)0x0);
LAB_0013e320:
    if ((pEVar8 == pEVar3) || (8 < *(int *)(pEVar3 + 0x20))) goto LAB_0013e334;
  }
  pEVar3[0x24] = (ECAudioPlayManage)0x1;
  pEVar6 = *(ECAudioPlayManage **)(this + 0xd0);
  local_8._0_4_ = 1;
  pEVar3 = pEVar5;
  pEVar8 = pEVar5;
  if (pEVar6 == (ECAudioPlayManage *)0x0) {
LAB_0013e3a4:
    lVar1 = FUN_0013df08(this + 0xc0);
    pEVar6 = *(ECAudioPlayManage **)(this + 0xd0);
    *(undefined4 *)(lVar1 + 0x24) = 0;
    if (pEVar6 != (ECAudioPlayManage *)0x0) goto LAB_0013e3d4;
LAB_0013e408:
    local_8._0_4_ = 2;
    lVar1 = FUN_0013df08(this + 0xc0,pEVar8);
    pEVar6 = *(ECAudioPlayManage **)(this + 0xd0);
    *(undefined4 *)(lVar1 + 0x24) = 0;
    local_8 = (undefined8 ****)CONCAT44(local_8._4_4_,4);
    if (pEVar6 != (ECAudioPlayManage *)0x0) goto LAB_0013e434;
LAB_0013e468:
    local_10 = &local_8;
    lVar1 = FUN_0013df08(this + 0xc0,pEVar3,&local_10);
    pEVar6 = *(ECAudioPlayManage **)(this + 0xd0);
    *(undefined4 *)(lVar1 + 0x24) = 0;
    local_10 = (undefined8 ****)CONCAT44(local_10._4_4_,8);
    if (pEVar6 != (ECAudioPlayManage *)0x0) goto LAB_0013e494;
  }
  else {
    pEVar2 = pEVar6;
    pEVar7 = pEVar5;
    do {
      while (pEVar4 = pEVar2, 0 < *(int *)(pEVar4 + 0x20)) {
        pEVar2 = *(ECAudioPlayManage **)(pEVar4 + 0x10);
        pEVar7 = pEVar4;
        if (*(ECAudioPlayManage **)(pEVar4 + 0x10) == (ECAudioPlayManage *)0x0) goto LAB_0013e390;
      }
      pEVar2 = *(ECAudioPlayManage **)(pEVar4 + 0x18);
    } while (*(ECAudioPlayManage **)(pEVar4 + 0x18) != (ECAudioPlayManage *)0x0);
LAB_0013e390:
    if ((pEVar5 == pEVar7) || (1 < *(int *)(pEVar7 + 0x20))) goto LAB_0013e3a4;
    *(undefined4 *)(pEVar7 + 0x24) = 0;
LAB_0013e3d4:
    pEVar2 = pEVar6;
    do {
      while (1 < *(int *)(pEVar2 + 0x20)) {
        pEVar7 = pEVar2 + 0x10;
        pEVar8 = pEVar2;
        pEVar2 = *(ECAudioPlayManage **)pEVar7;
        if (*(ECAudioPlayManage **)pEVar7 == (ECAudioPlayManage *)0x0) goto LAB_0013e3f0;
      }
      pEVar2 = *(ECAudioPlayManage **)(pEVar2 + 0x18);
    } while (pEVar2 != (ECAudioPlayManage *)0x0);
LAB_0013e3f0:
    if ((pEVar5 == pEVar8) || (2 < *(int *)(pEVar8 + 0x20))) {
      goto LAB_0013e408;
    }
    *(undefined4 *)(pEVar8 + 0x24) = 0;
    local_8 = (undefined8 ****)CONCAT44(local_8._4_4_,4);
LAB_0013e434:
    pEVar8 = pEVar6;
    do {
      while (3 < *(int *)(pEVar8 + 0x20)) {
        pEVar2 = pEVar8 + 0x10;
        pEVar3 = pEVar8;
        pEVar8 = *(ECAudioPlayManage **)pEVar2;
        if (*(ECAudioPlayManage **)pEVar2 == (ECAudioPlayManage *)0x0) goto LAB_0013e450;
      }
      pEVar8 = *(ECAudioPlayManage **)(pEVar8 + 0x18);
    } while (pEVar8 != (ECAudioPlayManage *)0x0);
LAB_0013e450:
    if ((pEVar5 == pEVar3) || (4 < *(int *)(pEVar3 + 0x20))) {
      goto LAB_0013e468;
    }
    *(undefined4 *)(pEVar3 + 0x24) = 0;
    local_10 = (undefined8 ****)CONCAT44(local_10._4_4_,8);
LAB_0013e494:
    pEVar3 = pEVar5;
    do {
      while (7 < *(int *)(pEVar6 + 0x20)) {
        pEVar8 = pEVar6 + 0x10;
        pEVar3 = pEVar6;
        pEVar6 = *(ECAudioPlayManage **)pEVar8;
        if (*(ECAudioPlayManage **)pEVar8 == (ECAudioPlayManage *)0x0) goto LAB_0013e4b0;
      }
      pEVar6 = *(ECAudioPlayManage **)(pEVar6 + 0x18);
    } while (pEVar6 != (ECAudioPlayManage *)0x0);
LAB_0013e4b0:
    if ((pEVar5 != pEVar3) && (*(int *)(pEVar3 + 0x20) < 9)) goto LAB_0013e4e4;
    pEVar5 = pEVar3;
  }
  local_8 = &local_10;
  pEVar3 = (ECAudioPlayManage *)FUN_0013df08(this + 0xc0,pEVar5,&local_8);
LAB_0013e4e4:
  *(undefined4 *)(pEVar3 + 0x24) = 0;
  return;
}

