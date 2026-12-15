// 功能：实现 insertSpacing：设置、写入或发送数据；调用 QBoxLayout::insertSpacing、FUN_41878350、QLayoutPrivate::createSpacerItem、operator_new、FUN_41878538，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：insertSpacing
// 地址：0x41877614
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::insertSpacing(int, int) */

void QBoxLayout::insertSpacing(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_1c;

  iVar2 = *(int *)(param_1 + 4) + 0x70;
  if (param_2 < 0) {
    param_2 = FUN_41878350(iVar2);
  }
  uVar1 = QLayoutPrivate::createSpacerItem(param_1);
  local_1c = operator_new(0xc);
  *local_1c = uVar1;
  local_1c[1] = 0;
  *(undefined1 *)(local_1c + 2) = 1;
  FUN_41878538(iVar2,param_2,&local_1c);
  (**(code **)(*(int *)param_1 + 0x30))(param_1);
  return;
}
