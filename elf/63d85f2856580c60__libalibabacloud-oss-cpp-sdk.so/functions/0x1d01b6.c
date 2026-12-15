// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ceb40、FUN_001d1cd8，操作全局量 DAT_002520a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001d01b6
// 地址：0x1d01b6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001d01b6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_001ceb40(param_1 + 0xc,param_2,&DAT_002520a4,2,param_4);
  if (iVar1 == 0) {
    FUN_001d1cd8(*(undefined4 *)(param_1 + 4),0xc,*(undefined4 *)(param_1 + 0x18),0);
  }
  return iVar1;
}
