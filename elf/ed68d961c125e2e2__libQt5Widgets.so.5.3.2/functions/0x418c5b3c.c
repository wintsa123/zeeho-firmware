// 功能：实现 minimumSizeHint：检查条件或比较数据并返回判断结果；调用 QCalendarWidget::minimumSizeHint、QWidget::ensurePolished、QWidget::style、horizontalHeaderFormat、FUN_418c5804，操作全局量 DAT_419a2a17，根据条件分支处理，包含循环遍历。
// 名称：minimumSizeHint
// 地址：0x418c5b3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::minimumSizeHint() const */

undefined4 * QCalendarWidget::minimumSizeHint(void)

{
  undefined4 *in_r0;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  QWidget *in_r1;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  QFontMetrics aQStack_4c [4];
  int local_48;
  undefined4 local_44;
  int local_40;
  char *pcStack_3c;
  int local_38;
  int local_34;
  int local_30;

  iVar11 = *(int *)(in_r1 + 4);
  if ((*(int *)(iVar11 + 0x140) < 0) || (iVar5 = *(int *)(iVar11 + 0x144), iVar5 < 0)) {
    QWidget::ensurePolished(in_r1);
    piVar1 = (int *)QWidget::style(in_r1);
    iVar5 = (**(code **)(*piVar1 + 0x70))(piVar1,0x44,0);
    iVar6 = (iVar5 + 1) * 2;
    iVar5 = horizontalHeaderFormat((QCalendarWidget *)in_r1);
    if (iVar5 == 0) {
      iVar3 = 6;
      iVar5 = 0;
      iVar12 = 0;
    }
    else {
      iVar5 = 0;
      iVar12 = 0;
      iVar3 = 1;
      do {
        FUN_418c5804((QTextFormat *)&local_40,*(undefined4 *)(iVar11 + 0x100),0,iVar3);
        QTextCharFormat::font();
        QFontMetrics::QFontMetrics((QFontMetrics *)&local_44,(QFont *)&local_38);
        QFont::~QFont((QFont *)&local_38);
        QTextFormat::~QTextFormat((QTextFormat *)&local_40);
        uVar7 = *(undefined4 *)(iVar11 + 0x100);
        iVar13 = iVar3 + 1;
        uVar2 = FUN_418c4494(uVar7,iVar3);
        FUN_418c465a((QFont *)&local_38,uVar7,uVar2);
        iVar3 = QFontMetrics::width((QString *)&local_44,(int)&local_38);
        if (iVar12 < iVar3 + iVar6) {
          iVar12 = iVar3 + iVar6;
        }
        FUN_4186e0ca((QFont *)&local_38);
        iVar3 = QFontMetrics::height();
        if (iVar5 < iVar3) {
          iVar5 = iVar3;
        }
        QFontMetrics::~QFontMetrics((QFontMetrics *)&local_44);
        iVar3 = iVar13;
      } while (iVar13 != 8);
      iVar3 = 7;
    }
    iVar13 = verticalHeaderFormat((QCalendarWidget *)in_r1);
    if (iVar13 == 0) {
      iVar13 = 7;
    }
    else {
      iVar13 = 1;
      do {
        FUN_418c5804((QTextFormat *)&local_40,*(undefined4 *)(iVar11 + 0x100),iVar13,0);
        QTextCharFormat::font();
        QFontMetrics::QFontMetrics((QFontMetrics *)&local_44,(QFont *)&local_38);
        QFont::~QFont((QFont *)&local_38);
        QTextFormat::~QTextFormat((QTextFormat *)&local_40);
        iVar8 = 1;
        do {
          QString::number((int)&local_38,iVar8);
          iVar4 = QFontMetrics::width((QString *)&local_44,(int)&local_38);
          if (iVar12 < iVar4 + iVar6) {
            iVar12 = iVar4 + iVar6;
          }
          FUN_4186e0ca((QFont *)&local_38);
          iVar8 = iVar8 + 1;
        } while (iVar8 != 0x35);
        iVar13 = iVar13 + 1;
        iVar8 = QFontMetrics::height();
        if (iVar5 < iVar8) {
          iVar5 = iVar8;
        }
        QFontMetrics::~QFontMetrics((QFontMetrics *)&local_44);
      } while (iVar13 != 7);
      iVar13 = 8;
    }
    FUN_418c5804((QTextFormat *)&local_40,*(undefined4 *)(iVar11 + 0x100),1);
    QTextCharFormat::font();
    QFontMetrics::QFontMetrics(aQStack_4c,(QFont *)&local_38);
    QFont::~QFont((QFont *)&local_38);
    QTextFormat::~QTextFormat((QTextFormat *)&local_40);
    iVar8 = 1;
    do {
      iVar4 = iVar8 + 1;
      QString::number((int)&local_38,iVar8);
      iVar8 = QFontMetrics::width((QString *)aQStack_4c,(int)&local_38);
      if (iVar12 < iVar8 + iVar6) {
        iVar12 = iVar8 + iVar6;
      }
      FUN_4186e0ca((QFont *)&local_38);
      iVar8 = QFontMetrics::height();
      if (iVar5 < iVar8) {
        iVar5 = iVar8;
      }
      iVar8 = iVar4;
    } while (iVar4 != 0x36);
    iVar6 = QTableView::showGrid(*(QTableView **)(iVar11 + 0x104));
    if (iVar6 != 0) {
      iVar12 = iVar12 + 1;
      iVar5 = iVar5 + 1;
    }
    QTableView::verticalHeader(*(QTableView **)(iVar11 + 0x104));
    iVar6 = QHeaderView::minimumSectionSize();
    if (iVar6 < iVar5) {
      iVar6 = iVar5;
    }
    QTableView::horizontalHeader(*(QTableView **)(iVar11 + 0x104));
    iVar8 = QHeaderView::minimumSectionSize();
    iVar5 = iVar12 + 1;
    if (iVar12 + 1 < iVar8) {
      iVar5 = iVar8;
    }
    if (*(char *)(iVar11 + 0x13c) == '\0') {
      local_34 = 0;
      iVar12 = 0;
    }
    else {
      (**(code **)(**(int **)(iVar11 + 0x134) + 0x38))((QFont *)&local_38);
      (**(code **)(**(int **)(iVar11 + 0x11c) + 0x38))((QFont *)&local_38);
      iVar12 = local_38;
      (**(code **)(**(int **)(iVar11 + 0x118) + 0x38))((QFont *)&local_38);
      iVar12 = iVar12 + local_38;
      iVar8 = 0;
      iVar4 = 1;
      QFontMetrics::QFontMetrics
                ((QFontMetrics *)&local_48,
                 (QFont *)(*(int *)(*(int *)(iVar11 + 0x120) + 0x14) + 0x28));
      do {
        QWidget::locale();
        QLocale::standaloneMonthName(&local_40,(QFont *)&local_38,iVar4,0);
        QLocale::~QLocale((QLocale *)&local_38);
        QFontMetrics::boundingRect((QString *)&local_38);
        iVar4 = iVar4 + 1;
        iVar9 = (local_30 - local_38) + 1;
        if (iVar8 < iVar9) {
          iVar8 = iVar9;
        }
        FUN_4186e0ca(&local_40);
      } while (iVar4 != 0xc);
      (**(code **)(**(int **)(iVar11 + 0x120) + 0x38))(&local_40);
      iVar4 = local_40;
      QAbstractButton::text();
      QFontMetrics::boundingRect((QString *)&local_38);
      iVar10 = local_30 - local_38;
      FUN_4186e0ca(&local_44);
      QFontMetrics::QFontMetrics
                ((QFontMetrics *)&local_38,(QFont *)(*(int *)(*(int *)(iVar11 + 300) + 0x14) + 0x28)
                );
      iVar9 = local_38;
      local_38 = local_48;
      local_48 = iVar9;
      QFontMetrics::~QFontMetrics((QFontMetrics *)&local_38);
      FUN_418a7724(&local_40,&DAT_419a2a17);
      local_44 = QString::fromLatin1_helper(pcStack_3c,local_40);
      QFontMetrics::boundingRect((QString *)&local_38);
      iVar9 = local_30 - local_38;
      FUN_4186e0ca(&local_44);
      iVar12 = iVar8 + (iVar4 - (iVar10 + 1)) * 2 + iVar12 + iVar9 + 1;
      QFontMetrics::~QFontMetrics((QFontMetrics *)&local_48);
    }
    local_34 = iVar6 * iVar3 + local_34;
    if (iVar13 * iVar5 < iVar12) {
      *(int *)(iVar11 + 0x140) = iVar12;
    }
    else {
      *(int *)(iVar11 + 0x140) = iVar13 * iVar5;
    }
    *(int *)(iVar11 + 0x144) = local_34;
    *in_r0 = *(undefined4 *)(iVar11 + 0x140);
    in_r0[1] = local_34;
    QFontMetrics::~QFontMetrics(aQStack_4c);
  }
  else {
    *in_r0 = *(undefined4 *)(iVar11 + 0x140);
    in_r0[1] = iVar5;
  }
  return in_r0;
}
