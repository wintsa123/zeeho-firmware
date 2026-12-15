// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_l2d，返回处理结果。
// 名称：FUN_001bbd7c
// 地址：0x1bbd7c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bbd7c(uint param_1,uint param_2)

{
  double dVar1;
  double dVar2;

  dVar1 = (double)__aeabi_l2d(param_1 >> 1 | param_2 << 0x1f,param_2 >> 1);
  dVar2 = (double)__aeabi_l2d(param_1 & 1,0);
  return SUB84(dVar1 + dVar1 + dVar2,0);
}
