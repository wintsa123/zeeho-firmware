// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41afce4c
// 地址：0x41afce4c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41afce4c(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = operator_new(0x1c);
    puVar2 = puVar2 + 1;
    puVar3 = (undefined4 *)*puVar2;
    *puVar1 = *puVar3;
    FUN_41ad6a76();
    QPixmap::QPixmap((QPixmap *)(puVar1 + 1),(QPixmap *)(puVar3 + 1));
    *param_1 = puVar1;
  }
  return;
}
