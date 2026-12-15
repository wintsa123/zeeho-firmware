// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001bf628
// 地址：0x1bf628
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bf628(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_2 * 4 + *(int *)(param_1 + 0xc)) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
