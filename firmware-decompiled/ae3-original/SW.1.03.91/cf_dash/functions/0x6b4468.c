// 功能：功能未能确认；可见对 memcmp、QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_006b4468
// address: 0x6b4468
// body: available
// range: 0x6b4468-0x6b4bdb inclusive
// range: 0x6b4c5c-0x6b4c63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b4468(void)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  undefined8 uVar3;
  undefined8 uVar4;
  QTextStream QVar5;
  char cVar6;
  QTextStream *pQVar7;
  QTextStream *pQVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  _Rb_tree_node_base *p_Var13;
  size_t sVar14;
  int iVar15;
  bool bVar16;
  long lVar17;
  ulong uVar18;
  _Rb_tree_node_base *p_Var19;
  _Rb_tree_node_base *p_Var20;
  ulong uVar21;
  long lVar22;
  undefined1 auVar23 [16];
  QTextStream *local_98;
  QTextStream *local_90;
  QArrayData *local_88;
  QArrayData *local_80;
  QArrayData *local_78;
  QArrayData *local_70;
  QArrayData *local_68;
  QTextStream *local_60;
  ulong uStack_58;
  QTextStream aQStack_50 [16];
  QArrayData *local_40;
  char *pcStack_38;
  char *local_30;
  char *pcStack_28;
  undefined8 local_20;
  char *pcStack_18;
  code *local_10;
  char *local_8;
  
  lVar11 = FUN_005ef858();
  local_60 = aQStack_50;
  FUN_006b41e8((QDebug *)&local_60,"POWER_OFF_UNLOCK_SEAT_PAGE","");
  uVar21 = uStack_58;
  pQVar7 = local_60;
  if (*(long *)(lVar11 + 0x40) != 0) {
    lVar9 = *(long *)(lVar11 + 0x40);
    lVar22 = lVar11 + 0x38;
    do {
      while( true ) {
        lVar17 = lVar9;
        uVar18 = *(ulong *)(lVar17 + 0x28);
        sVar14 = uVar18;
        if (uVar21 < uVar18) {
          sVar14 = uVar21;
        }
        if (sVar14 != 0) break;
LAB_006b47e8:
        uVar12 = uVar18 - uVar21;
        if ((long)uVar12 < 0x80000000) {
          if (-0x80000001 < (long)uVar12) goto LAB_006b44f0;
          goto LAB_006b4800;
        }
LAB_006b44f4:
        lVar9 = *(long *)(lVar17 + 0x10);
        lVar22 = lVar17;
        if (*(long *)(lVar17 + 0x10) == 0) goto LAB_006b4500;
      }
      uVar10 = memcmp(*(void **)(lVar17 + 0x20),pQVar7,sVar14);
      uVar12 = (ulong)uVar10;
      if (uVar10 == 0) goto LAB_006b47e8;
LAB_006b44f0:
      if (-1 < (int)uVar12) goto LAB_006b44f4;
LAB_006b4800:
      lVar9 = *(long *)(lVar17 + 0x18);
    } while (*(long *)(lVar17 + 0x18) != 0);
LAB_006b4500:
    if (lVar11 + 0x38 != lVar22) {
      uVar18 = *(ulong *)(lVar22 + 0x28);
      sVar14 = uVar21;
      if (uVar18 < uVar21) {
        sVar14 = uVar18;
      }
      if (sVar14 == 0) {
LAB_006b4528:
        uVar12 = uVar21 - uVar18;
        if ((long)uVar12 < 0x80000000) {
          if ((long)uVar12 < -0x80000000) goto LAB_006b4548;
          goto LAB_006b4544;
        }
      }
      else {
        uVar10 = memcmp(pQVar7,*(void **)(lVar22 + 0x20),sVar14);
        uVar12 = (ulong)uVar10;
        if (uVar10 == 0) goto LAB_006b4528;
LAB_006b4544:
        if ((int)uVar12 < 0) goto LAB_006b4548;
      }
      local_20 = 0x2700000002;
      pcStack_18 = "../../CfZeehoDashboard/base/pagefactory.h";
      local_10 = (code *)0x6eb108;
      local_8 = "default";
                    /* try { // try from 006b4858 to 006b485b has its CatchHandler @ 006b4c54 */
      QMessageLogger::warning();
      pQVar7 = local_90;
                    /* try { // try from 006b4874 to 006b4877 has its CatchHandler @ 006b4c0c */
      QString::fromUtf8_helper(&DAT_006d5b30,0x15);
                    /* try { // try from 006b4880 to 006b4883 has its CatchHandler @ 006b4c1c */
      QTextStream::operator<<(pQVar7,(QString *)&local_88);
      if (*(int *)local_88 == 0) {
LAB_006b4aa8:
        QArrayData::deallocate(local_88,2,8);
        QVar5 = local_90[0x20];
      }
      else {
        if (*(int *)local_88 != -1) {
          do {
            iVar15 = *(int *)local_88;
            cVar6 = '\x01';
            bVar16 = (bool)ExclusiveMonitorPass(local_88,0x10);
            if (bVar16) {
              *(int *)local_88 = iVar15 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar15 + -1 == 0) goto LAB_006b4aa8;
        }
        QVar5 = local_90[0x20];
      }
      if (QVar5 != (QTextStream)0x0) {
        QTextStream::operator<<(local_90,' ');
      }
      pQVar8 = local_60;
      pQVar7 = local_90;
      iVar15 = -1;
      if (local_60 != (QTextStream *)0x0) {
        sVar14 = strlen((char *)local_60);
        iVar15 = (int)sVar14;
      }
                    /* try { // try from 006b48e0 to 006b48e3 has its CatchHandler @ 006b4c0c */
      QString::fromUtf8_helper((char *)pQVar8,iVar15);
                    /* try { // try from 006b48ec to 006b48ef has its CatchHandler @ 006b4c64 */
      QTextStream::operator<<(pQVar7,(QString *)&local_80);
      if (*(int *)local_80 == 0) {
LAB_006b4a78:
        QArrayData::deallocate(local_80,2,8);
        QVar5 = local_90[0x20];
      }
      else {
        if (*(int *)local_80 != -1) {
          do {
            iVar15 = *(int *)local_80;
            cVar6 = '\x01';
            bVar16 = (bool)ExclusiveMonitorPass(local_80,0x10);
            if (bVar16) {
              *(int *)local_80 = iVar15 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar15 + -1 == 0) goto LAB_006b4a78;
        }
        QVar5 = local_90[0x20];
      }
      if (QVar5 != (QTextStream)0x0) {
        QTextStream::operator<<(local_90,' ');
      }
      pQVar7 = local_90;
                    /* try { // try from 006b493c to 006b493f has its CatchHandler @ 006b4c0c */
      QString::fromUtf8_helper(&DAT_006d5b48,0xe);
                    /* try { // try from 006b4948 to 006b494b has its CatchHandler @ 006b4c50 */
      QTextStream::operator<<(pQVar7,(QString *)&local_78);
      if (*(int *)local_78 == 0) {
LAB_006b4a50:
        QArrayData::deallocate(local_78,2,8);
        QVar5 = local_90[0x20];
      }
      else {
        if (*(int *)local_78 != -1) {
          do {
            iVar15 = *(int *)local_78;
            cVar6 = '\x01';
            bVar16 = (bool)ExclusiveMonitorPass(local_78,0x10);
            if (bVar16) {
              *(int *)local_78 = iVar15 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar15 + -1 == 0) goto LAB_006b4a50;
        }
        QVar5 = local_90[0x20];
      }
      if (QVar5 != (QTextStream)0x0) {
                    /* try { // try from 006b4a6c to 006b4acb has its CatchHandler @ 006b4c0c */
        QTextStream::operator<<(local_90,' ');
      }
      QDebug::~QDebug((QDebug *)&local_90);
      if (local_60 != aQStack_50) {
        operator_delete(local_60);
      }
      local_20 = 0x1c00000002;
      pcStack_18 = "../../CfZeehoDashboard/poweroffpage/poweroffunlockseatpage.cpp";
      local_10 = (code *)0x6eb118;
      local_8 = "default";
      QMessageLogger::critical();
      pQVar7 = local_60;
                    /* try { // try from 006b49e4 to 006b49e7 has its CatchHandler @ 006b4c2c */
      QString::fromUtf8_helper(&DAT_006eb178,0x3d);
                    /* try { // try from 006b49f0 to 006b49f3 has its CatchHandler @ 006b4c3c */
      QTextStream::operator<<(pQVar7,(QString *)&local_40);
      if (*(int *)local_40 == 0) {
LAB_006b4ad8:
        QArrayData::deallocate(local_40,2,8);
        QVar5 = local_60[0x20];
      }
      else {
        if (*(int *)local_40 != -1) {
          do {
            iVar15 = *(int *)local_40;
            cVar6 = '\x01';
            bVar16 = (bool)ExclusiveMonitorPass(local_40,0x10);
            if (bVar16) {
              *(int *)local_40 = iVar15 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar15 + -1 == 0) goto LAB_006b4ad8;
        }
        QVar5 = local_60[0x20];
      }
      if (QVar5 != (QTextStream)0x0) {
                    /* try { // try from 006b4af4 to 006b4af7 has its CatchHandler @ 006b4c2c */
        QTextStream::operator<<(local_60,' ');
      }
      QDebug::~QDebug((QDebug *)&local_60);
      return;
    }
  }
LAB_006b4548:
  uVar21 = uStack_58;
  pQVar7 = local_60;
  p_Var2 = (_Rb_tree_node_base *)(lVar11 + 8);
  if (*(_Rb_tree_node_base **)(lVar11 + 0x10) == (_Rb_tree_node_base *)0x0) {
    p_Var20 = p_Var2;
LAB_006b45ec:
                    /* try { // try from 006b45f4 to 006b45f7 has its CatchHandler @ 006b4c54 */
    p_Var13 = operator_new(0x60);
    *(_Rb_tree_node_base **)(p_Var13 + 0x20) = p_Var13 + 0x30;
                    /* try { // try from 006b4618 to 006b461b has its CatchHandler @ 006b4c74 */
    FUN_006b41e8(p_Var13 + 0x20,local_60,local_60 + uStack_58);
    *(undefined8 *)(p_Var13 + 0x50) = 0;
    auVar23 = FUN_005b88f8(lVar11,p_Var20,p_Var13 + 0x20);
    p_Var19 = auVar23._8_8_;
    p_Var20 = auVar23._0_8_;
    if (p_Var19 == (_Rb_tree_node_base *)0x0) {
      if (*(code **)(p_Var13 + 0x50) != (code *)0x0) {
        (**(code **)(p_Var13 + 0x50))(p_Var13 + 0x40,p_Var13 + 0x40,3);
      }
      if (p_Var13 + 0x30 != *(_Rb_tree_node_base **)(p_Var13 + 0x20)) {
        operator_delete(*(_Rb_tree_node_base **)(p_Var13 + 0x20));
      }
      operator_delete(p_Var13);
    }
    else {
      bVar16 = p_Var2 == p_Var19 || p_Var20 != (_Rb_tree_node_base *)0x0;
      if (p_Var2 != p_Var19 && p_Var20 == (_Rb_tree_node_base *)0x0) {
        uVar18 = *(ulong *)(p_Var13 + 0x28);
        uVar21 = *(ulong *)(p_Var19 + 0x28);
        sVar14 = uVar18;
        if (uVar21 < uVar18) {
          sVar14 = uVar21;
        }
        if (sVar14 == 0) {
LAB_006b4bb8:
          uVar12 = uVar18 - uVar21;
          if ((long)uVar12 < 0x80000000) {
            if (-0x80000001 < (long)uVar12) goto LAB_006b4bd4;
            bVar16 = true;
          }
        }
        else {
          uVar10 = memcmp(*(void **)(p_Var13 + 0x20),*(void **)(p_Var19 + 0x20),sVar14);
          uVar12 = (ulong)uVar10;
          if (uVar10 == 0) goto LAB_006b4bb8;
LAB_006b4bd4:
          bVar16 = (bool)((byte)(uVar12 >> 0x18) >> 7);
        }
      }
      std::_Rb_tree_insert_and_rebalance(bVar16,p_Var13,p_Var19,p_Var2);
      *(long *)(lVar11 + 0x28) = *(long *)(lVar11 + 0x28) + 1;
      p_Var20 = p_Var13;
    }
  }
  else {
    p_Var13 = *(_Rb_tree_node_base **)(lVar11 + 0x10);
    p_Var19 = p_Var2;
    do {
      while( true ) {
        p_Var20 = p_Var13;
        uVar18 = *(ulong *)(p_Var20 + 0x28);
        sVar14 = uVar18;
        if (uVar21 < uVar18) {
          sVar14 = uVar21;
        }
        if (sVar14 != 0) break;
LAB_006b4584:
        uVar12 = uVar18 - uVar21;
        if (0x7fffffff < (long)uVar12) goto LAB_006b480c;
        if (-0x80000001 < (long)uVar12) goto LAB_006b4598;
LAB_006b459c:
        p_Var1 = p_Var20 + 0x18;
        p_Var13 = *(_Rb_tree_node_base **)p_Var1;
        p_Var20 = p_Var19;
        if (*(_Rb_tree_node_base **)p_Var1 == (_Rb_tree_node_base *)0x0) goto LAB_006b45a4;
      }
      uVar10 = memcmp(*(void **)(p_Var20 + 0x20),pQVar7,sVar14);
      uVar12 = (ulong)uVar10;
      if (uVar10 == 0) goto LAB_006b4584;
LAB_006b4598:
      if ((int)uVar12 < 0) goto LAB_006b459c;
LAB_006b480c:
      p_Var13 = *(_Rb_tree_node_base **)(p_Var20 + 0x10);
      p_Var19 = p_Var20;
    } while (*(_Rb_tree_node_base **)(p_Var20 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_006b45a4:
    if (p_Var2 == p_Var20) goto LAB_006b45ec;
    uVar18 = *(ulong *)(p_Var20 + 0x28);
    sVar14 = uVar21;
    if (uVar18 < uVar21) {
      sVar14 = uVar18;
    }
    if (sVar14 == 0) {
LAB_006b45cc:
      uVar12 = uVar21 - uVar18;
      if ((long)uVar12 < 0x80000000) {
        if ((long)uVar12 < -0x80000000) goto LAB_006b45ec;
        goto LAB_006b45e8;
      }
    }
    else {
      uVar10 = memcmp(pQVar7,*(void **)(p_Var20 + 0x20),sVar14);
      uVar12 = (ulong)uVar10;
      if (uVar10 == 0) goto LAB_006b45cc;
LAB_006b45e8:
      if ((int)uVar12 < 0) goto LAB_006b45ec;
    }
  }
  uVar3 = *(undefined8 *)(p_Var20 + 0x40);
  uVar4 = *(undefined8 *)(p_Var20 + 0x48);
  *(undefined8 *)(p_Var20 + 0x40) = local_20;
  *(char **)(p_Var20 + 0x48) = pcStack_18;
  local_10 = *(code **)(p_Var20 + 0x50);
  local_8 = *(char **)(p_Var20 + 0x58);
  *(code **)(p_Var20 + 0x50) =
       std::_Function_base::
       _Base_manager<PageFactory::registerPage<PowerOffUnLockSeatPage>(std::__cxx11::string_const&)::{lambda()#1}>
       ::_M_manager;
  *(code **)(p_Var20 + 0x58) =
       std::
       _Function_handler<IBasePage*(),PageFactory::registerPage<PowerOffUnLockSeatPage>(std::__cxx11::string_const&)::{lambda()#1}>
       ::_M_invoke;
  local_20 = uVar3;
  pcStack_18 = (char *)uVar4;
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
                    /* try { // try from 006b46c4 to 006b46ff has its CatchHandler @ 006b4c54 */
  FUN_005b84f8(lVar11 + 0x30,(QDebug *)&local_60);
  local_40 = (QArrayData *)0x2e00000002;
  pcStack_38 = "../../CfZeehoDashboard/base/pagefactory.h";
  local_30 = "registerPage";
  pcStack_28 = "default";
  QMessageLogger::debug();
  pQVar7 = local_98;
                    /* try { // try from 006b4718 to 006b471b has its CatchHandler @ 006b4c98 */
  QString::fromUtf8_helper(&DAT_006d5b88,0x15);
                    /* try { // try from 006b4724 to 006b4727 has its CatchHandler @ 006b4c84 */
  QTextStream::operator<<(pQVar7,(QString *)&local_70);
  if (*(int *)local_70 == 0) {
LAB_006b4b30:
    QArrayData::deallocate(local_70,2,8);
    QVar5 = local_98[0x20];
  }
  else {
    if (*(int *)local_70 != -1) {
      do {
        iVar15 = *(int *)local_70;
        cVar6 = '\x01';
        bVar16 = (bool)ExclusiveMonitorPass(local_70,0x10);
        if (bVar16) {
          *(int *)local_70 = iVar15 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar15 + -1 == 0) goto LAB_006b4b30;
    }
    QVar5 = local_98[0x20];
  }
  if (QVar5 != (QTextStream)0x0) {
    QTextStream::operator<<(local_98,' ');
  }
  pQVar8 = local_60;
  pQVar7 = local_98;
  iVar15 = -1;
  if (local_60 != (QTextStream *)0x0) {
    sVar14 = strlen((char *)local_60);
    iVar15 = (int)sVar14;
  }
                    /* try { // try from 006b4784 to 006b4787 has its CatchHandler @ 006b4c98 */
  QString::fromUtf8_helper((char *)pQVar8,iVar15);
                    /* try { // try from 006b4790 to 006b4793 has its CatchHandler @ 006b4bdc */
  QTextStream::operator<<(pQVar7,(QString *)&local_68);
  if (*(int *)local_68 == 0) {
LAB_006b4b08:
    QArrayData::deallocate(local_68,2,8);
    QVar5 = local_98[0x20];
  }
  else {
    if (*(int *)local_68 != -1) {
      do {
        iVar15 = *(int *)local_68;
        cVar6 = '\x01';
        bVar16 = (bool)ExclusiveMonitorPass(local_68,0x10);
        if (bVar16) {
          *(int *)local_68 = iVar15 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar15 + -1 == 0) goto LAB_006b4b08;
    }
    QVar5 = local_98[0x20];
  }
  if (QVar5 != (QTextStream)0x0) {
                    /* try { // try from 006b4b24 to 006b4b53 has its CatchHandler @ 006b4c98 */
    QTextStream::operator<<(local_98,' ');
  }
  QDebug::~QDebug((QDebug *)&local_98);
  if (local_60 != aQStack_50) {
    operator_delete(local_60);
  }
  return;
}

