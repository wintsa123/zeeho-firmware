// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a30a、FUN_0001987e，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001a330
// 地址：0x1a330
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_0001a330(undefined4 param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;

  while (bVar1 = param_4 != 0, param_4 = param_4 + -1, bVar1) {
    FUN_0001a30a(param_2,param_3);
    FUN_0001987e(param_3);
    param_2 = param_2 + 0x1c;
    param_3 = param_3 + 0x1c;
  }
  return;
}
