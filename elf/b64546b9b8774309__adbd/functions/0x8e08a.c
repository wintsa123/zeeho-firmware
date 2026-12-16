// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e0ee，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008e08a
// 地址：0x8e08a
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0008e08a(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_0002e0ee(param_2,param_1 + 8);
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = *(int *)(param_2 + 4) != 0;
  }
  return bVar2;
}
