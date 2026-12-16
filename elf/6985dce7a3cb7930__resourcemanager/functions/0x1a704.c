// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、FUN_000194b8、FUN_00020bbc、FUN_0001a2c2、FUN_00014974，使用字符串 "getResourceHolderInfo"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a704
// 地址：0x1a704
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001a704(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int local_38;
  undefined1 auStack_34 [12];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;

  FUN_000145a8(auStack_34,*(undefined4 *)(param_2 + 4),"getResourceHolderInfo",1);
  uVar1 = *(undefined4 *)(param_2 + 0x2c);
  *param_1 = 0;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0;
  FUN_000194b8(&local_38,uVar1,param_3);
  if (local_38 == 0) {
    FUN_00020bbc(*(undefined4 *)(param_2 + 4),"getResourceHolderInfo,holder not found");
  }
  else {
    FUN_0001a2c2(&local_28,local_38 + 4);
    uVar1 = *(undefined4 *)(local_38 + 0x10);
    *param_1 = local_28;
    param_1[1] = local_24;
    param_1[2] = local_20;
    param_1[3] = uVar1;
  }
  FUN_00014974(&local_38);
  FUN_00014600(auStack_34);
  return param_1;
}
