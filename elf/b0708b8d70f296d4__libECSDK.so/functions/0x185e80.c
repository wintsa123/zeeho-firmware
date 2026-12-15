// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_PTR_00322a64，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00185e80
// 地址：0x185e80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00185e80(undefined4 *param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    *param_1 = &PTR_PTR_00322a64;
    return 0;
  }
  if (param_3 == 1) {
    *param_1 = param_2;
  }
  return 0;
}
