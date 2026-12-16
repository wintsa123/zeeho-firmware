// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::startsWith，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00024940
// 地址：0x24940
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_00024940(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  if (*(int *)(*param_1 + 4) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = QString::startsWith(param_1,0x3a,1,*(int *)(*param_1 + 4),param_4);
    bVar1 = bVar1 ^ 1;
  }
  return bVar1;
}
