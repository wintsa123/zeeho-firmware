// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001a5910
// 地址：0x1a5910
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001a5910(int param_1,int *param_2)

{
  if ((*param_2 == 10) || (param_1 == 1 && *param_2 < 0xb)) {
    return false;
  }
  return param_1 == 0 || 1 < param_1;
}
