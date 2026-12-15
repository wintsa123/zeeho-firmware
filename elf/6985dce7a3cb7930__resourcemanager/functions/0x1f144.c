// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、FUN_0001f00c、FUN_0001f128、FUN_00014600，使用字符串 "NodeArbitrationItem"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f144
// 地址：0x1f144
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f144(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *local_28;
  undefined1 auStack_24 [16];

  FUN_000145a8(auStack_24,"NodeArbitrationItem","exceptionsResources",1);
  if ((*(uint *)(param_1 + 8) & 0xfffffffd) == 0) {
    FUN_0001f00c(&local_28,*(undefined4 *)(param_1 + 0x20),param_2);
    uVar1 = (**(code **)(*local_28 + 4))(local_28,*(undefined4 *)(param_1 + 4));
    FUN_0001f128(&local_28);
  }
  else {
    uVar1 = 1;
  }
  FUN_00014600(auStack_24);
  return uVar1;
}
