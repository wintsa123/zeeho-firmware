// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xac4、0x238、0xd42，返回处理结果。
// 名称：FUN_000cbd4c
// 地址：0xcbd4c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000cbd4c(int param_1,int param_2)

{
  if (((*(int *)(param_1 + 0xac4) != 0) || (param_2 == 0)) || (*(int *)(param_2 + 0x238) != 0)) {
    return true;
  }
  if ((((((*(uint *)(param_2 + 0x90) & 0xd42) == 0) || (*(int *)(param_2 + 0x68) != 0)) ||
       ((*(int *)(param_2 + 0x6c) != 0 && (*(int *)(param_2 + 0x14) == 0)))) ||
      (*(int *)(param_2 + 0x7c) != 0)) ||
     (((*(uint *)(param_2 + 0x90) & 0xc00) != 0 && (*(int *)(param_2 + 0x70) != 0)))) {
    return false;
  }
  return *(int *)(param_2 + 0x80) == 0;
}
