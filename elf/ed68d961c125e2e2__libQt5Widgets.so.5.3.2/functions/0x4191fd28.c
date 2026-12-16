// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4191fc94，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4191fd28
// 地址：0x4191fd28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4191fd28(int param_1)

{
  bool bVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x18) == 0) {
    bVar1 = 0 < *(int *)(*(int *)(param_1 + 8) + 0xc);
  }
  else {
    iVar2 = FUN_4191fc94();
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
