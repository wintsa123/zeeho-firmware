// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、qt_QMetaEnum_debugOperator 的调用。
// rea decompile_all
// name: operator<<
// address: 0x21ab4c
// body: available
// range: 0x21ab4c-0x21c143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QEvent const*) */

undefined8
operator<<(undefined8 param_1,undefined1 param_2 [16],ulong param_3,undefined8 param_4,
          undefined8 param_5,long *param_6,QFocusEvent *param_7)

{
  ushort uVar1;
  short sVar2;
  Data *pDVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long *plVar11;
  char *pcVar12;
  long lVar13;
  QDebug *pQVar14;
  QDebug *this;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  Data *pDVar18;
  undefined1 auVar19 [16];
  int local_88;
  QDebugStateSaver aQStack_78 [8];
  QDebug aQStack_70 [8];
  QDebug aQStack_68 [8];
  QDebug aQStack_60 [8];
  undefined4 local_58;
  undefined4 uStack_54;
  QDebug aQStack_50 [8];
  int local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  ulong uStack_38;
  undefined8 local_30;
  ulong local_28;
  undefined1 local_20 [16];
  undefined8 local_10;
  undefined8 uStack_8;
  
  QDebugStateSaver::QDebugStateSaver(aQStack_78,(QDebug *)param_6);
  *(undefined1 *)(*param_6 + 0x20) = 0;
  if (param_7 == (QFocusEvent *)0x0) {
    FUN_001f37f0(param_6,"QEvent(this = 0x0)");
    goto LAB_0021aba0;
  }
  uVar1 = *(ushort *)(param_7 + 0x10);
  if (uVar1 < 0x46) {
    if (uVar1 < 0x44) {
      if (uVar1 != 0xc) {
        if (0xc < uVar1) {
          if (uVar1 == 0x1f) {
            uVar9 = FUN_001f37f0(param_6,"QWheelEvent(");
            FUN_001f3358((QDebug *)&local_30,uVar9);
            qt_QMetaEnum_debugOperator
                      ((QDebug *)&local_30,(uint)((byte)param_7[0x5c] >> 5),
                       (QMetaObject *)&QObject::staticQtMetaObject,"ScrollPhase");
            QDebug::~QDebug((QDebug *)local_20);
            QDebug::~QDebug((QDebug *)&local_30);
            if ((((*(int *)(param_7 + 0x40) == 0) && (*(int *)(param_7 + 0x44) == 0)) &&
                (*(int *)(param_7 + 0x48) == 0)) && (*(int *)(param_7 + 0x4c) == 0)) {
              iVar8 = *(int *)(param_7 + 0x50);
              if (iVar8 == 0) goto LAB_0021b744;
              uVar9 = FUN_001f37f0(param_6,", delta=");
              uVar9 = FUN_001f33cc(uVar9,iVar8);
              uVar9 = FUN_001f37f0(uVar9,", orientation=");
              FUN_001f3358((QDebug *)&local_30,uVar9);
              qt_QMetaEnum_debugOperator
                        ((QDebug *)&local_30,*(int *)(param_7 + 0x54),
                         (QMetaObject *)&QObject::staticQtMetaObject,"Orientation");
              QDebug::~QDebug((QDebug *)local_20);
              pQVar14 = (QDebug *)&local_30;
            }
            else {
              pQVar14 = aQStack_50;
              uVar9 = FUN_001f37f0(param_6,", pixelDelta=");
              FUN_001f3358(pQVar14,uVar9);
              local_58 = *(undefined4 *)(param_7 + 0x40);
              uStack_54 = *(undefined4 *)(param_7 + 0x44);
              operator<<((QDebug *)&local_48,pQVar14,&local_58);
              uVar9 = FUN_001f37f0((QDebug *)&local_48,", angleDelta=");
              FUN_001f3358((QDebug *)&local_30,uVar9);
              local_40 = *(undefined8 *)(param_7 + 0x48);
              operator<<((QDebug *)local_20,(QDebug *)&local_30,&local_40);
              QDebug::~QDebug((QDebug *)local_20);
              QDebug::~QDebug((QDebug *)&local_30);
              QDebug::~QDebug((QDebug *)&local_48);
            }
            QDebug::~QDebug(pQVar14);
          }
          else {
            if (0x1f < uVar1) {
              if (uVar1 < 0x3e) {
                if (0x3b < uVar1) goto LAB_0021ae9c;
                if (uVar1 == 0x33) goto LAB_0021ad88;
              }
              else if (uVar1 == 0x3f) {
LAB_0021ae9c:
                pQVar14 = aQStack_50;
                FUN_001f3358(pQVar14,param_6);
                uVar1 = *(ushort *)(param_7 + 0x10);
                uVar9 = FUN_0021768c(uVar1);
                uVar9 = FUN_001f37f0(pQVar14,uVar9);
                FUN_001f37f0(uVar9,"(dropAction=");
                FUN_00219dfc(pQVar14,*(undefined4 *)(param_7 + 0x34));
                FUN_001f37f0(pQVar14,", proposedAction=");
                FUN_00219dfc(pQVar14,*(undefined4 *)(param_7 + 0x38));
                FUN_001f37f0(pQVar14,", possibleActions=");
                QMetaObject::indexOfEnumerator((char *)&QObject::staticQtMetaObject);
                local_20 = QMetaObject::enumerator(0x4ff2e0);
                QDebugStateSaver::QDebugStateSaver((QDebugStateSaver *)&local_40,pQVar14);
                FUN_0021c268(pQVar14);
                QMetaEnum::valueToKeys((int)(QDebug *)local_20);
                FUN_0021c2b0(pQVar14,(QDebug *)&local_30);
                FUN_002016dc((QDebug *)&local_30);
                QDebugStateSaver::~QDebugStateSaver((QDebugStateSaver *)&local_40);
                FUN_001f37f0(pQVar14,", posF=");
                FUN_002180e4(pQVar14,param_7 + 0x18);
                if (uVar1 - 0x3c < 2) {
                  uVar9 = FUN_001f37f0(pQVar14,", answerRect=");
                  FUN_001f3358((QDebugStateSaver *)&local_40,uVar9);
                  local_20._0_8_ = *(undefined8 *)(param_7 + 0x48);
                  local_20._8_8_ = *(undefined8 *)(param_7 + 0x50);
                  operator<<((QDebug *)&local_30,(QDebugStateSaver *)&local_40,(QDebug *)local_20);
                  QDebug::~QDebug((QDebug *)&local_30);
                  QDebug::~QDebug((QDebug *)&local_40);
                }
                uVar9 = FUN_001f37f0(pQVar14,", formats=");
                FUN_001f3358((QDebugStateSaver *)&local_40,uVar9);
                (**(code **)(**(long **)(param_7 + 0x40) + 0x68))(&local_48);
                FUN_001f3358((QDebug *)local_20,(QDebugStateSaver *)&local_40);
                FUN_0021c8d0((QDebug *)&local_30,(QDebug *)local_20,"",&local_48);
                QDebug::~QDebug((QDebug *)local_20);
                QDebug::~QDebug((QDebug *)&local_30);
                cVar4 = FUN_001f3758(CONCAT44(uStack_44,local_48));
                if (cVar4 == '\0') {
                  pDVar3 = (Data *)CONCAT44(uStack_44,local_48);
                  iVar8 = *(int *)(pDVar3 + 8);
                  pDVar18 = pDVar3 + (long)*(int *)(pDVar3 + 0xc) * 8 + 0x10;
                  while (pDVar3 + (long)iVar8 * 8 + 0x10 != pDVar18) {
                    pDVar18 = pDVar18 + -8;
                    FUN_001f37ac(pDVar18);
                  }
                  QListData::dispose(pDVar3);
                }
                QDebug::~QDebug((QDebug *)&local_40);
                local_20._0_4_ = *(undefined4 *)(param_7 + 0x2c);
                FUN_0021a048(pQVar14,", keyboardModifiers=",(QDebug *)local_20);
                FUN_001f37f0(pQVar14,&DAT_00437081);
                local_20._0_4_ = *(undefined4 *)(param_7 + 0x28);
                FUN_00219fb0(pQVar14,(QDebug *)local_20);
                goto LAB_0021ba1c;
              }
              goto LAB_0021ac10;
            }
            if (uVar1 == 0xe) {
              FUN_001f37f0(param_6,"QResizeEvent(");
              uVar9 = FUN_001f33cc(param_6,*(undefined4 *)(param_7 + 0x14));
              uVar9 = FUN_001f37f0(uVar9,&DAT_00437081);
            }
            else {
              if (0xd < uVar1) {
                if (uVar1 == 0x17) goto LAB_0021acf4;
                goto LAB_0021ac10;
              }
              FUN_001f37f0(param_6,"QMoveEvent(");
              uVar9 = FUN_001f33cc(param_6,*(undefined4 *)(param_7 + 0x14));
              uVar9 = FUN_001f33a4(uVar9,0x2c);
            }
            FUN_001f33cc(uVar9,*(undefined4 *)(param_7 + 0x18));
            if (((byte)param_7[0x12] >> 1 & 1) == 0) {
              pcVar12 = ", non-spontaneous";
              goto LAB_0021b954;
            }
          }
          goto LAB_0021b744;
        }
        if (7 < uVar1) {
          if (9 < uVar1) {
            if (uVar1 == 10) {
              pQVar14 = (QDebug *)&local_30;
              uVar9 = FUN_001f37f0(param_6,"QEnterEvent(");
              FUN_001f3358(pQVar14,uVar9);
              uVar6 = FUN_001fa1e0(*(undefined8 *)(param_7 + 0x18));
              this = (QDebug *)local_20;
              uVar5 = FUN_001fa1e0(*(undefined8 *)(param_7 + 0x20));
              local_40 = CONCAT44(uVar5,uVar6);
              operator<<(this,pQVar14,&local_40);
              FUN_001f33a4(this,0x29);
              goto LAB_0021bfb4;
            }
            goto LAB_0021ac10;
          }
LAB_0021acf4:
          FUN_001f37f0(param_6,"QFocusEvent(");
          FUN_00219f30(param_6,uVar1);
          FUN_001f37f0(param_6,&DAT_00437081);
          uVar15 = QFocusEvent::reason(param_7);
LAB_0021ad3c:
          QMetaObject::indexOfEnumerator((char *)&QObject::staticQtMetaObject);
          local_20 = QMetaObject::enumerator(0x4ff2e0);
          pcVar12 = (char *)QMetaEnum::valueToKey((int)local_20);
          if (pcVar12 != (char *)0x0) goto LAB_0021b954;
          plVar11 = param_6;
LAB_0021ae8c:
          FUN_001f33cc(plVar11,uVar15);
          goto LAB_0021b744;
        }
        if (5 < uVar1) {
LAB_0021ad88:
          FUN_001f37f0(param_6,"QKeyEvent(");
          FUN_00219f30(param_6,uVar1);
          FUN_001f37f0(param_6,&DAT_00437081);
          uVar6 = *(undefined4 *)(param_7 + 0x28);
          QMetaObject::indexOfEnumerator((char *)&QObject::staticQtMetaObject);
          local_20 = QMetaObject::enumerator(0x4ff2e0);
          lVar13 = QMetaEnum::valueToKey((int)local_20);
          if (lVar13 == 0) {
            FUN_001f33cc(param_6,uVar6);
          }
          else {
            FUN_001f37f0(param_6,lVar13);
          }
          uVar6 = QKeyEvent::modifiers((QKeyEvent *)param_7);
          local_20._0_4_ = uVar6;
          FUN_0021a048(param_6,&DAT_00437081,local_20);
          local_20._0_8_ = *(undefined8 *)(param_7 + 0x20);
          FUN_001f36c8();
          iVar8 = *(int *)(local_20._0_8_ + 4);
          FUN_001f37ac(local_20);
          if (iVar8 != 0) {
            uVar9 = FUN_001f37f0(param_6,", text=");
            local_20._0_8_ = *(undefined8 *)(param_7 + 0x20);
            FUN_001f36c8();
            FUN_001f33f4(uVar9,local_20);
            FUN_001f37ac(local_20);
          }
          if (((byte)param_7[0x3a] & 1) == 0) goto LAB_0021b744;
          plVar11 = (long *)FUN_001f37f0(param_6,", autorepeat, count=");
          uVar15 = (uint)*(ushort *)(param_7 + 0x38);
          goto LAB_0021ae8c;
        }
        if (uVar1 != 1) {
          if (uVar1 != 0) goto LAB_0021b54c;
          goto LAB_0021ac10;
        }
        uVar9 = FUN_001f37f0(param_6,"QTimerEvent(id=");
        plVar11 = (long *)FUN_001f33cc(uVar9,*(undefined4 *)(param_7 + 0x14));
        goto LAB_0021b74c;
      }
      uVar9 = FUN_001f37f0(param_6,"QPaintEvent(");
      FUN_001f3358(&local_30,uVar9);
      param_7 = param_7 + 0x28;
LAB_0021b504:
      operator<<(local_20,&local_30,param_7);
    }
    else {
LAB_0021b0cc:
      FUN_001f37f0(param_6,"QChildEvent(");
      FUN_00219f30(param_6,uVar1);
      uVar9 = FUN_001f37f0(param_6,&DAT_00437081);
      FUN_001f3358(&local_30,uVar9);
      operator<<(local_20,&local_30,*(undefined8 *)(param_7 + 0x18));
    }
LAB_0021b50c:
    this = (QDebug *)local_20;
    pQVar14 = (QDebug *)&local_30;
    FUN_001f33a4(this,0x29);
LAB_0021bfb4:
    QDebug::~QDebug(this);
LAB_0021ba1c:
    QDebug::~QDebug(pQVar14);
  }
  else {
    if (uVar1 < 0xb1) {
      if (uVar1 < 0xad) {
        if (uVar1 < 0x5e) {
          if (uVar1 < 0x5c) {
            if (uVar1 == 0x52) {
              uVar9 = FUN_001f37f0(param_6,"QContextMenuEvent(");
              FUN_001f3358(&local_30,uVar9);
              operator<<(local_20,&local_30,param_7 + 0x20);
              goto LAB_0021b50c;
            }
            if (uVar1 < 0x53) {
              if (uVar1 == 0x47) goto LAB_0021b0cc;
            }
            else {
              if (uVar1 == 0x53) {
                pQVar14 = (QDebug *)&local_40;
                FUN_001f3358(pQVar14,param_6);
                FUN_001f37f0(pQVar14,"QInputMethodEvent(");
                if (*(int *)(*(long *)(param_7 + 0x18) + 4) != 0) {
                  FUN_001f37f0(pQVar14,"preedit=");
                  FUN_001f3358((QDebug *)local_20,pQVar14);
                  FUN_00219e7c((QDebug *)local_20,param_7 + 0x18);
                  QDebug::~QDebug((QDebug *)local_20);
                }
                if (*(int *)(*(long *)(param_7 + 0x28) + 4) != 0) {
                  FUN_001f37f0(pQVar14,", commit=");
                  FUN_001f3358((QDebug *)local_20,pQVar14);
                  FUN_00219e7c((QDebug *)local_20,param_7 + 0x28);
                  QDebug::~QDebug((QDebug *)local_20);
                }
                if (*(int *)(param_7 + 0x34) != 0) {
                  uVar9 = FUN_001f37f0(pQVar14,", replacementStart=");
                  uVar9 = FUN_001f33cc(uVar9,*(undefined4 *)(param_7 + 0x30));
                  uVar9 = FUN_001f37f0(uVar9,", replacementLength=");
                  FUN_001f33cc(uVar9,*(undefined4 *)(param_7 + 0x34));
                }
                iVar8 = *(int *)(*(long *)(param_7 + 0x20) + 0xc);
                iVar7 = *(int *)(*(long *)(param_7 + 0x20) + 8);
                if (iVar8 != iVar7) {
                  FUN_001f37f0(pQVar14,", attributes= {");
                  for (lVar13 = 0; (int)lVar13 < iVar8 - iVar7; lVar13 = lVar13 + 1) {
                    puVar17 = *(undefined4 **)
                               (*(long *)(param_7 + 0x20) +
                                (*(int *)(*(long *)(param_7 + 0x20) + 8) + lVar13) * 8 + 0x10);
                    if ((int)lVar13 != 0) {
                      FUN_001f33a4(pQVar14,0x2c);
                    }
                    uVar9 = FUN_001f37f0(pQVar14,"[type= ");
                    uVar9 = FUN_001f33cc(uVar9,*puVar17);
                    uVar9 = FUN_001f37f0(uVar9,", start=");
                    uVar9 = FUN_001f33cc(uVar9,puVar17[1]);
                    uVar9 = FUN_001f37f0(uVar9,", length=");
                    uVar9 = FUN_001f33cc(uVar9,puVar17[2]);
                    uVar9 = FUN_001f37f0(uVar9,", value=");
                    FUN_001f3358((QDebug *)&local_30,uVar9);
                    operator<<((QDebug *)local_20,(QDebug *)&local_30,puVar17 + 4);
                    FUN_001f33a4((QDebug *)local_20,0x5d);
                    QDebug::~QDebug((QDebug *)local_20);
                    QDebug::~QDebug((QDebug *)&local_30);
                  }
                  FUN_001f33a4(pQVar14,0x7d);
                }
                FUN_001f33a4(pQVar14,0x29);
                goto LAB_0021ba1c;
              }
              if (uVar1 == 0x57) goto LAB_0021b130;
            }
            goto LAB_0021ac10;
          }
        }
        else {
          if (uVar1 == 0x75) {
            uVar9 = FUN_001f37f0(param_6,"QShortcutEvent(");
            QKeySequence::toString(local_20,param_7 + 0x18,1);
            uVar9 = FUN_001f33f4(uVar9,local_20);
            uVar9 = FUN_001f37f0(uVar9,", id=");
            FUN_001f33cc(uVar9,*(undefined4 *)(param_7 + 0x24));
            FUN_001f37ac(local_20);
            if (param_7[0x20] != (QFocusEvent)0x0) {
              pcVar12 = ", ambiguous";
LAB_0021b954:
              FUN_001f37f0(param_6,pcVar12);
            }
            goto LAB_0021b744;
          }
          if ((uVar1 < 0x75) || (uVar1 < 0xab)) goto LAB_0021ac10;
        }
LAB_0021b130:
        pQVar14 = (QDebug *)&local_40;
        FUN_001f3358(pQVar14,param_6);
        sVar2 = *(short *)(param_7 + 0x10);
        uVar9 = FUN_0021768c(sVar2);
        uVar9 = FUN_001f37f0(pQVar14,uVar9);
        FUN_001f33a4(uVar9,0x28);
        FUN_00219f30(pQVar14,sVar2);
        FUN_001f37f0(pQVar14,", device=");
        uVar6 = *(undefined4 *)(param_7 + 0x40);
        QMetaObject::indexOfEnumerator((char *)&QTabletEvent::staticMetaObject);
        local_20 = QMetaObject::enumerator(0x48c350);
        iVar8 = (int)(QDebug *)local_20;
        lVar13 = QMetaEnum::valueToKey(iVar8);
        if (lVar13 == 0) {
          FUN_001f33cc(pQVar14,uVar6);
        }
        else {
          FUN_001f37f0(pQVar14,lVar13);
        }
        FUN_001f37f0(pQVar14,", pointerType=");
        uVar6 = *(undefined4 *)(param_7 + 0x44);
        QMetaObject::indexOfEnumerator((char *)&QTabletEvent::staticMetaObject);
        auVar19 = QMetaObject::enumerator(0x48c350);
        local_20 = auVar19;
        lVar13 = QMetaEnum::valueToKey(iVar8);
        if (lVar13 == 0) {
          FUN_001f33cc(pQVar14,uVar6);
        }
        else {
          FUN_001f37f0(pQVar14,lVar13);
        }
        puVar10 = (undefined8 *)FUN_001f37f0(pQVar14,", uniqueId=");
        QTextStream::operator<<((QTextStream *)*puVar10,*(longlong *)(param_7 + 0x70));
        uVar9 = FUN_001f3370(puVar10);
        uVar9 = FUN_001f37f0(uVar9,&DAT_00422af6);
        FUN_001f3358((QDebug *)&local_30,uVar9);
        operator<<((QDebug *)local_20,(QDebug *)&local_30,param_7 + 0x20);
        uVar9 = FUN_001f37f0((QDebug *)local_20,&DAT_00422afd);
        uVar9 = FUN_001f33cc(uVar9,*(undefined4 *)(param_7 + 0x50));
        uVar9 = FUN_001f37f0(uVar9,", xTilt=");
        uVar9 = FUN_001f33cc(uVar9,*(undefined4 *)(param_7 + 0x48));
        uVar9 = FUN_001f37f0(uVar9,", yTilt=");
        uVar9 = FUN_001f33cc(uVar9,*(undefined4 *)(param_7 + 0x4c));
        FUN_001f37f0(uVar9,&DAT_00437081);
        QDebug::~QDebug((QDebug *)local_20);
        QDebug::~QDebug((QDebug *)&local_30);
        uVar6 = QTabletEvent::buttons((QTabletEvent *)param_7);
        local_20._0_4_ = uVar6;
        FUN_00219fb0(pQVar14,(QDebug *)local_20);
        if (sVar2 == 0x5c || sVar2 == 0x57) {
          FUN_001f37f0(pQVar14,", pressure=");
          FUN_0021c288(*(undefined8 *)(param_7 + 0x58));
        }
        if ((*(uint *)(param_7 + 0x40) & 0xfffffffd) == 4) {
          FUN_001f37f0(pQVar14,", rotation=");
          FUN_0021c288(*(undefined8 *)(param_7 + 0x68));
        }
        if (*(int *)(param_7 + 0x40) == 3) {
          FUN_001f37f0(pQVar14,", tangentialPressure=");
          FUN_0021c288(*(undefined8 *)(param_7 + 0x60));
        }
        goto LAB_0021ba1c;
      }
LAB_0021b54c:
      iVar8 = *(int *)(param_7 + 0x50);
      local_48 = *(int *)(param_7 + 0x54);
      FUN_001f37f0(param_6,"QMouseEvent(");
      FUN_00219f30(param_6,uVar1);
      iVar7 = (int)local_20;
      if (uVar1 != 0xad && uVar1 != 5) {
        FUN_001f37f0(param_6,&DAT_00437081);
        QMetaObject::indexOfEnumerator((char *)&QObject::staticQtMetaObject);
        local_20 = QMetaObject::enumerator(0x4ff2e0);
        lVar13 = QMetaEnum::valueToKey(iVar7);
        if (lVar13 == 0) {
          FUN_001f33cc(param_6,iVar8);
        }
        else {
          FUN_001f37f0(param_6,lVar13);
        }
      }
      if ((local_48 != 0) && (local_48 != iVar8)) {
        FUN_001f37f0(param_6,", buttons=");
        FUN_00219fb0(param_6,&local_48);
      }
      local_20._0_4_ = *(undefined4 *)(param_7 + 0x14);
      FUN_0021a048(param_6,&DAT_00437081,local_20);
      FUN_001f37f0(param_6,", localPos=");
      FUN_002180e4(param_6,param_7 + 0x20);
      FUN_001f37f0(param_6,", screenPos=");
      FUN_002180e4(param_6,param_7 + 0x40);
      iVar8 = QMouseEvent::source((QMouseEvent *)param_7);
      if (iVar8 != 0) {
        FUN_001f37f0(param_6,&DAT_00437081);
        QMetaObject::indexOfEnumerator((char *)&QObject::staticQtMetaObject);
        local_20 = QMetaObject::enumerator(0x4ff2e0);
        lVar13 = QMetaEnum::valueToKey(iVar7);
        if (lVar13 == 0) {
          FUN_001f33cc(param_6,iVar8);
        }
        else {
          FUN_001f37f0(param_6,lVar13);
        }
      }
      iVar8 = QMouseEvent::flags((QMouseEvent *)param_7);
      if (iVar8 != 0) {
        FUN_001f37f0(param_6,", flags=");
        QMetaObject::indexOfEnumerator((char *)&QObject::staticQtMetaObject);
        auVar19 = QMetaObject::enumerator(0x4ff2e0);
        local_20 = auVar19;
        QDebugStateSaver::QDebugStateSaver((QDebugStateSaver *)&local_40,(QDebug *)param_6);
        FUN_0021c268(param_6);
        QMetaEnum::valueToKeys(iVar7);
        FUN_0021c2b0(param_6,&local_30);
        FUN_002016dc(&local_30);
        QDebugStateSaver::~QDebugStateSaver((QDebugStateSaver *)&local_40);
      }
LAB_0021b744:
      plVar11 = param_6;
    }
    else {
      if (uVar1 == 0xcd) {
        uVar9 = FUN_001f37f0(param_6,"QScrollEvent(contentPos=");
        pQVar14 = (QDebug *)&local_58;
        FUN_001f3358(pQVar14,uVar9);
        this = aQStack_50;
        local_30 = QScrollEvent::contentPos((QScrollEvent *)param_7);
        local_28 = param_3;
        operator<<(this,pQVar14,&local_30);
        uVar9 = FUN_001f37f0(this,", overshootDistance=");
        FUN_001f3358((QDebug *)&local_48,uVar9);
        local_20._0_8_ = QScrollEvent::overshootDistance((QScrollEvent *)param_7);
        local_20._8_8_ = param_3;
        operator<<((QDebug *)&local_40,(QDebug *)&local_48,local_20);
        uVar9 = FUN_001f37f0((QDebug *)&local_40,", scrollState=");
        uVar6 = QScrollEvent::scrollState((QScrollEvent *)param_7);
        uVar9 = FUN_001f33cc(uVar9,uVar6);
        FUN_001f33a4(uVar9,0x29);
        QDebug::~QDebug((QDebug *)&local_40);
        QDebug::~QDebug((QDebug *)&local_48);
        goto LAB_0021bfb4;
      }
      if (uVar1 < 0xce) {
        if (0xc1 < uVar1) {
          if (uVar1 < 0xc5) {
            pQVar14 = (QDebug *)&local_48;
            FUN_001f3358(pQVar14,param_6);
            FUN_001f37f0(pQVar14,"QTouchEvent(");
            FUN_00219f30(pQVar14,*(undefined2 *)(param_7 + 0x10));
            uVar9 = FUN_001f37f0(pQVar14," device: ");
            QTouchDevice::name();
            FUN_001f33f4(uVar9,(QDebug *)local_20);
            FUN_001f37ac((QDebug *)local_20);
            FUN_001f37f0(pQVar14," states: ");
            QMetaObject::indexOfEnumerator((char *)&QObject::staticQtMetaObject);
            local_20 = QMetaObject::enumerator(0x4ff2e0);
            this = (QDebug *)&local_40;
            QDebugStateSaver::QDebugStateSaver((QDebugStateSaver *)this,pQVar14);
            FUN_0021c268(pQVar14);
            QMetaEnum::valueToKeys((int)(QDebug *)local_20);
            FUN_0021c2b0(pQVar14,(QDebug *)&local_30);
            FUN_002016dc((QDebug *)&local_30);
            QDebugStateSaver::~QDebugStateSaver((QDebugStateSaver *)this);
            uVar9 = FUN_001f37f0(pQVar14,&DAT_00437081);
            lVar13 = *(long *)(param_7 + 0x40);
            uVar9 = FUN_001f33cc(uVar9,*(int *)(lVar13 + 0xc) - *(int *)(lVar13 + 8));
            uVar9 = FUN_001f37f0(uVar9," points: ");
            FUN_001f3358(this,uVar9);
            FUN_001f3358((QDebug *)local_20,this);
            FUN_0021c7a4((QDebug *)&local_30,(QDebug *)local_20,"",param_7 + 0x40);
            QDebug::~QDebug((QDebug *)local_20);
            FUN_001f33a4((QDebug *)&local_30,0x29);
            QDebug::~QDebug((QDebug *)&local_30);
          }
          else {
            if (uVar1 != 0xcc) goto LAB_0021ac10;
            uVar9 = FUN_001f37f0(param_6,"QScrollPrepareEvent(viewportSize=");
            pQVar14 = aQStack_70;
            FUN_001f3358(pQVar14,uVar9);
            this = aQStack_68;
            local_40 = QScrollPrepareEvent::viewportSize((QScrollPrepareEvent *)param_7);
            uStack_38 = param_3;
            operator<<(this,pQVar14,&local_40);
            uVar9 = FUN_001f37f0(this,", contentPosRange=");
            FUN_001f3358(aQStack_60,uVar9);
            local_20._0_8_ = QScrollPrepareEvent::contentPosRange((QScrollPrepareEvent *)param_7);
            local_20._8_8_ = param_3;
            local_10 = param_4;
            uStack_8 = param_5;
            operator<<((QDebug *)&local_58,aQStack_60,local_20);
            uVar9 = FUN_001f37f0((QDebug *)&local_58,", contentPos=");
            FUN_001f3358(aQStack_50,uVar9);
            local_30 = QScrollPrepareEvent::contentPos((QScrollPrepareEvent *)param_7);
            local_28 = param_3;
            operator<<((QDebug *)&local_48,aQStack_50,&local_30);
            FUN_001f33a4((QDebug *)&local_48,0x29);
            QDebug::~QDebug((QDebug *)&local_48);
            QDebug::~QDebug(aQStack_50);
            QDebug::~QDebug((QDebug *)&local_58);
            QDebug::~QDebug(aQStack_60);
          }
          goto LAB_0021bfb4;
        }
      }
      else {
        if (uVar1 == 0xcf) {
          pQVar14 = (QDebug *)&local_58;
          FUN_001f3358(pQVar14,param_6);
          QDebugStateSaver::QDebugStateSaver((QDebugStateSaver *)aQStack_50,pQVar14);
          FUN_0021c268(pQVar14);
          uVar15 = *(uint *)(param_7 + 0x14);
          puVar10 = (undefined8 *)FUN_001f37f0(pQVar14,"QInputMethodQueryEvent(queries=");
          showbase((QTextStream *)*puVar10);
          hex((QTextStream *)*puVar10);
          puVar10 = (undefined8 *)FUN_001f33cc(puVar10,uVar15);
          noshowbase((QTextStream *)*puVar10);
          dec((QTextStream *)*puVar10);
          FUN_001f37f0(puVar10,&DAT_00422a30);
          local_88 = 0x10;
          uVar16 = 1;
          do {
            if ((uVar16 & uVar15) != 0) {
              QInputMethodQueryEvent::value((QVariant *)&local_30,param_7,uVar16);
              if ((local_28 & 0x3fffffff) != 0) {
                FUN_001f33a4(pQVar14,0x5b);
                QMetaObject::indexOfEnumerator((char *)&QObject::staticQtMetaObject);
                auVar19 = QMetaObject::enumerator(0x4ff2e0);
                iVar8 = (int)local_20;
                local_20 = auVar19;
                lVar13 = QMetaEnum::valueToKey(iVar8);
                if (lVar13 == 0) {
                  FUN_001f33cc(pQVar14,uVar16);
                }
                else {
                  FUN_001f37f0(pQVar14,lVar13);
                }
                FUN_001f33a4(pQVar14,0x3d);
                if (uVar16 == 0x100) {
                  QVariant::toInt((bool *)&local_30);
                  QMetaObject::indexOfEnumerator((char *)&QObject::staticQtMetaObject);
                  auVar19 = QMetaObject::enumerator(0x4ff2e0);
                  local_20 = auVar19;
                  QDebugStateSaver::QDebugStateSaver((QDebugStateSaver *)&local_48,pQVar14);
                  FUN_0021c268(pQVar14);
                  QMetaEnum::valueToKeys(iVar8);
                  FUN_0021c2b0(pQVar14,&local_40);
                  FUN_002016dc(&local_40);
                  QDebugStateSaver::~QDebugStateSaver((QDebugStateSaver *)&local_48);
                }
                else {
                  QVariant::toString();
                  FUN_001f33f4(pQVar14,local_20);
                  FUN_001f37ac(local_20);
                }
                FUN_001f37f0(pQVar14,&DAT_00422a44);
              }
              QVariant::~QVariant((QVariant *)&local_30);
            }
            uVar16 = uVar16 << 1;
            local_88 = local_88 + -1;
          } while (local_88 != 0);
          FUN_001f37f0(pQVar14,&DAT_00422a47);
          QDebugStateSaver::~QDebugStateSaver((QDebugStateSaver *)aQStack_50);
          goto LAB_0021ba1c;
        }
        if (uVar1 < 0xcf) {
          uVar9 = FUN_001f37f0(param_6,"QExposeEvent(");
          FUN_001f3358(&local_30,uVar9);
          param_7 = param_7 + 0x18;
          goto LAB_0021b504;
        }
        if (uVar1 == 0xd6) {
          FUN_001f37f0(param_6,"QApplicationStateChangeEvent(");
          uVar15 = QApplicationStateChangeEvent::applicationState
                             ((QApplicationStateChangeEvent *)param_7);
          goto LAB_0021ad3c;
        }
        if (uVar1 == 0xd9) {
          FUN_001f37f0(param_6,"QPlatformSurfaceEvent(surfaceEventType=");
          if (*(int *)(param_7 + 0x14) == 0) {
            pcVar12 = "SurfaceCreated";
          }
          else {
            if (*(int *)(param_7 + 0x14) != 1) goto LAB_0021b744;
            pcVar12 = "SurfaceAboutToBeDestroyed";
          }
          goto LAB_0021b954;
        }
      }
LAB_0021ac10:
      uVar9 = FUN_0021768c(uVar1);
      uVar9 = FUN_001f37f0(param_6,uVar9);
      FUN_001f33a4(uVar9,0x28);
      FUN_00219f30(param_6,uVar1);
      puVar10 = (undefined8 *)FUN_001f37f0(param_6,&DAT_00437081);
      QTextStream::operator<<((QTextStream *)*puVar10,param_7);
      plVar11 = (long *)FUN_001f3370(puVar10);
    }
LAB_0021b74c:
    FUN_001f33a4(plVar11,0x29);
  }
LAB_0021aba0:
  FUN_001f3358(param_1,param_6);
  QDebugStateSaver::~QDebugStateSaver(aQStack_78);
  return param_1;
}

