// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000194b8、FUN_00020bbc、FUN_00014974，使用字符串 "take resource fail,holder not found"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000205fc
// 地址：0x205fc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_000205fc(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_14;

  *param_1 = 0;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0;
  local_14 = param_2;
  FUN_000194b8(&local_14,*(undefined4 *)(param_2 + 0x70),param_3,0,param_1);
  if (local_14 == 0) {
    FUN_00020bbc(*(undefined4 *)(param_2 + 4),"take resource fail,holder not found");
  }
  else {
    uVar1 = *(undefined4 *)(local_14 + 8);
    uVar2 = *(undefined4 *)(local_14 + 0xc);
    uVar3 = *(undefined4 *)(local_14 + 0x10);
    *param_1 = *(undefined4 *)(local_14 + 4);
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
  }
  FUN_00014974(&local_14);
  return param_1;
}
