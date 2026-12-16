// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081bc0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00081c44
// 地址：0x81c44
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00081c44(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int local_c;

  local_c = 0;
  if (param_4 != (int *)0x0) {
    local_c = *param_4 + 0x24;
  }
  uVar1 = FUN_00081bc0(param_1,param_2,param_3,local_c);
  return uVar1;
}
