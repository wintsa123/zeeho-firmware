// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QWaitCondition::wakeAll，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414dd5f6
// 地址：0x414dd5f6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414dd5f6(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x20);
  if (param_2 != 0) {
    if ((uVar1 & 0x20) == 0) {
      *(uint *)(param_1 + 0x20) = uVar1 | 0x20;
      return;
    }
    return;
  }
  if ((uVar1 & 0x20) == 0) {
    return;
  }
  *(uint *)(param_1 + 0x20) = uVar1 & 0xffffffdf;
  if ((int)(uVar1 << 0x1b) < 0) {
    return;
  }
  QWaitCondition::wakeAll();
  return;
}
