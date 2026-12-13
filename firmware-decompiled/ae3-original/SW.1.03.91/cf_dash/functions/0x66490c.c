// 功能：功能未能确认；可见对 std::__cxx11::string::compare、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_0066490c
// address: 0x66490c
// body: available
// range: 0x66490c-0x665123 inclusive
// range: 0x665190-0x6651af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x665120 to 0x42e690 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QArrayData * FUN_0066490c(long param_1,int param_2,string *param_3)

{
  char *pcVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  QArrayData *pQVar7;
  size_t sVar8;
  uint *puVar9;
  long lVar10;
  QString *extraout_x1;
  ulong uVar11;
  QString *pQVar12;
  QArrayData *extraout_x8;
  undefined8 uVar13;
  long lVar14;
  QVariant *pQVar15;
  long lVar16;
  QArrayData *pQStack_a8;
  QArrayData *pQStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  QArrayData *local_40;
  QArrayData *local_38;
  QArrayData *local_30;
  QArrayData *local_28;
  QArrayData *local_20;
  int iStack_18;
  QArrayData aQStack_10 [16];
  
  pQVar7 = (QArrayData *)
           _mmi_vlog(6,"SystemInfoPage",0x17,"show about onSystemIdUpdated %d, %s",param_2,
                     *(undefined8 *)param_3);
  if (param_2 == 6) {
    local_40 = (QArrayData *)&QArrayData::shared_null;
    if (3 < *(ulong *)(param_3 + 8)) {
      local_20 = aQStack_10;
                    /* try { // try from 00664de4 to 00664e27 has its CatchHandler @ 00665160 */
      FUN_00663220((string *)&local_20,*(long *)param_3,*(long *)param_3 + 3);
      iVar6 = std::__cxx11::string::compare((string *)&local_20,"SW.");
      if (iVar6 != 0) {
        if (local_20 != aQStack_10) {
          operator_delete(local_20);
        }
        goto LAB_00664a24;
      }
      if (local_20 != aQStack_10) {
        operator_delete(local_20);
      }
      local_38 = (QArrayData *)QString::fromAscii_helper("V",1);
      uVar11 = *(ulong *)(param_3 + 8);
      if (uVar11 < 3) {
                    /* try { // try from 00665100 to 00665103 has its CatchHandler @ 00665104 */
        uVar13 = std::__throw_out_of_range_fmt
                           ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                            "basic_string::substr",3,uVar11);
                    /* catch() { ... } // from try @ 00664e50 with catch @ 00665104
                       catch() { ... } // from try @ 00665100 with catch @ 00665104 */
        QString::~QString((QString *)&local_38);
        QString::~QString((QString *)&local_40);
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar13);
      }
      local_20 = aQStack_10;
                    /* try { // try from 00664e50 to 00664e53 has its CatchHandler @ 00665104 */
      FUN_00663220((string *)&local_20,*(long *)param_3 + 3,*(long *)param_3 + uVar11);
      pQVar7 = local_20;
      if (local_20 != (QArrayData *)0x0 && iStack_18 == -1) {
        sVar8 = strlen((char *)local_20);
        iStack_18 = (int)sVar8;
      }
                    /* try { // try from 00664e80 to 00664e83 has its CatchHandler @ 00665158 */
      QString::fromUtf8_helper((char *)pQVar7,iStack_18);
      local_30 = local_38;
      if (1 < *(int *)local_38 + 1U) {
        do {
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_38,0x10);
          if (bVar3) {
            *(int *)local_38 = *(int *)local_38 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
      }
                    /* try { // try from 00664ea8 to 00664eab has its CatchHandler @ 00665124 */
      QString::append((QString *)&local_30);
      QString::operator=((QString *)&local_40,(QString *)&local_30);
      if (*(int *)local_30 == 0) {
LAB_00664ee8:
        QArrayData::deallocate(local_30,2,8);
      }
      else if (*(int *)local_30 != -1) {
        do {
          iVar6 = *(int *)local_30;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_30,0x10);
          if (bVar3) {
            *(int *)local_30 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 + -1 == 0) goto LAB_00664ee8;
      }
      if (*(int *)local_28 == 0) {
LAB_00664f20:
        QArrayData::deallocate(local_28,2,8);
      }
      else if (*(int *)local_28 != -1) {
        do {
          iVar6 = *(int *)local_28;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
          if (bVar3) {
            *(int *)local_28 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 + -1 == 0) goto LAB_00664f20;
      }
      if (local_20 != aQStack_10) {
        operator_delete(local_20);
      }
      if (*(int *)local_38 == 0) {
LAB_00664f70:
        QArrayData::deallocate(local_38,2,8);
      }
      else if (*(int *)local_38 != -1) {
        do {
          iVar6 = *(int *)local_38;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_38,0x10);
          if (bVar3) {
            *(int *)local_38 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 + -1 == 0) goto LAB_00664f70;
      }
      goto LAB_00664aa0;
    }
LAB_00664a24:
    iVar6 = std::__cxx11::string::compare(param_3,"UNKNOWN");
    if (iVar6 == 0) {
                    /* try { // try from 00664a4c to 00664ab3 has its CatchHandler @ 00665160 */
      QString::fromUtf8_helper(&DAT_006e5830,0x12);
      pQVar7 = local_40;
      local_40 = local_20;
      local_20 = pQVar7;
      if (*(int *)pQVar7 == 0) {
LAB_00664a88:
        QArrayData::deallocate(pQVar7,2,8);
      }
      else if (*(int *)pQVar7 != -1) {
        do {
          iVar6 = *(int *)pQVar7;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
          if (bVar3) {
            *(int *)pQVar7 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 + -1 == 0) goto LAB_00664a88;
      }
    }
    else {
      pcVar1 = *(char **)param_3;
      iVar6 = (int)*(undefined8 *)(param_3 + 8);
      if (pcVar1 != (char *)0x0 && iVar6 == -1) {
        sVar8 = strlen(pcVar1);
        iVar6 = (int)sVar8;
      }
                    /* try { // try from 00664b5c to 00664b5f has its CatchHandler @ 00665160 */
      QString::fromUtf8_helper(pcVar1,iVar6);
      pQVar7 = local_40;
      local_40 = local_28;
      local_28 = pQVar7;
      if (*(int *)pQVar7 == 0) {
LAB_00664b98:
        QArrayData::deallocate(pQVar7,2,8);
      }
      else if (*(int *)pQVar7 != -1) {
        do {
          iVar6 = *(int *)pQVar7;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
          if (bVar3) {
            *(int *)pQVar7 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 + -1 == 0) goto LAB_00664b98;
      }
    }
LAB_00664aa0:
    uVar13 = *(undefined8 *)(param_1 + 8);
    local_20 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6ab0,0xf);
                    /* try { // try from 00664ac8 to 00664acb has its CatchHandler @ 00665188 */
    FUN_00663ce0(uVar13,&local_20,&local_40);
    if (*(int *)local_20 == 0) {
LAB_00664fa8:
      QArrayData::deallocate(local_20,2,8);
    }
    else if (*(int *)local_20 != -1) {
      do {
        iVar6 = *(int *)local_20;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_20,0x10);
        if (bVar3) {
          *(int *)local_20 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar6 + -1 == 0) goto LAB_00664fa8;
    }
    if (*(int *)local_40 == 0) goto LAB_00664f84;
    if (*(int *)local_40 == -1) {
      return local_40;
    }
    do {
      iVar6 = *(int *)local_40 + -1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_40,0x10);
      if (bVar3) {
        *(int *)local_40 = iVar6;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  else {
    if (param_2 != 7) {
      return pQVar7;
    }
    local_40 = (QArrayData *)&QArrayData::shared_null;
    if (3 < *(ulong *)(param_3 + 8)) {
      local_20 = aQStack_10;
                    /* try { // try from 00664bcc to 00664c0f has its CatchHandler @ 00665184 */
      FUN_00663220((string *)&local_20,*(long *)param_3,*(long *)param_3 + 3);
      iVar6 = std::__cxx11::string::compare((string *)&local_20,"SW.");
      if (iVar6 != 0) {
        if (local_20 != aQStack_10) {
          operator_delete(local_20);
        }
        goto LAB_0066498c;
      }
      if (local_20 != aQStack_10) {
        operator_delete(local_20);
      }
      local_38 = (QArrayData *)QString::fromAscii_helper("V",1);
      uVar11 = *(ulong *)(param_3 + 8);
      if (uVar11 < 3) {
        pQVar12 = (QString *)0x3;
                    /* try { // try from 006651a8 to 006651ab has its CatchHandler @ 0066518c */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",3
                   ,uVar11);
        *(undefined8 **)extraout_x8 = &QMapDataBase::shared_null;
        QVariant::QVariant((QVariant *)&pQStack_a0,extraout_x1);
        pQStack_a8 = (QArrayData *)QString::fromAscii_helper("label",5);
        puVar9 = *(uint **)extraout_x8;
        if (1 < *puVar9) {
          FUN_005c0c70(extraout_x8);
          puVar9 = *(uint **)extraout_x8;
        }
        lVar16 = *(long *)(puVar9 + 4);
        lVar14 = 0;
        if (*(long *)(puVar9 + 4) == 0) {
LAB_0066545c:
          uStack_90 = 0;
          uStack_88 = 0x80000000;
          if (1 < *puVar9) {
            FUN_005c0c70(extraout_x8);
            puVar9 = *(uint **)extraout_x8;
          }
          lVar16 = *(long *)(puVar9 + 4);
          if (lVar16 == 0) {
            cVar4 = (char)puVar9 + '\b';
LAB_00665500:
            lVar16 = QMapDataBase::createNode((int)puVar9,0x30,(QMapNodeBase *)0x8,(bool)cVar4);
            *(QArrayData **)(lVar16 + 0x18) = pQStack_a8;
            if (1 < *(int *)pQStack_a8 + 1U) {
              do {
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pQStack_a8,0x10);
                if (bVar3) {
                  *(int *)pQStack_a8 = *(int *)pQStack_a8 + 1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
            }
            pQVar15 = (QVariant *)(lVar16 + 0x20);
            QVariant::QVariant(pQVar15,(QVariant *)&uStack_90);
          }
          else {
            lVar14 = 0;
            cVar4 = operator<((QString *)(lVar16 + 0x18),(QString *)&pQStack_a8);
            while( true ) {
              if (cVar4 == '\0') {
                lVar10 = *(long *)(lVar16 + 8);
                lVar14 = lVar16;
              }
              else {
                lVar10 = *(long *)(lVar16 + 0x10);
              }
              if (lVar10 == 0) break;
              cVar4 = operator<((QString *)(lVar10 + 0x18),(QString *)&pQStack_a8);
              lVar16 = lVar10;
            }
            cVar4 = (char)lVar16;
            if ((lVar14 == 0) ||
               (cVar5 = operator<((QString *)&pQStack_a8,(QString *)(lVar14 + 0x18)), cVar5 != '\0')
               ) {
              puVar9 = *(uint **)extraout_x8;
              goto LAB_00665500;
            }
            pQVar15 = (QVariant *)(lVar14 + 0x20);
            QVariant::operator=(pQVar15,(QVariant *)&uStack_90);
          }
          QVariant::~QVariant((QVariant *)&uStack_90);
        }
        else {
          do {
            while (lVar10 = lVar16,
                  cVar4 = operator<((QString *)(lVar10 + 0x18),(QString *)&pQStack_a8),
                  cVar4 != '\0') {
              lVar16 = *(long *)(lVar10 + 0x10);
              if (*(long *)(lVar10 + 0x10) == 0) goto LAB_00665248;
            }
            lVar16 = *(long *)(lVar10 + 8);
            lVar14 = lVar10;
          } while (*(long *)(lVar10 + 8) != 0);
LAB_00665248:
          if (lVar14 == 0) {
LAB_00665458:
            puVar9 = *(uint **)extraout_x8;
            goto LAB_0066545c;
          }
          pQVar15 = (QVariant *)(lVar14 + 0x20);
          cVar4 = operator<((QString *)&pQStack_a8,(QString *)(lVar14 + 0x18));
          if (cVar4 != '\0') goto LAB_00665458;
        }
        uStack_80 = *(undefined8 *)pQVar15;
        uVar2 = *(uint *)(pQVar15 + 8);
        *(QArrayData **)pQVar15 = pQStack_a0;
        *(undefined4 *)(pQVar15 + 8) = uStack_98;
        uStack_78._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
        uStack_78 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                             ((byte)pQVar15[0xb] >> 6 & 1) << 6 | (byte)pQVar15[0xb] & 0x80,
                             (undefined3)uStack_78);
        uStack_98 = uStack_78;
        pQStack_a0 = (QArrayData *)uStack_80;
        if (*(int *)pQStack_a8 == 0) {
LAB_00665448:
          QArrayData::deallocate(pQStack_a8,2,8);
        }
        else if (*(int *)pQStack_a8 != -1) {
          do {
            iVar6 = *(int *)pQStack_a8;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQStack_a8,0x10);
            if (bVar3) {
              *(int *)pQStack_a8 = iVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar6 + -1 == 0) goto LAB_00665448;
        }
        QVariant::~QVariant((QVariant *)&pQStack_a0);
        QVariant::QVariant((QVariant *)&uStack_90,pQVar12);
        pQStack_a0 = (QArrayData *)QString::fromAscii_helper("value",5);
        puVar9 = *(uint **)extraout_x8;
        if (1 < *puVar9) {
          FUN_005c0c70(extraout_x8);
          puVar9 = *(uint **)extraout_x8;
        }
        lVar16 = *(long *)(puVar9 + 4);
        lVar14 = 0;
        if (*(long *)(puVar9 + 4) == 0) {
LAB_00665560:
          uStack_80 = 0;
          uStack_78 = 0x80000000;
          if (1 < *puVar9) {
            FUN_005c0c70(extraout_x8);
            puVar9 = *(uint **)extraout_x8;
          }
          lVar16 = *(long *)(puVar9 + 4);
          if (lVar16 == 0) {
            cVar4 = (char)puVar9 + '\b';
LAB_00665600:
            lVar16 = QMapDataBase::createNode((int)puVar9,0x30,(QMapNodeBase *)0x8,(bool)cVar4);
            *(QArrayData **)(lVar16 + 0x18) = pQStack_a0;
            if (1 < *(int *)pQStack_a0 + 1U) {
              do {
                cVar4 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pQStack_a0,0x10);
                if (bVar3) {
                  *(int *)pQStack_a0 = *(int *)pQStack_a0 + 1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
            }
            pQVar15 = (QVariant *)(lVar16 + 0x20);
            QVariant::QVariant(pQVar15,(QVariant *)&uStack_80);
          }
          else {
            lVar14 = 0;
            cVar4 = operator<((QString *)(lVar16 + 0x18),(QString *)&pQStack_a0);
            while( true ) {
              if (cVar4 == '\0') {
                lVar10 = *(long *)(lVar16 + 8);
                lVar14 = lVar16;
              }
              else {
                lVar10 = *(long *)(lVar16 + 0x10);
              }
              if (lVar10 == 0) break;
              cVar4 = operator<((QString *)(lVar10 + 0x18),(QString *)&pQStack_a0);
              lVar16 = lVar10;
            }
            cVar4 = (char)lVar16;
            if ((lVar14 == 0) ||
               (cVar5 = operator<((QString *)&pQStack_a0,(QString *)(lVar14 + 0x18)), cVar5 != '\0')
               ) {
              puVar9 = *(uint **)extraout_x8;
              goto LAB_00665600;
            }
            pQVar15 = (QVariant *)(lVar14 + 0x20);
            QVariant::operator=(pQVar15,(QVariant *)&uStack_80);
          }
          QVariant::~QVariant((QVariant *)&uStack_80);
        }
        else {
          do {
            while (lVar10 = lVar16,
                  cVar4 = operator<((QString *)(lVar10 + 0x18),(QString *)&pQStack_a0),
                  cVar4 != '\0') {
              lVar16 = *(long *)(lVar10 + 0x10);
              if (*(long *)(lVar10 + 0x10) == 0) goto LAB_00665358;
            }
            lVar16 = *(long *)(lVar10 + 8);
            lVar14 = lVar10;
          } while (*(long *)(lVar10 + 8) != 0);
LAB_00665358:
          if (lVar14 == 0) {
LAB_0066555c:
            puVar9 = *(uint **)extraout_x8;
            goto LAB_00665560;
          }
          pQVar15 = (QVariant *)(lVar14 + 0x20);
          cVar4 = operator<((QString *)&pQStack_a0,(QString *)(lVar14 + 0x18));
          if (cVar4 != '\0') goto LAB_0066555c;
        }
        uStack_80 = *(undefined8 *)pQVar15;
        uVar2 = *(uint *)(pQVar15 + 8);
        *(undefined8 *)pQVar15 = uStack_90;
        *(undefined4 *)(pQVar15 + 8) = uStack_88;
        uStack_78._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
        uStack_78 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                             ((byte)pQVar15[0xb] >> 6 & 1) << 6 | (byte)pQVar15[0xb] & 0x80,
                             (undefined3)uStack_78);
        uStack_88 = uStack_78;
        uStack_90 = uStack_80;
        if (*(int *)pQStack_a0 != 0) {
          if (*(int *)pQStack_a0 == -1) goto LAB_006653f0;
          do {
            iVar6 = *(int *)pQStack_a0;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQStack_a0,0x10);
            if (bVar3) {
              *(int *)pQStack_a0 = iVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar6 + -1 != 0) goto LAB_006653f0;
        }
        QArrayData::deallocate(pQStack_a0,2,8);
LAB_006653f0:
        QVariant::~QVariant((QVariant *)&uStack_90);
        return extraout_x8;
      }
      local_20 = aQStack_10;
                    /* try { // try from 00664c38 to 00664c3b has its CatchHandler @ 0066518c */
      FUN_00663220((string *)&local_20,*(long *)param_3 + 3,*(long *)param_3 + uVar11);
      pQVar7 = local_20;
      if (local_20 != (QArrayData *)0x0 && iStack_18 == -1) {
        sVar8 = strlen((char *)local_20);
        iStack_18 = (int)sVar8;
      }
                    /* try { // try from 00664c68 to 00664c6b has its CatchHandler @ 00665168 */
      QString::fromUtf8_helper((char *)pQVar7,iStack_18);
      local_30 = local_38;
      if (1 < *(int *)local_38 + 1U) {
        do {
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_38,0x10);
          if (bVar3) {
            *(int *)local_38 = *(int *)local_38 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
      }
                    /* try { // try from 00664c90 to 00664c93 has its CatchHandler @ 0066516c */
      QString::append((QString *)&local_30);
      QString::operator=((QString *)&local_40,(QString *)&local_30);
      if (*(int *)local_30 == 0) {
LAB_006650b0:
        QArrayData::deallocate(local_30,2,8);
      }
      else if (*(int *)local_30 != -1) {
        do {
          iVar6 = *(int *)local_30;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_30,0x10);
          if (bVar3) {
            *(int *)local_30 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 + -1 == 0) goto LAB_006650b0;
      }
      if (*(int *)local_28 == 0) {
LAB_006650c8:
        QArrayData::deallocate(local_28,2,8);
      }
      else if (*(int *)local_28 != -1) {
        do {
          iVar6 = *(int *)local_28;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
          if (bVar3) {
            *(int *)local_28 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 + -1 == 0) goto LAB_006650c8;
      }
      if (local_20 != aQStack_10) {
        operator_delete(local_20);
      }
      if (*(int *)local_38 == 0) {
LAB_00665098:
        QArrayData::deallocate(local_38,2,8);
      }
      else if (*(int *)local_38 != -1) {
        do {
          iVar6 = *(int *)local_38;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_38,0x10);
          if (bVar3) {
            *(int *)local_38 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 + -1 == 0) goto LAB_00665098;
      }
      goto LAB_00664d30;
    }
LAB_0066498c:
    iVar6 = std::__cxx11::string::compare(param_3,"UNKNOWN");
    if (iVar6 == 0) {
                    /* try { // try from 006649b4 to 006649b7 has its CatchHandler @ 00665184 */
      QString::fromUtf8_helper(&DAT_006e5830,0x12);
      pQVar7 = local_40;
      local_40 = local_20;
      local_20 = pQVar7;
      if (*(int *)pQVar7 == 0) {
LAB_006649f0:
        QArrayData::deallocate(pQVar7,2,8);
      }
      else if (*(int *)pQVar7 != -1) {
        do {
          iVar6 = *(int *)pQVar7;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
          if (bVar3) {
            *(int *)pQVar7 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 + -1 == 0) goto LAB_006649f0;
      }
    }
    else {
      pcVar1 = *(char **)param_3;
      iVar6 = (int)*(undefined8 *)(param_3 + 8);
      if (pcVar1 != (char *)0x0 && iVar6 == -1) {
        sVar8 = strlen(pcVar1);
        iVar6 = (int)sVar8;
      }
                    /* try { // try from 00664fe4 to 00664fe7 has its CatchHandler @ 00665184 */
      QString::fromUtf8_helper(pcVar1,iVar6);
      pQVar7 = local_40;
      local_40 = local_28;
      local_28 = pQVar7;
      if (*(int *)pQVar7 == 0) {
LAB_00665020:
        QArrayData::deallocate(pQVar7,2,8);
      }
      else if (*(int *)pQVar7 != -1) {
        do {
          iVar6 = *(int *)pQVar7;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
          if (bVar3) {
            *(int *)pQVar7 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 + -1 == 0) goto LAB_00665020;
      }
    }
LAB_00664d30:
    uVar13 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 00664d40 to 00664d43 has its CatchHandler @ 00665184 */
    local_20 = (QArrayData *)QString::fromAscii_helper(&DAT_006e6ac0,0xf);
                    /* try { // try from 00664d58 to 00664d5b has its CatchHandler @ 00665170 */
    FUN_00663ce0(uVar13,&local_20,&local_40);
    if (*(int *)local_20 == 0) {
LAB_00665080:
      QArrayData::deallocate(local_20,2,8);
    }
    else if (*(int *)local_20 != -1) {
      do {
        iVar6 = *(int *)local_20;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_20,0x10);
        if (bVar3) {
          *(int *)local_20 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar6 + -1 == 0) goto LAB_00665080;
    }
    if (*(int *)local_40 == 0) goto LAB_00664f84;
    if (*(int *)local_40 == -1) {
      return local_40;
    }
    do {
      iVar6 = *(int *)local_40 + -1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_40,0x10);
      if (bVar3) {
        *(int *)local_40 = iVar6;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  if (iVar6 != 0) {
    return local_40;
  }
LAB_00664f84:
  pQVar7 = (QArrayData *)QArrayData::deallocate(local_40,2,8);
  return pQVar7;
}

