// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040136，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008480e
// 地址：0x8480e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008480e(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_10;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    local_10 = param_2;
    if (*(int *)(param_1 + 8) != 0) {
      if (param_2 == 0) {
        return *(undefined4 *)(param_1 + 8);
      }
      local_10 = param_2 + -1;
    }
    uVar1 = FUN_00040136(*(undefined4 *)(param_1 + 4),local_10);
  }
  return uVar1;
}
