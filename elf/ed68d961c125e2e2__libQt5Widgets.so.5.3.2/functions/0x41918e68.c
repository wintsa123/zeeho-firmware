// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QApplication::style、QWidget::style、QIcon::QIcon、QIcon::~QIcon、QIcon::isNull，按多分支选择处理路径，返回处理结果。
// 名称：FUN_41918e68
// 地址：0x41918e68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41918e68(QPixmap *param_1,undefined4 param_2,QWidget *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  if (param_3 == (QWidget *)0x0) {
    piVar1 = (int *)QApplication::style();
  }
  else {
    piVar1 = (int *)QWidget::style(param_3);
  }
  uVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x4a,0,param_3);
  QIcon::QIcon((QIcon *)&local_2c);
  switch(param_2) {
  case 1:
    uVar4 = 9;
    pcVar5 = *(code **)(*piVar1 + 0x80);
    break;
  case 2:
    uVar4 = 10;
    pcVar5 = *(code **)(*piVar1 + 0x80);
    break;
  case 3:
    uVar4 = 0xb;
    pcVar5 = *(code **)(*piVar1 + 0x80);
    break;
  case 4:
    uVar4 = 0xc;
    pcVar5 = *(code **)(*piVar1 + 0x80);
    break;
  default:
    goto switchD_41918e9c_default;
  }
  (*pcVar5)((QIcon *)&local_28,piVar1,uVar4,0,param_3);
  uVar4 = local_2c;
  local_2c = local_28;
  local_28 = uVar4;
  QIcon::~QIcon((QIcon *)&local_28);
switchD_41918e9c_default:
  iVar3 = QIcon::isNull();
  if (iVar3 == 0) {
    local_28 = uVar2;
    uStack_24 = uVar2;
    QIcon::pixmap(param_1,(QIcon *)&local_2c,&local_28,0,1);
  }
  else {
    QPixmap::QPixmap(param_1);
  }
  QIcon::~QIcon((QIcon *)&local_2c);
  return param_1;
}
