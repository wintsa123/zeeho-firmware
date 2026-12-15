// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_002b8c68
// address: 0x2b8c68
// body: available
// range: 0x2b8c68-0x2ba5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16]
FUN_002b8c68(undefined1 param_1 [16],double param_2,long param_3,QTextTable *param_4,
            undefined4 param_5,undefined4 param_6,int param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  QTextFormat *pQVar5;
  undefined4 uVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined4 uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  long lVar31;
  undefined8 uVar32;
  undefined8 *puVar33;
  int *piVar34;
  int *piVar35;
  QTextFormat *pQVar36;
  undefined4 *puVar37;
  undefined4 *puVar38;
  long lVar39;
  undefined8 uVar40;
  long lVar41;
  undefined8 *puVar42;
  char *pcVar43;
  uint uVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  ulong uVar48;
  int iVar49;
  ulong uVar50;
  double dVar51;
  undefined1 auVar52 [16];
  int local_530;
  int local_520;
  int local_4a8;
  uint local_4a4;
  int local_4a0 [2];
  int local_498 [2];
  int local_490 [2];
  int local_488 [2];
  int local_480 [2];
  QArrayData *local_478;
  undefined8 *local_470;
  undefined8 *local_468;
  QTextFormat aQStack_460 [16];
  int local_450 [4];
  int local_440 [4];
  QTextFrame *local_430 [4];
  undefined8 local_410;
  undefined8 *local_408;
  undefined8 local_400;
  undefined8 local_3f8;
  int local_3f0;
  undefined1 auStack_3e8 [1000];
  
  local_4a8 = param_7;
  lVar31 = FUN_002b1f8c();
  cVar14 = FUN_002850bc(lVar31 + 0x10);
  if (cVar14 != '\0') {
    lVar31 = FUN_002b1f8c();
    local_3f8 = *(undefined8 *)(lVar31 + 8);
    local_410 = 2;
    local_408 = (undefined8 *)0x0;
    local_400 = 0;
    QMessageLogger::debug();
    uVar32 = FUN_001f37f0((QDebug *)local_430,"layoutTable from");
    uVar32 = FUN_001f33cc(uVar32,param_5);
    uVar32 = FUN_001f37f0(uVar32,"to");
    uVar32 = FUN_001f33cc(uVar32,param_6);
    uVar32 = FUN_001f37f0(uVar32,"parentY");
    FUN_002bc0d0(uVar32,&local_4a8);
    QDebug::~QDebug((QDebug *)local_430);
  }
  iVar18 = 0;
  lVar31 = FUN_002b3228(param_4);
  iVar15 = QTextTable::rows(param_4);
  local_4a4 = QTextTable::columns(param_4);
  FUN_002bc090(aQStack_460,param_4);
  local_430[0] = (QTextFrame *)&QHashData::shared_null;
  local_410 = *(ulong *)(lVar31 + 0xb8);
  *(undefined8 **)(lVar31 + 0xb8) = &QHashData::shared_null;
  FUN_002bc488((QTextTableCell *)&local_410);
  FUN_002bc488((QDebug *)local_430);
  QTextFrame::childFrames();
  while( true ) {
    iVar16 = FUN_001fa21c(local_440);
    iVar17 = (int)param_4;
    if (iVar16 <= iVar18) break;
    puVar33 = (undefined8 *)FUN_0020da18(local_440,iVar18);
    local_430[0] = (QTextFrame *)*puVar33;
    iVar18 = iVar18 + 1;
    QTextFrame::firstPosition(local_430[0]);
    QTextTable::cellAt(iVar17);
    iVar16 = QTextTableCell::row((QTextTableCell *)&local_410);
    iVar17 = QTextTableCell::column((QTextTableCell *)&local_410);
    local_450[0] = iVar16 + iVar17 * iVar15;
    FUN_002bcff4(lVar31 + 0xb8,local_450,(QDebug *)local_430);
  }
  FUN_002a02a4(local_440);
  QTextFormat::lengthVectorProperty(aQStack_460,0x4101);
  if (local_4a4 != *(uint *)(local_478 + 4)) {
    if ((int)(*(uint *)(local_478 + 8) & 0x7fffffff) < (int)local_4a4) {
      uVar32 = 8;
      uVar44 = local_4a4;
    }
    else {
      uVar32 = 0;
      uVar44 = *(uint *)(local_478 + 8) & 0x7fffffff;
    }
    FUN_0029cd48(&local_478,local_4a4,uVar44,uVar32);
  }
  iVar18 = (int)aQStack_460;
  QTextFormat::doubleProperty(iVar18);
  dVar51 = (double)FUN_002b28dc(param_3);
  iVar19 = (int)(dVar51 * 64.0);
  *(int *)(lVar31 + 0x68) = iVar19;
  uVar32 = FUN_002b28dc(0x3ff0000000000000,param_3);
  *(undefined8 *)(lVar31 + 0x70) = uVar32;
  QTextFormat::doubleProperty(iVar18);
  dVar51 = (double)FUN_002b28dc(param_3);
  iVar45 = *(int *)(lVar31 + 0x2c);
  *(int *)(lVar31 + 0x6c) = (int)(dVar51 * 64.0);
  iVar46 = *(int *)(lVar31 + 0x28);
  iVar18 = iVar46 + *(int *)(lVar31 + 0x20) + iVar45;
  iVar16 = iVar46 + *(int *)(lVar31 + 0x24) + iVar45;
  iVar49 = *(int *)(lVar31 + 0x18);
  local_4a0[0] = *(int *)(lVar31 + 0xc) + local_4a8;
  bVar7 = *(byte *)(*(long *)(param_3 + 0x88) + 0x141);
  iVar26 = local_4a4 * 2;
  iVar30 = local_4a4 - 1;
  do {
    local_498[0] = ((*(int *)(lVar31 + 0x30) - iVar26 * *(int *)(lVar31 + 0x28)) - iVar30 * iVar19)
                   + iVar19 * -2;
    lVar1 = lVar31 + 0x88;
    local_490[0] = local_498[0];
    FUN_002bc8b8(lVar1,local_4a4);
    local_410 = local_410 & 0xffffffff00000000;
    FUN_002bc8e0(lVar31 + 0x88,(QTextFormat *)&local_410,0xffffffff);
    lVar2 = lVar31 + 0x78;
    FUN_002bc8b8(lVar2,local_4a4);
    local_410._0_4_ = 0x40;
    FUN_002bc8e0(lVar31 + 0x78,(QTextFormat *)&local_410,0xffffffff);
    lVar3 = lVar31 + 0x80;
    FUN_002bc8b8(lVar3,local_4a4);
    local_410 = CONCAT44(local_410._4_4_,0x1fffffc0);
    FUN_002bc8e0(lVar31 + 0x80,(QTextFormat *)&local_410,0xffffffff);
    for (iVar47 = 0; iVar47 < (int)local_4a4; iVar47 = iVar47 + 1) {
      for (iVar25 = 0; iVar25 < iVar15; iVar25 = iVar25 + 1) {
        QTextTable::cellAt(iVar17,iVar25);
        iVar20 = QTextTableCell::columnSpan();
        if ((iVar20 < 2) ||
           (iVar23 = QTextTableCell::column((QTextTableCell *)local_440), iVar23 == iVar47)) {
          QTextTableCell::format();
          QTextFormat::QTextFormat((QTextFormat *)local_430,(QTextFormat *)&local_410);
          iVar23 = 0;
          QTextFormat::~QTextFormat((QTextFormat *)&local_410);
          iVar21 = FUN_002bc21c(lVar31,(QTextFormat *)local_430,0x4814);
          iVar22 = FUN_002bc21c(lVar31,(QTextFormat *)local_430,0x4815);
          FUN_002b8908((QTextFormat *)&local_410,param_3,param_4,(QTextTableCell *)local_440,
                       0x1fffffc0,param_5,param_6,lVar31,local_4a0[0],0);
          iVar29 = iVar22 + iVar21 + local_3f8._4_4_;
          do {
            if (iVar20 <= iVar23) break;
            iVar10 = iVar20 - iVar23;
            iVar27 = iVar47 + iVar23;
            iVar23 = iVar23 + 1;
            iVar28 = 0;
            if (iVar10 != 0) {
              iVar28 = iVar29 / iVar10;
            }
            local_450[0] = iVar28;
            piVar34 = (int *)FUN_002bc328(lVar2,iVar27);
            if (*piVar34 < iVar28) {
              piVar34 = local_450;
            }
            piVar35 = (int *)FUN_0027c030(lVar2,iVar27);
            *piVar35 = *piVar34;
            piVar34 = (int *)FUN_002bc328(lVar2,iVar27);
            iVar29 = iVar29 - *piVar34;
          } while (0 < iVar29);
          piVar34 = (int *)FUN_002bc328(lVar3,iVar47);
          iVar23 = *piVar34;
          if (local_3f0 == 0x1fffffc0) {
            iVar29 = iVar23;
LAB_002b9174:
            iVar23 = iVar29;
            if (iVar29 != 0x1fffffc0) goto LAB_002b91c0;
          }
          else {
            iVar29 = local_3f0 + iVar22 + iVar21;
            if ((iVar23 == 0x1fffffc0) || (iVar23 < iVar29)) goto LAB_002b9174;
LAB_002b91c0:
            iVar29 = 0;
            do {
              if (iVar20 <= iVar29) break;
              iVar27 = iVar20 - iVar29;
              iVar21 = iVar47 + iVar29;
              iVar29 = iVar29 + 1;
              iVar22 = 0;
              if (iVar27 != 0) {
                iVar22 = iVar23 / iVar27;
              }
              local_450[0] = iVar22;
              piVar34 = (int *)FUN_002bc328(lVar2,iVar21);
              if (*piVar34 < iVar22) {
                piVar34 = local_450;
              }
              piVar35 = (int *)FUN_0027c030(lVar3,iVar21);
              *piVar35 = *piVar34;
              piVar34 = (int *)FUN_002bc328(lVar3,iVar21);
              iVar23 = iVar23 - *piVar34;
            } while (0 < iVar23);
          }
          FUN_002a02a4(auStack_3e8);
          QTextFormat::~QTextFormat((QTextFormat *)local_430);
        }
      }
    }
    iVar25 = 0;
    iVar47 = 0;
    local_488[0] = 0;
    for (uVar48 = 0; (int)uVar48 < (int)local_4a4; uVar48 = uVar48 + 1) {
      lVar39 = *(long *)(local_478 + 0x10) + uVar48 * 0x10;
      iVar20 = *(int *)(local_478 + lVar39);
      if (iVar20 == 1) {
        iVar20 = FUN_002b2920(param_3,(int)(*(double *)(local_478 + lVar39 + 8) * 64.0));
        local_410 = CONCAT44(local_410._4_4_,iVar20);
        pQVar36 = (QTextFormat *)FUN_002bc328(lVar2,uVar48 & 0xffffffff);
        if (*(int *)pQVar36 <= iVar20) {
          pQVar36 = (QTextFormat *)&local_410;
        }
        puVar37 = (undefined4 *)FUN_0027c030(lVar1,uVar48 & 0xffffffff);
        *puVar37 = *(undefined4 *)pQVar36;
        puVar38 = (undefined4 *)FUN_0027c030(lVar2,uVar48 & 0xffffffff);
        *puVar38 = *puVar37;
        piVar34 = (int *)FUN_002bc328(lVar1,uVar48 & 0xffffffff);
        local_498[0] = local_498[0] - *piVar34;
        lVar39 = FUN_002b1f8c();
        cVar14 = FUN_002850bc(lVar39 + 0x10);
        if (cVar14 != '\0') {
          lVar39 = FUN_002b1f8c();
          local_3f8 = *(undefined8 *)(lVar39 + 8);
          local_410 = 2;
          local_408 = (undefined8 *)0x0;
          local_400 = 0;
          QMessageLogger::debug();
          uVar32 = FUN_001f37f0((QDebug *)local_430,"column");
          uVar32 = FUN_001f33cc(uVar32,uVar48 & 0xffffffff);
          uVar32 = FUN_001f37f0(uVar32,"has width constraint");
          uVar40 = FUN_002bc328(lVar2,uVar48 & 0xffffffff);
          uVar32 = FUN_002bc0d0(uVar32,uVar40);
          pcVar43 = "px, remaining width now";
LAB_002b93a4:
          uVar32 = FUN_001f37f0(uVar32,pcVar43);
          FUN_002bc0d0(uVar32,local_498);
          QDebug::~QDebug((QDebug *)local_430);
        }
      }
      else if (iVar20 == 2) {
        local_488[0] = local_488[0] + (int)(*(double *)(local_478 + lVar39 + 8) * 64.0);
      }
      else {
        puVar37 = (undefined4 *)FUN_002bc328(lVar2,uVar48 & 0xffffffff);
        if (iVar20 == 0) {
          iVar47 = iVar47 + 1;
          puVar38 = (undefined4 *)FUN_0027c030(lVar1,uVar48 & 0xffffffff);
          *puVar38 = *puVar37;
          piVar34 = (int *)FUN_002bc328(lVar2,uVar48 & 0xffffffff);
          local_498[0] = local_498[0] - *piVar34;
          lVar39 = FUN_002b1f8c();
          cVar14 = FUN_002850bc(lVar39 + 0x10);
          if (cVar14 != '\0') {
            lVar39 = FUN_002b1f8c();
            local_3f8 = *(undefined8 *)(lVar39 + 8);
            local_410 = 2;
            local_408 = (undefined8 *)0x0;
            local_400 = 0;
            QMessageLogger::debug();
            uVar32 = FUN_001f37f0((QDebug *)local_430,"column");
            uVar32 = FUN_001f33cc(uVar32,uVar48 & 0xffffffff);
            uVar32 = FUN_001f37f0(uVar32,"has variable width, min");
            uVar40 = FUN_002bc328(lVar2,uVar48 & 0xffffffff);
            uVar32 = FUN_002bc0d0(uVar32,uVar40);
            pcVar43 = "remaining width now";
            goto LAB_002b93a4;
          }
        }
      }
      piVar34 = (int *)FUN_002bc328(lVar2,uVar48 & 0xffffffff);
      iVar25 = iVar25 + *piVar34;
    }
    iVar20 = FUN_00290530(local_490,local_488);
    local_468 = (undefined8 *)CONCAT44(local_468._4_4_,iVar20 / 100);
    for (uVar48 = 0; uVar50 = uVar48 & 0xffffffff, (int)uVar48 < (int)local_4a4; uVar48 = uVar48 + 1
        ) {
      piVar34 = (int *)FUN_002bc328(lVar2,uVar48 & 0xffffffff);
      iVar25 = iVar25 - *piVar34;
      lVar39 = uVar48 * 0x10 + *(long *)(local_478 + 0x10);
      if (*(int *)(local_478 + lVar39) == 2) {
        local_450[0] = (int)(*(double *)(local_478 + lVar39 + 8) * 64.0);
        uVar24 = FUN_00290530(&local_468,local_450);
        local_410 = CONCAT44(local_410._4_4_,uVar24);
        iVar20 = FUN_002767c0((QTextFormat *)&local_410,local_488[0]);
        local_440[0] = iVar20;
        pQVar36 = (QTextFormat *)FUN_002bc328(lVar2,uVar48 & 0xffffffff);
        if (*(int *)pQVar36 <= iVar20) {
          local_410 = CONCAT44(local_410._4_4_,local_498[0] - iVar25);
          pQVar5 = (QTextFormat *)local_440;
          if (local_498[0] - iVar25 < iVar20) {
            pQVar5 = (QTextFormat *)&local_410;
          }
          if (*(int *)pQVar36 < *(int *)pQVar5) {
            pQVar36 = pQVar5;
          }
        }
        puVar37 = (undefined4 *)FUN_0027c030(lVar1,uVar48 & 0xffffffff);
        *puVar37 = *(undefined4 *)pQVar36;
        lVar39 = FUN_002b1f8c();
        cVar14 = FUN_002850bc(lVar39 + 0x10);
        if (cVar14 != '\0') {
          lVar39 = FUN_002b1f8c();
          local_3f8 = *(undefined8 *)(lVar39 + 8);
          local_410 = 2;
          local_408 = (undefined8 *)0x0;
          local_400 = 0;
          QMessageLogger::debug();
          uVar32 = FUN_001f37f0((QDebug *)local_430,"column");
          uVar32 = FUN_001f33cc(uVar32,uVar50);
          FUN_001f37f0(uVar32,"has width constraint");
          uVar32 = FUN_0021c288(*(undefined8 *)
                                 (local_478 + *(long *)(local_478 + 0x10) + uVar48 * 0x10 + 8));
          uVar32 = FUN_001f37f0(uVar32,"%, allocated width");
          uVar40 = FUN_0027c030(lVar1,uVar50);
          uVar32 = FUN_002bc0d0(uVar32,uVar40);
          uVar32 = FUN_001f37f0(uVar32,"remaining width now");
          FUN_002bc0d0(uVar32,local_498);
          QDebug::~QDebug((QDebug *)local_430);
        }
        piVar34 = (int *)FUN_002bc328(lVar1,uVar50);
        local_498[0] = local_498[0] - *piVar34;
      }
    }
    if ((iVar47 != 0) && (0 < local_498[0])) {
      local_410 = 0x100;
      local_408 = &local_400;
      for (uVar48 = 0; iVar25 = (int)uVar48, iVar25 < (int)local_4a4; uVar48 = uVar48 + 1) {
        if (*(int *)(local_478 + *(long *)(local_478 + 0x10) + uVar48 * 0x10) == 0) {
          piVar34 = (int *)FUN_002bc328(lVar3,uVar48 & 0xffffffff);
          puVar33 = local_408;
          if (*piVar34 != 0x1fffffc0) {
            uVar44 = local_410._4_4_;
            iVar20 = local_410._4_4_ + 1;
            lVar39 = (long)(int)local_410._4_4_;
            if (local_410._4_4_ == (uint)local_410) {
              uVar9 = local_410._4_4_ * 2;
              if (local_410._4_4_ != uVar9) {
                if ((int)uVar9 < 0x101) {
                  uVar9 = 0x100;
                  local_408 = &local_400;
                }
                else {
                  local_408 = malloc(-(ulong)((local_410._4_4_ & 0x7fffffff) >> 0x1e) &
                                     0xfffffffc00000000 | (ulong)uVar9 << 2);
                }
                local_410 = (ulong)uVar9;
                memcpy(local_408,puVar33,lVar39 << 2);
              }
              local_410 = CONCAT44(uVar44,(uint)local_410);
              if ((puVar33 != &local_400) && (local_408 != puVar33)) {
                free(puVar33);
              }
              local_410 = CONCAT44(iVar20,(uint)local_410);
              *(int *)((long)local_408 + lVar39 * 4) = iVar25;
            }
            else {
              local_410 = CONCAT44(iVar20,(uint)local_410);
              *(int *)((long)local_408 + lVar39 * 4) = iVar25;
            }
          }
        }
      }
      do {
        iVar25 = local_498[0];
        if (local_498[0] < 1) break;
        lVar39 = 0;
        while( true ) {
          if ((int)local_410._4_4_ <= (int)lVar39) break;
          iVar23 = local_410._4_4_ - (int)lVar39;
          iVar20 = 0;
          if (iVar23 != 0) {
            iVar20 = local_498[0] / iVar23;
          }
          uVar24 = *(undefined4 *)((long)local_408 + lVar39 * 4);
          lVar39 = lVar39 + 1;
          piVar34 = (int *)FUN_002bc328(lVar3,uVar24);
          piVar35 = (int *)FUN_002bc328(lVar1,uVar24);
          iVar23 = *piVar34 - *piVar35;
          if (iVar20 < *piVar34 - *piVar35) {
            iVar23 = iVar20;
          }
          piVar34 = (int *)FUN_0027c030(lVar1,uVar24);
          *piVar34 = *piVar34 + iVar23;
          local_498[0] = local_498[0] - iVar23;
        }
      } while (iVar25 != local_498[0]);
      if ((0 < local_498[0]) &&
         (iVar25 = QTextFormat::lengthProperty((int)aQStack_460), iVar25 != 0)) {
        uVar48 = 0;
        iVar25 = 0;
        if (iVar47 != 0) {
          iVar25 = local_498[0] / iVar47;
        }
        for (; (int)uVar48 < (int)local_4a4; uVar48 = uVar48 + 1) {
          if (*(int *)(local_478 + *(long *)(local_478 + 0x10) + uVar48 * 0x10) == 0) {
            piVar34 = (int *)FUN_0027c030(lVar1,uVar48 & 0xffffffff);
            *piVar34 = *piVar34 + iVar25;
          }
        }
      }
      if (local_408 != &local_400) {
        free(local_408);
      }
    }
    lVar39 = lVar31 + 0x98;
    FUN_002bc8b8(lVar39,local_4a4);
    piVar34 = (int *)FUN_002bc95c(lVar31 + 0x98);
    *piVar34 = *(int *)(lVar31 + 0x28) + iVar19 + iVar18;
    for (iVar47 = 1; iVar25 = *(int *)(lVar31 + 0x28), iVar47 < (int)local_4a4; iVar47 = iVar47 + 1)
    {
      piVar34 = (int *)FUN_002bc328(lVar39,iVar47 + -1);
      piVar35 = (int *)FUN_002bc328(lVar1,iVar47 + -1);
      iVar20 = *piVar35;
      iVar23 = *piVar34;
      piVar34 = (int *)FUN_0027c030(lVar39,iVar47);
      *piVar34 = iVar19 + iVar23 + iVar20 + iVar25 * 2;
    }
    piVar34 = (int *)FUN_002bc55c(lVar39);
    piVar35 = (int *)FUN_002bc55c(lVar1);
    iVar47 = (*piVar34 + *piVar35 + *(int *)(lVar31 + 0x2c) + iVar25 + iVar19) - iVar18;
    lVar41 = *(long *)(param_3 + 0x88);
    if (((*(byte *)(lVar41 + 0x141) & 0xf) != 4) || (iVar47 <= *(int *)(lVar31 + 0x30))) break;
    *(byte *)(lVar41 + 0x141) = *(byte *)(lVar41 + 0x141) & 0xf0 | 3;
  } while( true );
  bVar8 = *(byte *)(lVar41 + 0x141);
  lVar4 = lVar31 + 0xa0;
  *(int *)(lVar31 + 0x30) = iVar47;
  *(byte *)(lVar41 + 0x141) = bVar8 & 0xf0 | bVar7 & 0xf;
  lVar41 = lVar31 + 0x90;
  FUN_002bc8b8(lVar41,iVar15);
  local_410 = local_410 & 0xffffffff00000000;
  FUN_002bc8e0(lVar31 + 0x90,(QTextFormat *)&local_410,0xffffffff);
  FUN_002bc8b8(lVar4,iVar15);
  piVar34 = (int *)FUN_002bc95c(lVar4);
  *piVar34 = *(int *)(lVar31 + 0x28) + iVar19 + iVar46 + iVar49 + iVar45;
  local_470 = &QArrayData::shared_null;
  iVar18 = iVar15 * local_4a4;
  if ((int)(_typeinfo & 0x7fffffff) < iVar18) {
    FUN_0027baa0(&local_470,QArrayData::shared_null._4_4_,iVar18,0);
  }
  cVar14 = FUN_001f4c20(local_470);
  puVar33 = local_470;
  if ((cVar14 == '\0') && (puVar42 = (undefined8 *)FUN_002bc948(), puVar33 != puVar42)) {
    *(byte *)((long)local_470 + 0xb) = *(byte *)((long)local_470 + 0xb) | 0x80;
  }
  QTextDocument::pageSize(*(QTextDocument **)(param_3 + 0x80));
  local_468 = &QArrayData::shared_null;
  iVar45 = 0;
  iVar46 = (int)(param_2 * 64.0);
  if (iVar46 < 1) {
    iVar46 = 0x1fffffc0;
  }
  FUN_002bc8b8(&local_468,local_4a4);
  *(undefined4 *)(lVar31 + 0xb0) = 0;
  FUN_002bc090((QTextFormat *)&local_410,param_4);
  iVar26 = QTextFormat::intProperty((QTextFormat *)&local_410,0x4104);
  iVar49 = iVar15 + -1;
  if (iVar26 < iVar15 + -1) {
    iVar49 = iVar26;
  }
  QTextFormat::~QTextFormat((QTextFormat *)&local_410);
  bVar11 = false;
  uVar24 = *(undefined4 *)(lVar31 + 0x3c);
  bVar13 = false;
LAB_002b9b3c:
  if (iVar15 <= iVar45) {
    *(undefined4 *)(lVar31 + 0x3c) = uVar24;
    iVar45 = 0;
    FUN_002bc8b8(lVar31 + 0xa8,iVar18);
    iVar46 = 0;
    for (iVar18 = 0; iVar18 < iVar15; iVar18 = iVar18 + 1) {
      for (iVar49 = 0; iVar49 < (int)local_4a4; iVar49 = iVar49 + 1) {
        QTextTable::cellAt(iVar17,iVar18);
        iVar26 = QTextTableCell::row((QTextTableCell *)local_430);
        if (iVar26 == iVar18) {
          iVar26 = QTextTableCell::column((QTextTableCell *)local_430);
          if (iVar26 == iVar49) {
            iVar26 = QTextTableCell::rowSpan();
            iVar26 = iVar18 + iVar26 + -1;
            piVar34 = (int *)FUN_002bc328(lVar4,iVar26);
            piVar35 = (int *)FUN_002bc328(lVar41,iVar26);
            iVar26 = *piVar34;
            iVar30 = *piVar35;
            piVar34 = (int *)FUN_002bc328(lVar4,iVar18);
            iVar47 = *piVar34;
            QTextTableCell::format();
            piVar34 = (int *)FUN_002bc328(&local_470,iVar46);
            iVar20 = FUN_002bc21c(lVar31,(QTextFormat *)&local_410,0x4812);
            iVar25 = *piVar34;
            iVar23 = FUN_002bc21c(lVar31,(QTextFormat *)&local_410,0x4813);
            iVar26 = ((iVar26 + iVar30) - iVar47) - (iVar23 + iVar20 + iVar25);
            iVar30 = QTextFormat::intProperty((QTextFormat *)&local_410,0x2021);
            if (iVar30 == 3) {
              iVar26 = iVar26 / 2;
            }
            else if (iVar30 != 5) {
              iVar26 = 0;
            }
            iVar47 = iVar49 + iVar45;
            for (iVar30 = 0; iVar25 = QTextTableCell::rowSpan(), iVar30 < iVar25;
                iVar30 = iVar30 + 1) {
              for (iVar25 = 0; iVar20 = QTextTableCell::columnSpan(), iVar25 < iVar20;
                  iVar25 = iVar25 + 1) {
                piVar34 = (int *)FUN_0027c030(lVar31 + 0xa8,iVar25 + iVar47);
                *piVar34 = iVar26;
              }
              iVar47 = iVar47 + local_4a4;
            }
            QTextFormat::~QTextFormat((QTextFormat *)&local_410);
            iVar46 = iVar46 + 1;
          }
        }
      }
      iVar45 = iVar45 + local_4a4;
    }
    lVar39 = *(long *)(lVar31 + 0x98);
    iVar15 = *(int *)(lVar31 + 0x28);
    lVar41 = *(long *)(lVar39 + 0x10);
    *(undefined4 *)(lVar31 + 0x44) = *(undefined4 *)(lVar39 + lVar41);
    for (iVar18 = 0; iVar17 = *(int *)(lVar31 + 0x44), iVar18 < (int)local_4a4; iVar18 = iVar18 + 1)
    {
      piVar34 = (int *)FUN_002bc328(lVar2,iVar18);
      *(int *)(lVar31 + 0x44) = iVar15 * 2 + *piVar34 + iVar19 + iVar17;
    }
    *(int *)(lVar31 + 0x44) = (iVar16 - iVar15) + iVar17;
    *(undefined4 *)(lVar31 + 0x48) = *(undefined4 *)(lVar39 + lVar41);
    for (iVar18 = 0; iVar18 < (int)local_4a4; iVar18 = iVar18 + 1) {
      piVar34 = (int *)FUN_002bc328(lVar3,iVar18);
      if (*piVar34 != 0x1fffffc0) {
        *(int *)(lVar31 + 0x48) =
             *(int *)(lVar31 + 0x48) + *piVar34 + *(int *)(lVar31 + 0x28) * 2 + iVar19;
      }
      lVar39 = FUN_002b1f8c();
      cVar14 = FUN_002850bc(lVar39 + 0x10);
      if (cVar14 != '\0') {
        lVar39 = FUN_002b1f8c();
        local_3f8 = *(undefined8 *)(lVar39 + 8);
        local_410 = 2;
        local_408 = (undefined8 *)0x0;
        local_400 = 0;
        QMessageLogger::debug();
        uVar32 = FUN_001f37f0((QDebug *)local_430,"column");
        uVar32 = FUN_001f33cc(uVar32,iVar18);
        uVar32 = FUN_001f37f0(uVar32,"has final width");
        piVar34 = (int *)FUN_002bc328(lVar1,iVar18);
        uVar32 = FUN_0021c288((double)*piVar34 * 0.015625,uVar32);
        uVar32 = FUN_001f37f0(uVar32,"min");
        piVar34 = (int *)FUN_002bc328(lVar2,iVar18);
        uVar32 = FUN_0021c288((double)*piVar34 * 0.015625,uVar32);
        uVar32 = FUN_001f37f0(uVar32,&DAT_004313f5);
        piVar34 = (int *)FUN_002bc328(lVar3,iVar18);
        FUN_0021c288((double)*piVar34 * 0.015625,uVar32);
        QDebug::~QDebug((QDebug *)local_430);
      }
    }
    *(int *)(lVar31 + 0x48) = *(int *)(lVar31 + 0x48) + (iVar16 - *(int *)(lVar31 + 0x28));
    FUN_002b3500(lVar31);
    *(undefined1 *)(lVar31 + 0x58) = 0;
    local_410 = 0;
    local_408 = (undefined8 *)0x0;
    local_400 = 0;
    local_3f8 = 0;
    FUN_002bc444(&local_468);
    FUN_002bc444(&local_470);
    cVar14 = FUN_001f3758(local_478);
    if (cVar14 == '\0') {
      QArrayData::deallocate(local_478,0x10,8);
    }
    QTextFormat::~QTextFormat(aQStack_460);
    auVar52._8_8_ = 0;
    auVar52._0_8_ = local_410;
    return auVar52;
  }
  if (0 < iVar45) {
    piVar34 = (int *)FUN_002bc328(lVar4,iVar45 + -1);
    piVar35 = (int *)FUN_002bc328(lVar41,iVar45 + -1);
    iVar26 = *piVar34;
    iVar30 = *piVar35;
    iVar47 = *(int *)(lVar31 + 0x28);
    iVar25 = *(int *)(lVar31 + 0x68);
    piVar34 = (int *)FUN_0027c030(lVar4,iVar45);
    *piVar34 = *(int *)(lVar31 + 0x28) + iVar26 + iVar30 + iVar47 + iVar25;
  }
  iVar25 = FUN_002767c0(local_4a0,iVar46);
  piVar34 = (int *)FUN_002bc328(lVar4,iVar45);
  local_410 = CONCAT44(local_410._4_4_,*piVar34 + local_4a0[0]);
  iVar26 = FUN_002767c0((QTextFormat *)&local_410,iVar46);
  iVar30 = iVar46 + (iVar26 >> 6) * iVar46;
  iVar26 = (((iVar30 - iVar46) + *(int *)(lVar31 + 0x3c)) - local_4a0[0]) + iVar19 +
           *(int *)(lVar31 + 0x28);
  iVar47 = (((iVar30 - *(int *)(lVar31 + 0x40)) - local_4a0[0]) - iVar19) - *(int *)(lVar31 + 0x28);
  iVar30 = iVar46 + iVar26;
  piVar34 = (int *)FUN_002bc328(lVar4,iVar45);
  if (iVar47 < *piVar34) {
    piVar34 = (int *)FUN_0027c030(lVar4,iVar45);
    *piVar34 = iVar30;
  }
  else if (*piVar34 < iVar26) {
    piVar34 = (int *)FUN_0027c030(lVar4,iVar45);
    *piVar34 = iVar26;
  }
  local_520 = 0;
  uVar6 = *(undefined4 *)((long)local_470 + 4);
  bVar12 = true;
  do {
    piVar34 = (int *)FUN_002bc328(lVar4,iVar45);
    local_410 = CONCAT44(local_410._4_4_,*piVar34 + local_4a0[0]);
    iVar26 = FUN_002767c0((QTextFormat *)&local_410,iVar46);
    if ((iVar45 <= iVar49 && iVar25 >> 6 < iVar26 >> 6) && (!bVar11)) {
      piVar34 = (int *)FUN_002bc95c(lVar4);
      iVar45 = -1;
      *piVar34 = iVar30;
      FUN_002bc8b8(&local_470,0);
      *(undefined4 *)(lVar31 + 0x3c) = uVar24;
      bVar11 = true;
      goto LAB_002b9cf0;
    }
    local_530 = 0;
    for (iVar26 = 0; iVar26 < (int)local_4a4; iVar26 = iVar26 + 1) {
      QTextTable::cellAt(iVar17,iVar45);
      iVar20 = QTextTableCell::rowSpan();
      iVar23 = QTextTableCell::columnSpan();
      if ((iVar23 < 2) ||
         (iVar29 = QTextTableCell::column((QTextTableCell *)local_450), iVar29 == iVar26)) {
        if (1 < iVar20) {
          iVar29 = QTextTableCell::row((QTextTableCell *)local_450);
          if (iVar45 != iVar29) {
            if (iVar20 + iVar29 + -1 == iVar45) {
              pQVar36 = (QTextFormat *)FUN_002bc328(lVar41,iVar45);
              piVar34 = (int *)FUN_002bc328(&local_468,iVar26);
              local_410 = CONCAT44(local_410._4_4_,*piVar34 - local_520);
              if (*(int *)pQVar36 < *piVar34 - local_520) {
                pQVar36 = (QTextFormat *)&local_410;
              }
              puVar37 = (undefined4 *)FUN_0027c030(lVar41,iVar45);
              *puVar37 = *(undefined4 *)pQVar36;
            }
            bVar13 = true;
            goto LAB_002b9f38;
          }
          bVar13 = true;
        }
        QTextTableCell::format();
        iVar23 = iVar26 + iVar23 + -1;
        QTextFormat::QTextFormat((QTextFormat *)local_440,(QTextFormat *)&local_410);
        QTextFormat::~QTextFormat((QTextFormat *)&local_410);
        iVar21 = FUN_002bc21c(lVar31,(QTextFormat *)local_440,0x4812);
        iVar22 = FUN_002bc21c(lVar31,(QTextFormat *)local_440,0x4813);
        iVar27 = FUN_002bc21c(lVar31,(QTextFormat *)local_440,0x4814);
        iVar28 = FUN_002bc21c(lVar31,(QTextFormat *)local_440,0x4815);
        local_530 = local_530 + 1;
        piVar34 = (int *)FUN_002bc328(lVar39,iVar23);
        piVar35 = (int *)FUN_002bc328(lVar1,iVar23);
        iVar23 = *piVar35;
        iVar29 = *piVar34;
        piVar34 = (int *)FUN_002bc328(lVar39,iVar26);
        FUN_002b8908((QTextFormat *)&local_410,param_3,param_4,(QTextTableCell *)local_450,
                     ((iVar29 + iVar23) - *piVar34) - (iVar28 + iVar27),param_5,param_6,lVar31,
                     local_4a0[0],1);
        iVar23 = iVar22 + local_400._4_4_ + iVar21;
        local_480[0] = iVar23;
        if (iVar20 < 2) {
          piVar34 = (int *)FUN_002bc328(lVar41,iVar45);
          if (*piVar34 < iVar23) {
            piVar34 = local_480;
          }
          piVar35 = (int *)FUN_0027c030(lVar41,iVar45);
          *piVar35 = *piVar34;
        }
        else {
          piVar34 = (int *)FUN_0027c030(&local_468,iVar26);
          *piVar34 = local_520 + iVar23;
        }
        FUN_002bc7fc(&local_470,(long)&local_400 + 4);
        piVar34 = (int *)FUN_002bc328(lVar4,iVar45);
        iVar20 = *piVar34;
        QTextTableCell::begin();
        iVar23 = FUN_002b32cc(local_430);
        if (iVar23 + iVar21 + iVar20 < iVar47) {
          bVar12 = false;
        }
        FUN_002a02a4(auStack_3e8);
        QTextFormat::~QTextFormat((QTextFormat *)local_440);
      }
LAB_002b9f38:
    }
    if (local_530 < 1 || !bVar12) break;
    piVar34 = (int *)FUN_002bc328(lVar4,iVar45);
    local_520 = iVar30 - *piVar34;
    piVar34 = (int *)FUN_0027c030(lVar4,iVar45);
    *piVar34 = iVar30;
    puVar37 = (undefined4 *)FUN_0027c030(lVar41,iVar45);
    *puVar37 = 0;
    FUN_002bc8b8(&local_470,uVar6);
    if (iVar49 < iVar45) {
      piVar34 = (int *)FUN_002bc328(lVar4,iVar45 + -1);
      piVar35 = (int *)FUN_0027c030(lVar41,iVar45 + -1);
      *piVar35 = iVar47 - *piVar34;
    }
    bVar12 = false;
  } while( true );
  if (bVar13) {
    piVar34 = (int *)FUN_002bc328(lVar41,iVar45);
    iVar30 = *(int *)(lVar31 + 0x28);
    iVar47 = *piVar34;
    for (iVar26 = 0; iVar26 < (int)local_4a4; iVar26 = iVar26 + 1) {
      piVar34 = (int *)FUN_002bc328(&local_468,iVar26);
      local_410 = local_410 & 0xffffffff00000000;
      iVar25 = (*piVar34 - (iVar19 + iVar30 * 2 + iVar47)) - local_520;
      local_430[0] = (QTextFrame *)CONCAT44(local_430[0]._4_4_,iVar25);
      pQVar36 = (QTextFormat *)local_430;
      if (iVar25 < 0) {
        pQVar36 = (QTextFormat *)&local_410;
      }
      puVar37 = (undefined4 *)FUN_0027c030(&local_468,iVar26);
      *puVar37 = *(undefined4 *)pQVar36;
    }
  }
  if (iVar49 + -1 == iVar45) {
    piVar34 = (int *)FUN_002bc328(lVar4,iVar45);
    piVar35 = (int *)FUN_002bc328(lVar41,iVar45);
    *(int *)(lVar31 + 0xb0) =
         ((*piVar34 + *piVar35) -
         *(int *)(*(long *)(lVar31 + 0xa0) + *(long *)(*(long *)(lVar31 + 0xa0) + 0x10))) +
         *(int *)(lVar31 + 0x68) + *(int *)(lVar31 + 0x28) * 2;
    iVar26 = FUN_002767c0((int *)(lVar31 + 0xb0),iVar46);
    iVar26 = *(int *)(lVar31 + 0xb0) - (iVar26 >> 6) * *(int *)(lVar31 + 0xb0);
    *(int *)(lVar31 + 0xb0) = iVar26;
    *(int *)(lVar31 + 0x3c) = *(int *)(lVar31 + 0x3c) + iVar26;
  }
LAB_002b9cf0:
  iVar45 = iVar45 + 1;
  goto LAB_002b9b3c;
}

