// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::rehash，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b278
// 地址：0x1b278
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001b278(int param_1)

{
  if (*(short *)(param_1 + 0x14) < *(short *)(param_1 + 0x16)) {
    QHashData::rehash(param_1);
    return;
  }
  return;
}
