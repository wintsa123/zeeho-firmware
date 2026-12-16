// 功能：实现 buttonRole：处理相关业务逻辑；调用 QDialogButtonBox::buttonRole，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：buttonRole
// 地址：0x418d3880
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogButtonBox::buttonRole(QAbstractButton*) const */

int __thiscall QDialogButtonBox::buttonRole(QDialogButtonBox *this,QAbstractButton *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar1 = 0;
  piVar2 = (int *)(*(int *)(this + 4) + 0xfc);
  do {
    piVar2 = piVar2 + 1;
    iVar3 = *piVar2;
    puVar4 = (undefined4 *)(iVar3 + *(int *)(iVar3 + 8) * 4 + 0x10);
    for (iVar5 = 0; iVar5 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8); iVar5 = iVar5 + 1) {
      if ((QAbstractButton *)*puVar4 == param_1) {
        return iVar1;
      }
      puVar4 = puVar4 + 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 9);
  return -1;
}
