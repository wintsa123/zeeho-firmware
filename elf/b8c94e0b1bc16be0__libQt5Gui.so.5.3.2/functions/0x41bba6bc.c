// 功能：实现 data：处理相关业务逻辑；调用 QStandardItem::data、FUN_41bba6ae、QVariant::QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：data
// 地址：0x41bba6bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::data(int) const */

int QStandardItem::data(int param_1)

{
  int iVar1;
  int *piVar2;
  int in_r1;
  int in_r2;
  int *piVar3;

  iVar1 = *(int *)(*(int *)(in_r1 + 4) + 0xc);
  if (in_r2 == 2) {
    in_r2 = 0;
  }
  piVar3 = (int *)(*(int *)(iVar1 + 0xc) + iVar1);
  piVar2 = (int *)FUN_41bba6ae();
  while( true ) {
    if (piVar3 == piVar2) {
      *(undefined4 *)(param_1 + 8) = 0x80000000;
      *(undefined4 *)param_1 = 0;
      return param_1;
    }
    if (*piVar3 == in_r2) break;
    piVar3 = piVar3 + 6;
  }
  ::QVariant::QVariant((QVariant *)param_1,(QVariant *)(piVar3 + 2));
  return param_1;
}
