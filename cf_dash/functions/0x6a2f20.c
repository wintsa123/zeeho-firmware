// 功能：功能未能确认；可见对 memcmp、QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_006a2f20
// address: 0x6a2f20
// body: available
// range: 0x6a2f20-0x6a367f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006a2f20(void)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  string *this;
  undefined8 uVar3;
  undefined8 uVar4;
  QTextStream QVar5;
  char cVar6;
  QTextStream *pQVar7;
  QTextStream *pQVar8;
  ulong uVar9;
  long lVar10;
  bool bVar11;
  uint uVar12;
  byte extraout_var;
  long lVar13;
  ulong uVar14;
  _Rb_tree_node_base *p_Var15;
  size_t sVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  _Rb_tree_node_base *p_Var20;
  _Rb_tree_node_base *p_Var21;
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
  
  lVar13 = FUN_005ef858();
  local_60 = aQStack_50;
  FUN_0069d0e0((QDebug *)&local_60,"STATE_BAR_PAGE","");
  uVar9 = uStack_58;
  pQVar7 = local_60;
  if (*(long *)(lVar13 + 0x40) != 0) {
    lVar10 = *(long *)(lVar13 + 0x40);
    lVar22 = lVar13 + 0x38;
    do {
      while( true ) {
        lVar18 = lVar10;
        uVar19 = *(ulong *)(lVar18 + 0x28);
        sVar16 = uVar19;
        if (uVar9 < uVar19) {
          sVar16 = uVar9;
        }
        if (sVar16 != 0) break;
LAB_006a32b4:
        uVar14 = uVar19 - uVar9;
        if ((long)uVar14 < 0x80000000) {
          if (-0x80000001 < (long)uVar14) goto LAB_006a2fa8;
          goto LAB_006a32c8;
        }
LAB_006a2fac:
        lVar10 = *(long *)(lVar18 + 0x10);
        lVar22 = lVar18;
        if (*(long *)(lVar18 + 0x10) == 0) goto LAB_006a2fb8;
      }
      uVar12 = memcmp(*(void **)(lVar18 + 0x20),pQVar7,sVar16);
      uVar14 = (ulong)uVar12;
      if (uVar12 == 0) goto LAB_006a32b4;
LAB_006a2fa8:
      if (-1 < (int)uVar14) goto LAB_006a2fac;
LAB_006a32c8:
      lVar10 = *(long *)(lVar18 + 0x18);
    } while (*(long *)(lVar18 + 0x18) != 0);
LAB_006a2fb8:
    if (lVar13 + 0x38 != lVar22) {
      uVar19 = *(ulong *)(lVar22 + 0x28);
      sVar16 = uVar9;
      if (uVar19 < uVar9) {
        sVar16 = uVar19;
      }
      if (sVar16 == 0) {
LAB_006a2fe0:
        uVar14 = uVar9 - uVar19;
        if ((long)uVar14 < 0x80000000) {
          if ((long)uVar14 < -0x80000000) goto LAB_006a3000;
          goto LAB_006a2ffc;
        }
      }
      else {
        uVar12 = memcmp(pQVar7,*(void **)(lVar22 + 0x20),sVar16);
        uVar14 = (ulong)uVar12;
        if (uVar12 == 0) goto LAB_006a2fe0;
LAB_006a2ffc:
        if ((int)uVar14 < 0) goto LAB_006a3000;
      }
      local_20 = 0x2700000002;
      pcStack_18 = "../../CfZeehoDashboard/base/pagefactory.h";
      local_10 = (code *)0x6e8448;
      local_8 = "default";
                    /* try { // try from 006a3324 to 006a3327 has its CatchHandler @ 006a3724 */
      QMessageLogger::warning();
      pQVar7 = local_90;
                    /* try { // try from 006a3340 to 006a3343 has its CatchHandler @ 006a36e4 */
      QString::fromUtf8_helper(&DAT_006d5b30,0x15);
                    /* try { // try from 006a334c to 006a334f has its CatchHandler @ 006a36ec */
      QTextStream::operator<<(pQVar7,(QString *)&local_88);
      if (*(int *)local_88 == 0) {
LAB_006a3578:
        QArrayData::deallocate(local_88,2,8);
        QVar5 = local_90[0x20];
      }
      else {
        if (*(int *)local_88 != -1) {
          do {
            iVar17 = *(int *)local_88;
            cVar6 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(local_88,0x10);
            if (bVar11) {
              *(int *)local_88 = iVar17 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar17 + -1 == 0) goto LAB_006a3578;
        }
        QVar5 = local_90[0x20];
      }
      if (QVar5 != (QTextStream)0x0) {
        QTextStream::operator<<(local_90,' ');
      }
      pQVar8 = local_60;
      pQVar7 = local_90;
      iVar17 = -1;
      if (local_60 != (QTextStream *)0x0) {
        sVar16 = strlen((char *)local_60);
        iVar17 = (int)sVar16;
      }
                    /* try { // try from 006a33ac to 006a33af has its CatchHandler @ 006a36e4 */
      QString::fromUtf8_helper((char *)pQVar8,iVar17);
                    /* try { // try from 006a33b8 to 006a33bb has its CatchHandler @ 006a36c0 */
      QTextStream::operator<<(pQVar7,(QString *)&local_80);
      if (*(int *)local_80 == 0) {
LAB_006a3548:
        QArrayData::deallocate(local_80,2,8);
        QVar5 = local_90[0x20];
      }
      else {
        if (*(int *)local_80 != -1) {
          do {
            iVar17 = *(int *)local_80;
            cVar6 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(local_80,0x10);
            if (bVar11) {
              *(int *)local_80 = iVar17 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar17 + -1 == 0) goto LAB_006a3548;
        }
        QVar5 = local_90[0x20];
      }
      if (QVar5 != (QTextStream)0x0) {
        QTextStream::operator<<(local_90,' ');
      }
      pQVar7 = local_90;
                    /* try { // try from 006a3408 to 006a340b has its CatchHandler @ 006a36e4 */
      QString::fromUtf8_helper(&DAT_006d5b48,0xe);
                    /* try { // try from 006a3414 to 006a3417 has its CatchHandler @ 006a3720 */
      QTextStream::operator<<(pQVar7,(QString *)&local_78);
      if (*(int *)local_78 == 0) {
LAB_006a3520:
        QArrayData::deallocate(local_78,2,8);
        QVar5 = local_90[0x20];
      }
      else {
        if (*(int *)local_78 != -1) {
          do {
            iVar17 = *(int *)local_78;
            cVar6 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(local_78,0x10);
            if (bVar11) {
              *(int *)local_78 = iVar17 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar17 + -1 == 0) goto LAB_006a3520;
        }
        QVar5 = local_90[0x20];
      }
      if (QVar5 != (QTextStream)0x0) {
                    /* try { // try from 006a353c to 006a359b has its CatchHandler @ 006a36e4 */
        QTextStream::operator<<(local_90,' ');
      }
      QDebug::~QDebug((QDebug *)&local_90);
      if (local_60 != aQStack_50) {
        operator_delete(local_60);
      }
      local_20 = 0x20800000002;
      pcStack_18 = "../../CfZeehoDashboard/page/statebarpage.cpp";
      local_10 = (code *)0x6e8458;
      local_8 = "default";
      QMessageLogger::critical();
      pQVar7 = local_60;
                    /* try { // try from 006a34b0 to 006a34b3 has its CatchHandler @ 006a36fc */
      QString::fromUtf8_helper(&DAT_006e8570,0x31);
                    /* try { // try from 006a34bc to 006a34bf has its CatchHandler @ 006a370c */
      QTextStream::operator<<(pQVar7,(QString *)&local_40);
      if (*(int *)local_40 == 0) {
LAB_006a35a8:
        QArrayData::deallocate(local_40,2,8);
        QVar5 = local_60[0x20];
      }
      else {
        if (*(int *)local_40 != -1) {
          do {
            iVar17 = *(int *)local_40;
            cVar6 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(local_40,0x10);
            if (bVar11) {
              *(int *)local_40 = iVar17 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar17 + -1 == 0) goto LAB_006a35a8;
        }
        QVar5 = local_60[0x20];
      }
      if (QVar5 != (QTextStream)0x0) {
                    /* try { // try from 006a35c4 to 006a35c7 has its CatchHandler @ 006a36fc */
        QTextStream::operator<<(local_60,' ');
      }
      QDebug::~QDebug((QDebug *)&local_60);
      return;
    }
  }
LAB_006a3000:
  uVar9 = uStack_58;
  pQVar7 = local_60;
  p_Var2 = (_Rb_tree_node_base *)(lVar13 + 8);
  if (*(_Rb_tree_node_base **)(lVar13 + 0x10) == (_Rb_tree_node_base *)0x0) {
    p_Var21 = p_Var2;
LAB_006a30a4:
                    /* try { // try from 006a30ac to 006a30af has its CatchHandler @ 006a3724 */
    p_Var15 = operator_new(0x60);
    this = (string *)(p_Var15 + 0x20);
    *(_Rb_tree_node_base **)(p_Var15 + 0x20) = p_Var15 + 0x30;
                    /* try { // try from 006a30d0 to 006a30d3 has its CatchHandler @ 006a36b0 */
    FUN_0069d0e0(this,local_60,local_60 + uStack_58);
    *(undefined8 *)(p_Var15 + 0x50) = 0;
    auVar23 = FUN_005b88f8(lVar13,p_Var21,this);
    p_Var20 = auVar23._8_8_;
    p_Var21 = auVar23._0_8_;
    if (p_Var20 == (_Rb_tree_node_base *)0x0) {
      if (*(code **)(p_Var15 + 0x50) != (code *)0x0) {
        (**(code **)(p_Var15 + 0x50))(p_Var15 + 0x40,p_Var15 + 0x40,3);
      }
      if (p_Var15 + 0x30 != *(_Rb_tree_node_base **)(p_Var15 + 0x20)) {
        operator_delete(*(_Rb_tree_node_base **)(p_Var15 + 0x20));
      }
      operator_delete(p_Var15);
    }
    else {
      bVar11 = p_Var2 == p_Var20 || p_Var21 != (_Rb_tree_node_base *)0x0;
      if (p_Var2 != p_Var20 && p_Var21 == (_Rb_tree_node_base *)0x0) {
        std::__cxx11::string::compare(this,(string *)(p_Var20 + 0x20));
        bVar11 = (bool)(extraout_var >> 7);
      }
      std::_Rb_tree_insert_and_rebalance(bVar11,p_Var15,p_Var20,p_Var2);
      *(long *)(lVar13 + 0x28) = *(long *)(lVar13 + 0x28) + 1;
      p_Var21 = p_Var15;
    }
  }
  else {
    p_Var15 = *(_Rb_tree_node_base **)(lVar13 + 0x10);
    p_Var20 = p_Var2;
    do {
      while( true ) {
        p_Var21 = p_Var15;
        uVar19 = *(ulong *)(p_Var21 + 0x28);
        sVar16 = uVar19;
        if (uVar9 < uVar19) {
          sVar16 = uVar9;
        }
        if (sVar16 != 0) break;
LAB_006a303c:
        uVar14 = uVar19 - uVar9;
        if (0x7fffffff < (long)uVar14) goto LAB_006a32d4;
        if (-0x80000001 < (long)uVar14) goto LAB_006a3050;
LAB_006a3054:
        p_Var1 = p_Var21 + 0x18;
        p_Var15 = *(_Rb_tree_node_base **)p_Var1;
        p_Var21 = p_Var20;
        if (*(_Rb_tree_node_base **)p_Var1 == (_Rb_tree_node_base *)0x0) goto LAB_006a305c;
      }
      uVar12 = memcmp(*(void **)(p_Var21 + 0x20),pQVar7,sVar16);
      uVar14 = (ulong)uVar12;
      if (uVar12 == 0) goto LAB_006a303c;
LAB_006a3050:
      if ((int)uVar14 < 0) goto LAB_006a3054;
LAB_006a32d4:
      p_Var15 = *(_Rb_tree_node_base **)(p_Var21 + 0x10);
      p_Var20 = p_Var21;
    } while (*(_Rb_tree_node_base **)(p_Var21 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_006a305c:
    if (p_Var2 == p_Var21) goto LAB_006a30a4;
    uVar19 = *(ulong *)(p_Var21 + 0x28);
    sVar16 = uVar9;
    if (uVar19 < uVar9) {
      sVar16 = uVar19;
    }
    if (sVar16 == 0) {
LAB_006a3084:
      uVar14 = uVar9 - uVar19;
      if ((long)uVar14 < 0x80000000) {
        if ((long)uVar14 < -0x80000000) goto LAB_006a30a4;
        goto LAB_006a30a0;
      }
    }
    else {
      uVar12 = memcmp(pQVar7,*(void **)(p_Var21 + 0x20),sVar16);
      uVar14 = (ulong)uVar12;
      if (uVar12 == 0) goto LAB_006a3084;
LAB_006a30a0:
      if ((int)uVar14 < 0) goto LAB_006a30a4;
    }
  }
  uVar3 = *(undefined8 *)(p_Var21 + 0x40);
  uVar4 = *(undefined8 *)(p_Var21 + 0x48);
  *(undefined8 *)(p_Var21 + 0x40) = local_20;
  *(char **)(p_Var21 + 0x48) = pcStack_18;
  local_10 = *(code **)(p_Var21 + 0x50);
  local_8 = *(char **)(p_Var21 + 0x58);
  *(code **)(p_Var21 + 0x50) =
       std::_Function_base::
       _Base_manager<PageFactory::registerPage<StateBarPage>(std::__cxx11::string_const&)::{lambda()#1}>
       ::_M_manager;
  *(code **)(p_Var21 + 0x58) =
       std::
       _Function_handler<IBasePage*(),PageFactory::registerPage<StateBarPage>(std::__cxx11::string_const&)::{lambda()#1}>
       ::_M_invoke;
  local_20 = uVar3;
  pcStack_18 = (char *)uVar4;
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
                    /* try { // try from 006a3174 to 006a31b3 has its CatchHandler @ 006a3724 */
  FUN_005b84f8(lVar13 + 0x30,(QDebug *)&local_60);
  local_40 = (QArrayData *)0x2e00000002;
  pcStack_38 = "../../CfZeehoDashboard/base/pagefactory.h";
  local_30 = "registerPage";
  pcStack_28 = "default";
  QMessageLogger::debug();
  pQVar7 = local_98;
                    /* try { // try from 006a31cc to 006a31cf has its CatchHandler @ 006a3740 */
  QString::fromUtf8_helper(&DAT_006d5b88,0x15);
                    /* try { // try from 006a31d8 to 006a31db has its CatchHandler @ 006a372c */
  QTextStream::operator<<(pQVar7,(QString *)&local_70);
  if (*(int *)local_70 == 0) {
LAB_006a3600:
    QArrayData::deallocate(local_70,2,8);
    QVar5 = local_98[0x20];
  }
  else {
    if (*(int *)local_70 != -1) {
      do {
        iVar17 = *(int *)local_70;
        cVar6 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(local_70,0x10);
        if (bVar11) {
          *(int *)local_70 = iVar17 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar17 + -1 == 0) goto LAB_006a3600;
    }
    QVar5 = local_98[0x20];
  }
  if (QVar5 != (QTextStream)0x0) {
    QTextStream::operator<<(local_98,' ');
  }
  pQVar8 = local_60;
  pQVar7 = local_98;
  iVar17 = -1;
  if (local_60 != (QTextStream *)0x0) {
    sVar16 = strlen((char *)local_60);
    iVar17 = (int)sVar16;
  }
                    /* try { // try from 006a3238 to 006a323b has its CatchHandler @ 006a3740 */
  QString::fromUtf8_helper((char *)pQVar8,iVar17);
                    /* try { // try from 006a3244 to 006a3247 has its CatchHandler @ 006a3680 */
  QTextStream::operator<<(pQVar7,(QString *)&local_68);
  if (*(int *)local_68 == 0) {
LAB_006a35d8:
    QArrayData::deallocate(local_68,2,8);
    QVar5 = local_98[0x20];
  }
  else {
    if (*(int *)local_68 != -1) {
      do {
        iVar17 = *(int *)local_68;
        cVar6 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(local_68,0x10);
        if (bVar11) {
          *(int *)local_68 = iVar17 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if (iVar17 + -1 == 0) goto LAB_006a35d8;
    }
    QVar5 = local_98[0x20];
  }
  if (QVar5 != (QTextStream)0x0) {
                    /* try { // try from 006a35f4 to 006a3623 has its CatchHandler @ 006a3740 */
    QTextStream::operator<<(local_98,' ');
  }
  QDebug::~QDebug((QDebug *)&local_98);
  if (local_60 == aQStack_50) {
    return;
  }
  operator_delete(local_60);
  return;
}

