// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017cf3a、FUN_0018cf36、FUN_0017d8b2、FUN_0017bc74，读写参数对象字段。
// 名称：FUN_00171868
// 地址：0x171868
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00171868(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_e0 [204];

  iVar2 = *param_1;
  uVar1 = FUN_0017cf3a(*param_1 + 4);
  FUN_0018cf36(auStack_e0,uVar1,param_1 + 1);
  FUN_0017d8b2(param_1 + 0x33,iVar2,param_1 + 1,auStack_e0,param_1 + 0x37);
  FUN_0017bc74(auStack_e0);
  return;
}
