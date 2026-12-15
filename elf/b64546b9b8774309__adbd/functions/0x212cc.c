// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_000212cc
// 地址：0x212cc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000212cc(int *param_1,undefined4 param_2)

{
  undefined4 local_c;

  if (*(int *)(*param_1 + 0x28) == 0) {
    local_c = 0xffffffff;
  }
  else {
    local_c = (**(code **)(*param_1 + 0x28))(param_1,param_2);
  }
  return local_c;
}
