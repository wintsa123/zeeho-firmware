// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ddd4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e14c
// 地址：0x1e14c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0001e14c(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    iVar1 = FUN_0001ddd4();
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 != 0) {
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffffb;
      return iVar1;
    }
  }
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
  return 0;
}
