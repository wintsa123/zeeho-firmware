// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418d6c74、FUN_418e3884、FUN_4187399e、QApplication::startDragDistance、FUN_4187385a，操作全局量 LAB_41901166、LAB_41901148，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419010a8
// 地址：0x419010a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

char FUN_419010a8(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  QWidget *this;
  undefined4 uVar8;
  int iVar9;
  Data *local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (*(int *)(param_1 + 0x120) == 0) {
    return '\0';
  }
  this = *(QWidget **)(param_1 + 4);
  iVar2 = FUN_418d6c74(*(undefined4 *)(param_1 + 8));
  if (iVar2 == 0) {
    return '\x01';
  }
  iVar3 = FUN_418e3884();
  if (*(int *)(iVar3 + 0x414) != 0) goto LAB_41901166;
  FUN_4187399e(&local_30,param_2 + 0x14);
  iVar7 = local_30 - **(int **)(param_1 + 0x120);
  iVar6 = local_2c - (*(int **)(param_1 + 0x120))[1];
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  iVar4 = QApplication::startDragDistance();
  if (iVar7 + iVar6 <= iVar4) goto LAB_41901166;
  iVar7 = *(int *)(this + 0x14);
  cVar1 = *(char *)(*(int *)(param_1 + 0x120) + 8);
  if ((*(uint *)(iVar7 + 8) & 1) == 0) {
    iVar6 = 0;
    if (*(int *)(param_1 + 0x108) == 2) {
      iVar4 = FUN_4187385a(*(undefined4 *)(param_2 + 0x14));
      if (-1 < iVar4) {
        iVar6 = *(int *)(iVar7 + 0x18);
        iVar7 = *(int *)(iVar7 + 0x10);
LAB_41901148:
        if (iVar6 - iVar7 < iVar4) {
          iVar6 = 0;
        }
        else {
          iVar6 = 1;
        }
      }
    }
    else {
      iVar4 = FUN_4187385a(*(undefined4 *)(param_2 + 0x18));
      if (-1 < iVar4) {
        iVar6 = *(int *)(iVar7 + 0x1c);
        iVar7 = *(int *)(iVar7 + 0x14);
        goto LAB_41901148;
      }
    }
  }
  else {
    iVar6 = 0;
  }
  FUN_41900bb8(param_1,iVar6);
  if ((iVar6 == 0) && (cVar1 == '\0')) {
    QWidget::grabMouse(this);
  }
LAB_41901166:
  piVar5 = *(int **)(param_1 + 0x120);
  cVar1 = (char)piVar5[2];
  if (cVar1 == '\0') {
    cVar1 = *(char *)((int)piVar5 + 9);
    if (cVar1 == '\0') {
      return '\x01';
    }
    iStack_3c = piVar5[1];
    local_40 = (Data *)(((*(int *)(*(int *)(this + 0x14) + 0x18) -
                         *(int *)(*(int *)(this + 0x14) + 0x10)) + 1) - *piVar5);
    QWidget::layoutDirection();
    QWidget::mapToGlobal((QPoint *)&local_38);
    FUN_4187399e(&local_30,param_2 + 0x24);
    if (*(int *)(param_1 + 0x108) == 2) {
      iVar2 = QWidget::y();
      iVar2 = (local_2c - local_34) + iVar2;
    }
    else {
      iVar7 = QWidget::layoutDirection();
      if (iVar7 == 1) {
        iVar9 = *(int *)(*(int *)(iVar2 + 0x14) + 0x18);
        iVar6 = *(int *)(*(int *)(iVar2 + 0x14) + 0x10);
        iVar2 = *(int *)(*(int *)(this + 0x14) + 0x10);
        iVar4 = *(int *)(*(int *)(this + 0x14) + 0x18);
        iVar7 = QWidget::x(this);
        iVar2 = (((iVar9 - iVar6) - (iVar4 - iVar2)) - iVar7) - (local_30 - local_38);
      }
      else {
        iVar2 = QWidget::x(this);
        iVar2 = iVar2 + (local_30 - local_38);
      }
    }
    FUN_418e4d10(iVar3,this,iVar2);
    return cVar1;
  }
  FUN_4187399e(&local_38,param_2 + 0x24);
  iVar2 = QWidget::layoutDirection();
  piVar5 = *(int **)(param_1 + 0x120);
  if (iVar2 == 0) {
    iVar7 = piVar5[1];
    iVar2 = -*piVar5;
  }
  else {
    iVar7 = piVar5[1];
    iVar2 = *piVar5 - ((*(int *)(*(int *)(this + 0x14) + 0x18) -
                       *(int *)(*(int *)(this + 0x14) + 0x10)) + 1);
  }
  local_38 = local_38 + iVar2;
  local_34 = local_34 - iVar7;
  QWidget::move((QPoint *)this);
  uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x120) + 0xc);
  FUN_4187399e(&local_30,param_2 + 0x24);
  FUN_418e6a8e(&local_40,iVar3,uVar8,&local_30);
  iVar2 = FUN_4186e0b6(local_40);
  if (iVar2 == 0) {
    QListData::dispose(local_40);
    return cVar1;
  }
  return cVar1;
}
