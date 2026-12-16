// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_data_clone，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002bb7c
// 地址：0x2bb7c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bb7c(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_2 + 4) != 0) {
    iVar1 = nl_data_clone();
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffffb;
    }
  }
  if (*(int *)(param_2 + 8) != 0) {
    iVar1 = nl_data_clone();
    *(int *)(param_1 + 8) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffffb;
    }
  }
  return 0;
}
