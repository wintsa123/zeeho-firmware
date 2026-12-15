// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f7c8、FUN_0005f884、FUN_0008c6c2、FUN_0005f82e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000667d4
// 地址：0x667d4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000667d4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;

  local_14 = 0;
  FUN_0005f7c8(param_4);
  iVar1 = FUN_0005f884(param_4);
  if (((((iVar1 != 0) &&
        (iVar2 = (**(code **)(*param_1 + 0x84))(param_1,param_2,param_2,param_4), iVar2 != 0)) &&
       (iVar2 = (**(code **)(*param_1 + 0x84))(param_1,iVar1,param_3,param_4), iVar2 != 0)) &&
      ((iVar2 = (**(code **)(*param_1 + 0x80))(param_1,param_3,param_2,iVar1,param_4), iVar2 != 0 &&
       (iVar2 = (**(code **)(*param_1 + 0x84))(param_1,param_2,param_2,param_4), iVar2 != 0)))) &&
     ((iVar2 = (**(code **)(*param_1 + 0x84))(param_1,iVar1,iVar1,param_4), iVar2 != 0 &&
      ((iVar2 = (**(code **)(*param_1 + 0x80))(param_1,iVar1,param_1 + 0x22,iVar1,param_4),
       iVar2 != 0 && (iVar1 = FUN_0008c6c2(param_2,param_2,iVar1), iVar1 != 0)))))) {
    local_14 = 1;
  }
  FUN_0005f82e(param_4);
  return local_14;
}
