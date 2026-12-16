// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c643c、FUN_001c645e、FUN_001c6474、FUN_001c86e2，读写参数对象字段。
// 名称：FUN_001c64b0
// 地址：0x1c64b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c64b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  FUN_001c643c(&local_30,param_1);
  uVar1 = FUN_001c645e(param_1);
  FUN_001c6474(param_1,param_2,param_3,param_4,param_5,local_30,uStack_2c,uStack_28,uStack_24,uVar1)
  ;
  FUN_001c86e2(param_1,param_5 + 4,*(int *)(param_1 + 0x24) + 4);
  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  *(undefined4 *)(param_1 + 0x20) = param_4;
  *(int *)(param_1 + 0x24) = param_5;
  return;
}
