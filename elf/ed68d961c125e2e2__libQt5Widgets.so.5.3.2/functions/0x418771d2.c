// 功能：实现 itemAt：处理相关业务逻辑；调用 QBoxLayout::itemAt、FUN_41878350、FUN_4187835a，根据条件分支处理，返回处理结果。
// 名称：itemAt
// 地址：0x418771d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::itemAt(int) const */

undefined4 __thiscall QBoxLayout::itemAt(QBoxLayout *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  if (-1 < param_1) {
    iVar3 = *(int *)(this + 4);
    iVar1 = FUN_41878350(iVar3 + 0x70);
    if (param_1 < iVar1) {
      puVar2 = (undefined4 *)FUN_4187835a(iVar3 + 0x70,param_1);
      return *(undefined4 *)*puVar2;
    }
  }
  return 0;
}
