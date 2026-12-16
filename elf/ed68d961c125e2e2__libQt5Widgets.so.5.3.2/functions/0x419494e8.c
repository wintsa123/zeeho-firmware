// 功能：实现 item：处理相关业务逻辑；调用 QListWidget::item、FUN_4194af5c、FUN_4194aff4，根据条件分支处理，返回处理结果，反编译提示：通过 *piVar1 + 0x3c 处的函数指针间接调用。
// 名称：item
// 地址：0x419494e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::item(int) const */

undefined4 __thiscall QListWidget::item(QListWidget *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar4 = *(int *)(this + 4);
  if (-1 < param_1) {
    piVar1 = *(int **)(iVar4 + 0x18c);
    local_20 = 0xffffffff;
    uStack_1c = 0xffffffff;
    local_18 = 0;
    uStack_14 = 0;
    iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1,&local_20);
    if (param_1 < iVar2) {
      iVar4 = FUN_4194af5c(*(undefined4 *)(iVar4 + 0x18c));
      uVar3 = FUN_4194aff4(iVar4 + 8,param_1);
      return uVar3;
    }
  }
  return 0;
}
