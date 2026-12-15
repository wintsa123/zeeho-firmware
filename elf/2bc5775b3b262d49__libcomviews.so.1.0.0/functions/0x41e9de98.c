// 功能：IconGrid：读取 NextPagePos。
// 名称：getNextPagePos
// 地址：0x41e9de98
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* IconGrid::getNextPagePos(QPoint, QPoint, QRect&) */

int IconGrid::getNextPagePos
              (int param_1,int param_2,int param_3,int param_4,int param_5,QRect *param_6)

{
  int iVar1;
  QDebug *pQVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  QDebug aQStack_50 [4];
  int local_4c;
  QDebug aQStack_48 [4];
  undefined4 local_44;
  undefined4 uStack_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  iVar8 = *(int *)(param_1 + 0x14);
  iVar10 = *(int *)(param_1 + 0x18);
  uVar4 = *(undefined4 *)(iVar8 + 0x14);
  uVar6 = *(undefined4 *)(iVar8 + 0x18);
  uVar9 = *(undefined4 *)(iVar8 + 0x1c);
  *(undefined4 *)param_6 = *(undefined4 *)(iVar8 + 0x10);
  *(undefined4 *)(param_6 + 4) = uVar4;
  *(undefined4 *)(param_6 + 8) = uVar6;
  *(undefined4 *)(param_6 + 0xc) = uVar9;
  if (*(char *)(param_1 + 0x24) == '\0') {
    iVar8 = *(int *)(param_1 + 0x2c);
    uVar11 = param_4 - param_2;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x30);
    uVar11 = param_5 - param_3;
  }
  local_44 = 1;
  uStack_40 = 0x14b;
  local_3c = "base/gridwidget.cpp";
  local_38 = "int IconGrid::getNextPagePos(QPoint, QPoint, QRect&)";
  local_34 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[IconGrid]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"offset");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar11);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar8 >> 4);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar10);
  QDebug::operator<<(pQVar2,*(int *)(param_1 + 0x1c));
  QDebug::~QDebug(aQStack_48);
  if (iVar8 >> 4 < (int)((uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f))) {
    if ((int)uVar11 < 1) {
      if (iVar10 < *(int *)(param_1 + 0x1c) + -1) {
        iVar10 = iVar10 + 1;
      }
    }
    else if (0 < iVar10) {
      iVar10 = iVar10 + -1;
    }
  }
  iVar1 = -(iVar10 * iVar8);
  if (*(char *)(param_1 + 0x24) == '\0') {
    iVar7 = *(int *)(param_6 + 4);
    iVar5 = iVar1;
  }
  else {
    iVar5 = *(int *)param_6;
    iVar7 = iVar1;
  }
  QRect::moveTo(param_6,iVar5,iVar7);
  local_44 = 1;
  uStack_40 = 0x15e;
  local_3c = "base/gridwidget.cpp";
  local_38 = "int IconGrid::getNextPagePos(QPoint, QPoint, QRect&)";
  local_34 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
  piVar3 = (int *)QDebug::operator<<(pQVar2,"[IconGrid]");
  local_4c = *piVar3;
  *(int *)(local_4c + 0xc) = *(int *)(local_4c + 0xc) + 1;
  operator<<(aQStack_48,(QDebug *)&local_4c,param_6);
  QDebug::operator<<(aQStack_48,iVar10 * iVar8);
  QDebug::~QDebug(aQStack_48);
  QDebug::~QDebug((QDebug *)&local_4c);
  QDebug::~QDebug(aQStack_50);
  return iVar10;
}
