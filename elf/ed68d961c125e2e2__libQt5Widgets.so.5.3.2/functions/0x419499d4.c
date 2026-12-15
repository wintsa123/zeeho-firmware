// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractItemView::model、FUN_4194af5c、FUN_419498fe，根据条件分支处理。
// 名称：FUN_419499d4
// 地址：0x419499d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419499d4(undefined4 param_1,QAbstractItemView *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  QAbstractItemView::model(param_2);
  piVar1 = (int *)FUN_4194af5c();
  if (piVar1 != (int *)0x0) {
    local_20 = 0xffffffff;
    uStack_1c = 0xffffffff;
    local_18 = 0;
    uStack_14 = 0;
    uVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1,&local_20);
    FUN_419498fe(piVar1,uVar2,param_1);
  }
  return;
}
