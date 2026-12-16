// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418f60aa、FUN_418f6090、FUN_418f609a、FUN_418f6294、QListData::move，使用字符串 "qt_splithandle_"，并访问全局量 LAB_418f5232，根据条件分支处理。
// 名称：FUN_418f51c0
// 地址：0x418f51c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418f51c0(int param_1,int param_2,QWidget *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QString *this;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  QWidget *this_00;
  int local_30;
  int iStack_2c;
  QWidget *pQStack_28;

  iVar6 = param_1 + 300;
  local_30 = param_1;
  iStack_2c = param_2;
  pQStack_28 = param_3;
  iVar1 = FUN_418f60aa(iVar6);
  iVar2 = FUN_418f6090(iVar6);
  for (iVar7 = 0; iVar7 < iVar2; iVar7 = iVar7 + 1) {
    piVar3 = (int *)FUN_418f609a(iVar6,iVar7);
    puVar5 = (undefined4 *)*piVar3;
    if ((QWidget *)puVar5[6] == param_3) {
      iVar1 = iVar1 + -1;
      if (-1 < param_2) goto LAB_418f5232;
      goto LAB_418f5200;
    }
  }
  if (-1 < param_2) {
    puVar5 = (undefined4 *)0x0;
LAB_418f5232:
    if (param_2 <= iVar1) {
      iVar1 = param_2;
    }
    if (puVar5 != (undefined4 *)0x0) {
LAB_418f5200:
      FUN_418f6294(iVar6);
      QListData::move(iVar6,iVar7);
      return puVar5;
    }
  }
  this_00 = *(QWidget **)(param_1 + 4);
  puVar5 = operator_new(0x20);
  puVar5[2] = 0xffffffff;
  puVar5[3] = 0xffffffff;
  puVar5[4] = 0xffffffff;
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[6] = 0;
  puVar5[7] = 0;
  *(byte *)(puVar5 + 5) = *(byte *)(puVar5 + 5) & 0xf8 | 4;
  local_30 = QString::fromLatin1_helper("qt_splithandle_",0xf);
  QObject::objectName();
  QString::append((QString *)&local_30);
  FUN_4186e0ca(&iStack_2c);
  this = (QString *)(**(code **)(*(int *)this_00 + 200))(this_00);
  QObject::setObjectName(this);
  puVar5[6] = param_3;
  puVar5[7] = this;
  QWidget::lower(param_3);
  if (**(uint **)(param_1 + 300) < 2) {
    puVar4 = (undefined4 *)QListData::insert(iVar6);
    *puVar4 = puVar5;
  }
  else {
    puVar4 = (undefined4 *)FUN_418f612a(iVar6,iVar1,1);
    *puVar4 = puVar5;
  }
  if ((this != (QString *)0x0) && (iVar1 = QWidget::isVisible(this_00), iVar1 != 0)) {
    QWidget::show((QWidget *)this);
  }
  FUN_4186e0ca(&local_30);
  return puVar5;
}
