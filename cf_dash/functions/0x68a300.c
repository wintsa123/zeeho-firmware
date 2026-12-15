// 功能：功能未能确认；可见对 QHashData::free_helper、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_0068a300
// address: 0x68a300
// body: available
// range: 0x68a300-0x68ad6f inclusive
// range: 0x68ad94-0x68ad9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0068a300(long param_1)

{
  _func_void_Node_ptr_void_ptr *p_Var1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  QMapNodeBase *pQVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  _func_void_Node_ptr *p_Var12;
  long lVar13;
  _func_void_Node_ptr_void_ptr *p_Var14;
  ulong uVar15;
  int *piVar16;
  _func_void_Node_ptr_void_ptr *p_Var17;
  undefined8 *puVar18;
  long lVar19;
  QVariant *this;
  long lVar20;
  int iVar21;
  _func_void_Node_ptr_void_ptr *p_Var22;
  long lVar23;
  QMapNodeBase *local_28;
  QArrayData *local_20;
  QArrayData *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  p_Var1 = (_func_void_Node_ptr_void_ptr *)(param_1 + 0x58);
  p_Var12 = *(_func_void_Node_ptr **)(param_1 + 0x58);
  *(undefined8 **)(param_1 + 0x58) = &QHashData::shared_null;
  pcVar2 = p_Var12 + 0x10;
  if (*(int *)pcVar2 == 0) {
LAB_0068aba8:
    QHashData::free_helper(p_Var12);
  }
  else if (*(int *)pcVar2 != -1) {
    do {
      iVar21 = *(int *)pcVar2;
      cVar8 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar2,0x10);
      if (bVar5) {
        *(int *)pcVar2 = iVar21 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (iVar21 + -1 == 0) goto LAB_0068aba8;
  }
  if (_qt_metacast != 0) {
    if (_qt_metacast == -1) goto LAB_0068a388;
    do {
      iVar21 = _qt_metacast + -1;
      cVar8 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x108c088,0x10);
      if (bVar5) {
        cVar8 = ExclusiveMonitorsStatus();
        _qt_metacast = iVar21;
      }
    } while (cVar8 != '\0');
    if (iVar21 != 0) goto LAB_0068a388;
  }
  QHashData::free_helper((_func_void_Node_ptr *)&QHashData::shared_null);
LAB_0068a388:
  iVar21 = 0;
LAB_0068a3a8:
  do {
    local_18 = (QArrayData *)0xffffffffffffffff;
    local_10 = 0;
    local_8 = 0;
    iVar10 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))
                       (*(long **)(param_1 + 0x28),(QVariant *)&local_18);
    if (iVar10 <= iVar21) {
      return;
    }
    FUN_0068f818(&local_28,*(undefined8 *)(param_1 + 0x28),iVar21);
                    /* try { // try from 0068a3ec to 0068a43b has its CatchHandler @ 0068ad70 */
    local_18 = (QArrayData *)QString::fromAscii_helper("type",4);
    lVar13 = FUN_0060cf70(local_28,(QVariant *)&local_18);
    if (*(int *)local_18 == 0) {
LAB_0068aa20:
      QArrayData::deallocate(local_18,2,8);
    }
    else if (*(int *)local_18 != -1) {
      do {
        iVar10 = *(int *)local_18;
        cVar8 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_18,0x10);
        if (bVar5) {
          *(int *)local_18 = iVar10 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar10 + -1 == 0) goto LAB_0068aa20;
    }
    if (lVar13 != 0) {
      local_20 = (QArrayData *)QString::fromAscii_helper("type",4);
      if (1 < *(uint *)local_28) {
                    /* try { // try from 0068a454 to 0068a47f has its CatchHandler @ 0068ad84 */
        FUN_005c0c70(&local_28);
      }
      lVar13 = FUN_0060cf70(local_28,(QString *)&local_20);
      if (lVar13 == 0) {
        local_18 = (QArrayData *)0x0;
        local_10 = CONCAT44(local_10._4_4_,0x80000000);
        if (1 < *(uint *)local_28) {
                    /* try { // try from 0068aacc to 0068ab57 has its CatchHandler @ 0068adac */
          FUN_005c0c70(&local_28);
        }
        lVar13 = *(long *)(local_28 + 0x10);
        if (lVar13 == 0) {
          cVar8 = (char)local_28 + '\b';
LAB_0068ab40:
          lVar13 = QMapDataBase::createNode((int)local_28,0x30,(QMapNodeBase *)0x8,(bool)cVar8);
          *(QArrayData **)(lVar13 + 0x18) = local_20;
          if (1 < *(int *)local_20 + 1U) {
            do {
              cVar8 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(local_20,0x10);
              if (bVar5) {
                *(int *)local_20 = *(int *)local_20 + 1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
          }
          this = (QVariant *)(lVar13 + 0x20);
                    /* try { // try from 0068ab84 to 0068ab87 has its CatchHandler @ 0068ad9c */
          QVariant::QVariant(this,(QVariant *)&local_18);
        }
        else {
          cVar8 = operator<((QString *)(lVar13 + 0x18),(QString *)&local_20);
          lVar20 = 0;
          while( true ) {
            if (cVar8 == '\0') {
              lVar23 = *(long *)(lVar13 + 8);
              lVar20 = lVar13;
            }
            else {
              lVar23 = *(long *)(lVar13 + 0x10);
            }
            if (lVar23 == 0) break;
            cVar8 = operator<((QString *)(lVar23 + 0x18),(QString *)&local_20);
            lVar13 = lVar23;
          }
          cVar8 = (char)lVar13;
          if ((lVar20 == 0) ||
             (cVar9 = operator<((QString *)&local_20,(QString *)(lVar20 + 0x18)), cVar9 != '\0'))
          goto LAB_0068ab40;
          this = (QVariant *)(lVar20 + 0x20);
                    /* try { // try from 0068aca0 to 0068aca3 has its CatchHandler @ 0068adac */
          QVariant::operator=(this,(QVariant *)&local_18);
        }
        QVariant::~QVariant((QVariant *)&local_18);
      }
      else {
        this = (QVariant *)(lVar13 + 0x20);
      }
      uVar11 = QVariant::toInt((bool *)this);
      if (*(int *)local_20 == 0) {
LAB_0068aa38:
        QArrayData::deallocate(local_20,2,8);
      }
      else if (*(int *)local_20 != -1) {
        do {
          iVar10 = *(int *)local_20;
          cVar8 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(local_20,0x10);
          if (bVar5) {
            *(int *)local_20 = iVar10 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (iVar10 + -1 == 0) goto LAB_0068aa38;
      }
      p_Var14 = *(_func_void_Node_ptr_void_ptr **)p_Var1;
      if (1 < *(uint *)(p_Var14 + 0x10)) {
                    /* try { // try from 0068a4dc to 0068a5b7 has its CatchHandler @ 0068ad70 */
        p_Var14 = (_func_void_Node_ptr_void_ptr *)
                  QHashData::detach_helper(p_Var14,QHash<int,int>::duplicateNode,0x65ce48,0x18);
        piVar16 = (int *)(*(long *)p_Var1 + 0x10);
        if (*piVar16 == 0) {
LAB_0068a5ac:
          QHashData::free_helper(*(_func_void_Node_ptr **)p_Var1);
        }
        else if (*piVar16 != -1) {
          do {
            iVar10 = *piVar16;
            cVar8 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
            if (bVar5) {
              *piVar16 = iVar10 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar10 + -1 == 0) goto LAB_0068a5ac;
        }
        *(_func_void_Node_ptr_void_ptr **)p_Var1 = p_Var14;
      }
      uVar4 = *(uint *)(p_Var14 + 0x20);
      uVar3 = uVar11 ^ *(uint *)(p_Var14 + 0x24);
      if (uVar4 == 0) {
        p_Var17 = p_Var14;
        p_Var22 = p_Var1;
      }
      else {
        uVar6 = 0;
        if (uVar4 != 0) {
          uVar6 = uVar3 / uVar4;
        }
        uVar15 = (ulong)(uVar3 - uVar6 * uVar4);
        p_Var22 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var14 + 8) + uVar15 * 8);
        for (p_Var17 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var14 + 8) + uVar15 * 8);
            p_Var14 != p_Var17; p_Var17 = *(_func_void_Node_ptr_void_ptr **)p_Var17) {
          if ((uVar3 == *(uint *)(p_Var17 + 8)) && (uVar11 == *(uint *)(p_Var17 + 0xc))) {
            if (p_Var14 != *(_func_void_Node_ptr_void_ptr **)p_Var22) {
              *(int *)(*(_func_void_Node_ptr_void_ptr **)p_Var22 + 0x10) = iVar21;
              goto LAB_0068a57c;
            }
            p_Var17 = p_Var14;
            break;
          }
          p_Var22 = p_Var17;
        }
      }
      if ((int)uVar4 <= *(int *)(p_Var17 + 0x14)) {
                    /* try { // try from 0068abe0 to 0068abe3 has its CatchHandler @ 0068ad70 */
        QHashData::rehash((int)p_Var17);
        p_Var14 = *(_func_void_Node_ptr_void_ptr **)p_Var1;
        uVar4 = *(uint *)(p_Var14 + 0x20);
        p_Var22 = p_Var1;
        if (uVar4 != 0) {
          uVar6 = 0;
          if (uVar4 != 0) {
            uVar6 = uVar3 / uVar4;
          }
          uVar15 = (ulong)(uVar3 - uVar6 * uVar4);
          p_Var22 = (_func_void_Node_ptr_void_ptr *)(*(long *)(p_Var14 + 8) + uVar15 * 8);
          for (p_Var17 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(p_Var14 + 8) + uVar15 * 8);
              (p_Var14 != p_Var17 &&
              ((*(uint *)(p_Var17 + 8) != uVar3 || (uVar11 != *(uint *)(p_Var17 + 0xc)))));
              p_Var17 = *(_func_void_Node_ptr_void_ptr **)p_Var17) {
            p_Var22 = p_Var17;
          }
        }
      }
                    /* try { // try from 0068aa64 to 0068aa67 has its CatchHandler @ 0068ad70 */
      puVar18 = (undefined8 *)QHashData::allocateNode((int)p_Var14);
      *puVar18 = *(undefined8 *)p_Var22;
      *(uint *)(puVar18 + 1) = uVar3;
      *(uint *)((long)puVar18 + 0xc) = uVar11;
      *(int *)(puVar18 + 2) = iVar21;
      *(undefined8 **)p_Var22 = puVar18;
      *(int *)(*(long *)p_Var1 + 0x14) = *(int *)(*(long *)p_Var1 + 0x14) + 1;
    }
LAB_0068a57c:
    pQVar7 = local_28;
    if (*(int *)local_28 == 0) {
LAB_0068a5c0:
      lVar13 = *(long *)(local_28 + 0x10);
      if (lVar13 != 0) {
        piVar16 = *(int **)(lVar13 + 0x18);
        if (*piVar16 == 0) {
LAB_0068ab94:
          QArrayData::deallocate(*(QArrayData **)(lVar13 + 0x18),2,8);
        }
        else if (*piVar16 != -1) {
          do {
            iVar10 = *piVar16;
            cVar8 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
            if (bVar5) {
              *piVar16 = iVar10 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar10 + -1 == 0) goto LAB_0068ab94;
        }
        QVariant::~QVariant((QVariant *)(lVar13 + 0x20));
        lVar20 = *(long *)(lVar13 + 8);
        if (lVar20 != 0) {
          piVar16 = *(int **)(lVar20 + 0x18);
          if (*piVar16 == 0) {
LAB_0068a628:
            QArrayData::deallocate(*(QArrayData **)(lVar20 + 0x18),2,8);
          }
          else if (*piVar16 != -1) {
            do {
              iVar10 = *piVar16;
              cVar8 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
              if (bVar5) {
                *piVar16 = iVar10 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if (iVar10 + -1 == 0) goto LAB_0068a628;
          }
          QVariant::~QVariant((QVariant *)(lVar20 + 0x20));
          lVar23 = *(long *)(lVar20 + 8);
          if (lVar23 != 0) {
            piVar16 = *(int **)(lVar23 + 0x18);
            if (*piVar16 == 0) {
LAB_0068ac80:
              QArrayData::deallocate(*(QArrayData **)(lVar23 + 0x18),2,8);
            }
            else if (*piVar16 != -1) {
              do {
                iVar10 = *piVar16;
                cVar8 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
                if (bVar5) {
                  *piVar16 = iVar10 + -1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              if (iVar10 + -1 == 0) goto LAB_0068ac80;
            }
            QVariant::~QVariant((QVariant *)(lVar23 + 0x20));
            lVar19 = *(long *)(lVar23 + 8);
            if (lVar19 != 0) {
              piVar16 = *(int **)(lVar19 + 0x18);
              if (*piVar16 == 0) {
LAB_0068ad0c:
                QArrayData::deallocate(*(QArrayData **)(lVar19 + 0x18),2,8);
              }
              else if (*piVar16 != -1) {
                do {
                  iVar10 = *piVar16;
                  cVar8 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
                  if (bVar5) {
                    *piVar16 = iVar10 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar10 + -1 == 0) goto LAB_0068ad0c;
              }
              QVariant::~QVariant((QVariant *)(lVar19 + 0x20));
              if (*(long *)(lVar19 + 8) != 0) {
                FUN_005c0150();
              }
              if (*(long *)(lVar19 + 0x10) != 0) {
                FUN_005c0150();
              }
            }
            lVar23 = *(long *)(lVar23 + 0x10);
            if (lVar23 != 0) {
              piVar16 = *(int **)(lVar23 + 0x18);
              if (*piVar16 == 0) {
LAB_0068acd0:
                QArrayData::deallocate(*(QArrayData **)(lVar23 + 0x18),2,8);
              }
              else if (*piVar16 != -1) {
                do {
                  iVar10 = *piVar16;
                  cVar8 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
                  if (bVar5) {
                    *piVar16 = iVar10 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar10 + -1 == 0) goto LAB_0068acd0;
              }
              QVariant::~QVariant((QVariant *)(lVar23 + 0x20));
              if (*(long *)(lVar23 + 8) != 0) {
                FUN_005c0150();
              }
              if (*(long *)(lVar23 + 0x10) != 0) {
                FUN_005c0150();
              }
            }
          }
          lVar20 = *(long *)(lVar20 + 0x10);
          if (lVar20 != 0) {
            piVar16 = *(int **)(lVar20 + 0x18);
            if (*piVar16 == 0) {
LAB_0068ac58:
              QArrayData::deallocate(*(QArrayData **)(lVar20 + 0x18),2,8);
            }
            else if (*piVar16 != -1) {
              do {
                iVar10 = *piVar16;
                cVar8 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
                if (bVar5) {
                  *piVar16 = iVar10 + -1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              if (iVar10 + -1 == 0) goto LAB_0068ac58;
            }
            QVariant::~QVariant((QVariant *)(lVar20 + 0x20));
            lVar23 = *(long *)(lVar20 + 8);
            if (lVar23 != 0) {
              piVar16 = *(int **)(lVar23 + 0x18);
              if (*piVar16 == 0) {
LAB_0068acf8:
                QArrayData::deallocate(*(QArrayData **)(lVar23 + 0x18),2,8);
              }
              else if (*piVar16 != -1) {
                do {
                  iVar10 = *piVar16;
                  cVar8 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
                  if (bVar5) {
                    *piVar16 = iVar10 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar10 + -1 == 0) goto LAB_0068acf8;
              }
              QVariant::~QVariant((QVariant *)(lVar23 + 0x20));
              if (*(long *)(lVar23 + 8) != 0) {
                FUN_005c0150();
              }
              if (*(long *)(lVar23 + 0x10) != 0) {
                FUN_005c0150();
              }
            }
            lVar20 = *(long *)(lVar20 + 0x10);
            if (lVar20 != 0) {
              piVar16 = *(int **)(lVar20 + 0x18);
              if (*piVar16 == 0) {
LAB_0068ad3c:
                QArrayData::deallocate(*(QArrayData **)(lVar20 + 0x18),2,8);
              }
              else if (*piVar16 != -1) {
                do {
                  iVar10 = *piVar16;
                  cVar8 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
                  if (bVar5) {
                    *piVar16 = iVar10 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar10 + -1 == 0) goto LAB_0068ad3c;
              }
              QVariant::~QVariant((QVariant *)(lVar20 + 0x20));
              if (*(long *)(lVar20 + 8) != 0) {
                FUN_005c0150();
              }
              if (*(long *)(lVar20 + 0x10) != 0) {
                FUN_005c0150();
              }
            }
          }
        }
        lVar13 = *(long *)(lVar13 + 0x10);
        if (lVar13 != 0) {
          piVar16 = *(int **)(lVar13 + 0x18);
          if (*piVar16 == 0) {
LAB_0068a830:
            QArrayData::deallocate(*(QArrayData **)(lVar13 + 0x18),2,8);
          }
          else if (*piVar16 != -1) {
            do {
              iVar10 = *piVar16;
              cVar8 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
              if (bVar5) {
                *piVar16 = iVar10 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if (iVar10 + -1 == 0) goto LAB_0068a830;
          }
          QVariant::~QVariant((QVariant *)(lVar13 + 0x20));
          lVar20 = *(long *)(lVar13 + 8);
          if (lVar20 != 0) {
            piVar16 = *(int **)(lVar20 + 0x18);
            if (*piVar16 == 0) {
LAB_0068ac6c:
              QArrayData::deallocate(*(QArrayData **)(lVar20 + 0x18),2,8);
            }
            else if (*piVar16 != -1) {
              do {
                iVar10 = *piVar16;
                cVar8 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
                if (bVar5) {
                  *piVar16 = iVar10 + -1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              if (iVar10 + -1 == 0) goto LAB_0068ac6c;
            }
            QVariant::~QVariant((QVariant *)(lVar20 + 0x20));
            lVar23 = *(long *)(lVar20 + 8);
            if (lVar23 != 0) {
              piVar16 = *(int **)(lVar23 + 0x18);
              if (*piVar16 == 0) {
LAB_0068ace4:
                QArrayData::deallocate(*(QArrayData **)(lVar23 + 0x18),2,8);
              }
              else if (*piVar16 != -1) {
                do {
                  iVar10 = *piVar16;
                  cVar8 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
                  if (bVar5) {
                    *piVar16 = iVar10 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar10 + -1 == 0) goto LAB_0068ace4;
              }
              QVariant::~QVariant((QVariant *)(lVar23 + 0x20));
              if (*(long *)(lVar23 + 8) != 0) {
                FUN_005c0150();
              }
              if (*(long *)(lVar23 + 0x10) != 0) {
                FUN_005c0150();
              }
            }
            lVar20 = *(long *)(lVar20 + 0x10);
            if (lVar20 != 0) {
              piVar16 = *(int **)(lVar20 + 0x18);
              if (*piVar16 == 0) {
LAB_0068ad50:
                QArrayData::deallocate(*(QArrayData **)(lVar20 + 0x18),2,8);
              }
              else if (*piVar16 != -1) {
                do {
                  iVar10 = *piVar16;
                  cVar8 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
                  if (bVar5) {
                    *piVar16 = iVar10 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar10 + -1 == 0) goto LAB_0068ad50;
              }
              QVariant::~QVariant((QVariant *)(lVar20 + 0x20));
              if (*(long *)(lVar20 + 8) != 0) {
                FUN_005c0150();
              }
              if (*(long *)(lVar20 + 0x10) != 0) {
                FUN_005c0150();
              }
            }
          }
          lVar13 = *(long *)(lVar13 + 0x10);
          if (lVar13 != 0) {
            piVar16 = *(int **)(lVar13 + 0x18);
            if (*piVar16 == 0) {
LAB_0068ac44:
              QArrayData::deallocate(*(QArrayData **)(lVar13 + 0x18),2,8);
            }
            else if (*piVar16 != -1) {
              do {
                iVar10 = *piVar16;
                cVar8 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
                if (bVar5) {
                  *piVar16 = iVar10 + -1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              if (iVar10 + -1 == 0) goto LAB_0068ac44;
            }
            QVariant::~QVariant((QVariant *)(lVar13 + 0x20));
            lVar20 = *(long *)(lVar13 + 8);
            if (lVar20 != 0) {
              piVar16 = *(int **)(lVar20 + 0x18);
              if (*piVar16 == 0) {
LAB_0068acbc:
                QArrayData::deallocate(*(QArrayData **)(lVar20 + 0x18),2,8);
              }
              else if (*piVar16 != -1) {
                do {
                  iVar10 = *piVar16;
                  cVar8 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
                  if (bVar5) {
                    *piVar16 = iVar10 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar10 + -1 == 0) goto LAB_0068acbc;
              }
              QVariant::~QVariant((QVariant *)(lVar20 + 0x20));
              if (*(long *)(lVar20 + 8) != 0) {
                FUN_005c0150();
              }
              if (*(long *)(lVar20 + 0x10) != 0) {
                FUN_005c0150();
              }
            }
            lVar13 = *(long *)(lVar13 + 0x10);
            if (lVar13 != 0) {
              piVar16 = *(int **)(lVar13 + 0x18);
              if (*piVar16 == 0) {
LAB_0068aca8:
                QArrayData::deallocate(*(QArrayData **)(lVar13 + 0x18),2,8);
              }
              else if (*piVar16 != -1) {
                do {
                  iVar10 = *piVar16;
                  cVar8 = '\x01';
                  bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
                  if (bVar5) {
                    *piVar16 = iVar10 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (iVar10 + -1 == 0) goto LAB_0068aca8;
              }
              QVariant::~QVariant((QVariant *)(lVar13 + 0x20));
              if (*(long *)(lVar13 + 8) != 0) {
                FUN_005c0150();
              }
              if (*(long *)(lVar13 + 0x10) != 0) {
                FUN_005c0150();
              }
            }
          }
        }
        QMapDataBase::freeTree(pQVar7,(int)*(undefined8 *)(pQVar7 + 0x10));
      }
      iVar21 = iVar21 + 1;
      QMapDataBase::freeData((QMapDataBase *)pQVar7);
      goto LAB_0068a3a8;
    }
    if (*(int *)local_28 != -1) {
      do {
        iVar10 = *(int *)local_28;
        cVar8 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar5) {
          *(int *)local_28 = iVar10 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      if (iVar10 + -1 == 0) goto LAB_0068a5c0;
    }
    iVar21 = iVar21 + 1;
  } while( true );
}

