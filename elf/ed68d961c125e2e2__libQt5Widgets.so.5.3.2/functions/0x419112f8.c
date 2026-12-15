// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_419112f8
// 地址：0x419112f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419112f8(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;

  param_1[6] = param_2;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  *param_1 = &QListData::shared_null;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  if (param_2 < 2) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  param_1[5] = uVar1;
  return;
}
