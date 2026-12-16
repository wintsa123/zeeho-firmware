// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c8ab2，读写参数对象字段。
// 名称：FUN_001c672c
// 地址：0x1c672c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c672c(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  *(undefined4 **)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 4) = *param_2;
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = FUN_001c8ab2();
  *(int *)(param_1 + 8) = iVar2 + iVar1 * 0x28;
  return;
}
