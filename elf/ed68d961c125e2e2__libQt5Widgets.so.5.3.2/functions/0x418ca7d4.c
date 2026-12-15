// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QComboBox::count、QComboBox::iconSize、QFontMetrics::QFontMetrics、QFontMetrics::width、QComboBox::itemIcon，操作全局量 LAB_418ca8f0、LAB_418ca9de，根据条件分支处理，包含循环遍历。
// 名称：FUN_418ca7d4
// 地址：0x418ca7d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ca7d4(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  QComboBox *this;
  int iVar5;
  byte bVar6;
  float fVar7;
  int local_a0;
  int iStack_9c;
  QFontMetrics aQStack_98 [4];
  undefined1 auStack_94 [4];
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;

  if ((-1 < *param_3) && (-1 < param_3[1])) goto LAB_418ca8f0;
  this = *(QComboBox **)(param_2 + 4);
  bVar6 = *(int *)(param_2 + 0x110) == 3;
  iVar1 = QComboBox::count(this);
  QComboBox::iconSize();
  QFontMetrics::QFontMetrics(aQStack_98,(QFont *)(*(int *)(this + 0x14) + 0x28));
  if ((param_3 == (int *)(param_2 + 0x13c)) || (*(int *)(param_2 + 0x114) == 0)) {
    if (*(uint *)(param_2 + 0x110) < 2) {
      if (iVar1 == 0) {
        iVar1 = QFontMetrics::width(aQStack_98,0x78);
        *param_3 = iVar1 * 7;
      }
      else {
        for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
          QComboBox::itemIcon((int)&local_88);
          iVar5 = QIcon::isNull();
          QIcon::~QIcon((QIcon *)&local_88);
          iVar4 = *param_3;
          if (iVar5 == 0) {
            QComboBox::itemText((int)auStack_94);
            QFontMetrics::boundingRect((QString *)&local_88);
            bVar6 = true;
            iVar5 = (local_80 - local_88) + local_90 + 5;
            if (iVar5 < iVar4) {
              *param_3 = iVar4;
            }
            else {
              *param_3 = iVar5;
            }
            FUN_4186e0ca(auStack_94);
          }
          else {
            QComboBox::itemText((int)auStack_94);
            QFontMetrics::boundingRect((QString *)&local_88);
            iVar5 = (local_80 - local_88) + 1;
            if (iVar5 < iVar4) {
              *param_3 = iVar4;
            }
            else {
              *param_3 = iVar5;
            }
            FUN_4186e0ca(auStack_94);
          }
        }
      }
    }
    else if (*(uint *)(param_2 + 0x110) == 2) {
      for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
        if (bVar6 != 0) goto LAB_418ca9de;
        QComboBox::itemIcon((int)&local_88);
        bVar6 = QIcon::isNull();
        bVar6 = bVar6 ^ 1;
        QIcon::~QIcon((QIcon *)&local_88);
      }
    }
  }
  else {
    for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
      if (bVar6 != 0) goto LAB_418ca9de;
      QComboBox::itemIcon((int)&local_88);
      bVar6 = QIcon::isNull();
      bVar6 = bVar6 ^ 1;
      QIcon::~QIcon((QIcon *)&local_88);
    }
  }
LAB_418ca840:
  iVar1 = *(int *)(param_2 + 0x114);
  if (0 < iVar1) {
    iVar5 = *param_3;
    iVar2 = QFontMetrics::width(aQStack_98,0x58);
    if (bVar6 == 0) {
      local_90 = 0;
    }
    else {
      local_90 = local_90 + 4;
    }
    local_90 = iVar2 * iVar1 + local_90;
    if (local_90 < iVar5) {
      *param_3 = iVar5;
    }
    else {
      *param_3 = local_90;
    }
  }
  QFontMetricsF::QFontMetricsF((QFontMetricsF *)&local_88,aQStack_98);
  fVar7 = (float)QFontMetricsF::height();
  fVar7 = ceilf(fVar7);
  iVar1 = (int)fVar7;
  if (iVar1 < 0xe) {
    iVar1 = 0xe;
  }
  param_3[1] = iVar1 + 2;
  QFontMetricsF::~QFontMetricsF((QFontMetricsF *)&local_88);
  if (bVar6 != 0) {
    if (param_3[1] < local_8c + 2) {
      param_3[1] = local_8c + 2;
    }
    else {
      param_3[1] = param_3[1];
    }
  }
  QStyleOptionComboBox::QStyleOptionComboBox((QStyleOptionComboBox *)&local_88);
  QComboBox::initStyleOption((QStyleOptionComboBox *)this);
  piVar3 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar3 + 0x74))(&local_a0,piVar3,4,(QStyleOptionComboBox *)&local_88,param_3,this);
  *param_3 = local_a0;
  param_3[1] = iStack_9c;
  FUN_418b51e2((QStyleOptionComboBox *)&local_88);
  QFontMetrics::~QFontMetrics(aQStack_98);
LAB_418ca8f0:
  QApplication::globalStrut((QApplication *)&local_88);
  iVar1 = param_3[1];
  if (*param_3 < local_88) {
    *param_1 = local_88;
  }
  else {
    *param_1 = *param_3;
  }
  if (iVar1 < local_84) {
    param_1[1] = local_84;
  }
  else {
    param_1[1] = iVar1;
  }
  return;
LAB_418ca9de:
  bVar6 = 1;
  goto LAB_418ca840;
}
