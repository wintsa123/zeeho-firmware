// 功能：实现 heightForWidth：处理相关业务逻辑；调用 QBoxLayout::heightForWidth、FUN_418773ca，根据条件分支处理，返回处理结果。
// 名称：heightForWidth
// 地址：0x418774b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::heightForWidth(int) const */

int __thiscall QBoxLayout::heightForWidth(QBoxLayout *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  iVar1 = (**(code **)(*(int *)this + 0x6c))();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar2 = *(int *)(iVar3 + 0xa0);
    iVar1 = *(int *)(iVar3 + 0xa8);
    if (*(int *)(iVar3 + 0x78) != param_1 - (*(int *)(iVar3 + 0x9c) + *(int *)(iVar3 + 0xa4))) {
      FUN_418773ca(*(undefined4 *)(this + 4));
    }
    iVar1 = *(int *)(iVar3 + 0x7c) + iVar2 + iVar1;
  }
  return iVar1;
}
