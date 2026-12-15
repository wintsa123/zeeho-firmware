// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::append、FUN_419225c4、FUN_4192248c，根据条件分支处理。
// 名称：FUN_4192263c
// 地址：0x4192263c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192263c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(uint *)*param_1 < 2) {
    uVar1 = QListData::append();
  }
  else {
    uVar1 = FUN_419225c4(param_1,0x7fffffff,1);
  }
  FUN_4192248c(uVar1,param_2);
  return;
}
