// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::createExtra、FUN_41876a52，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41876b60
// 地址：0x41876b60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41876b60(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  QWidgetPrivate *this;
  int local_20;
  undefined4 uStack_1c;

  iVar2 = 0;
  local_20 = param_1;
  uStack_1c = param_2;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0x18);
    if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) <= iVar2) break;
    this = *(QWidgetPrivate **)(*(int *)(iVar1 + (*(int *)(iVar1 + 8) + iVar2) * 4 + 0x10) + 4);
    if (*(int *)(this + 0x40) == 0) {
      QWidgetPrivate::createExtra(this);
    }
    iVar1 = *(int *)(this + 0x40);
    iVar2 = iVar2 + 1;
    FUN_41876a52(&local_20,this + 0xa4);
    *(int *)(iVar1 + 0x3c) = local_20;
    *(undefined4 *)(iVar1 + 0x40) = uStack_1c;
  }
  return;
}
