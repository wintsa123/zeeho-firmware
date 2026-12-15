// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00097db8
// 地址：0x97db8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00097db8(uint *param_1,int param_2,byte param_3,int param_4)

{
  if (param_1 == (uint *)0x0) {
    return 5;
  }
  if (param_2 == 0) {
    return 0;
  }
  *(byte *)((int)param_1 + 0xb) = param_3 & 3;
  *(bool *)(param_1 + 3) = param_4 != 0;
  *param_1 = *param_1 | 1;
  param_1[4] = 0;
  return 0;
}
