// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QWaitCondition::wakeAll，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414dfe78
// 地址：0x414dfe78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414dfe78(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x68) + -1;
  *(int *)(*(int *)(param_1 + 0xc) + 0x68) = iVar1;
  if (iVar1 == 0) {
    QWaitCondition::wakeAll();
    return;
  }
  return;
}
