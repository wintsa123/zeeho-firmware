// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param_1[1] + 4 处的函数指针间接调用。
// 名称：FUN_00097d92
// 地址：0x97d92
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00097d92(int *param_1,uint *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint *local_14;
  undefined4 uStack_10;

  iVar2 = *param_1;
  uStack_10 = param_3;
  if (iVar2 == 1) {
    local_14 = param_2;
    iVar2 = (**(code **)param_1[1])(param_1,&local_14,param_3,*(code **)param_1[1],param_1);
    if (iVar2 == 0) {
      return 0;
    }
    *param_2 = (uint)(local_14 != (uint *)0x0);
  }
  else if (iVar2 != 2) {
    if (iVar2 == 0) {
      local_14 = (uint *)(uint)(*param_2 != 0);
      uVar1 = (**(code **)(param_1[1] + 4))(param_1,&local_14);
      return uVar1;
    }
    return 0;
  }
  return 1;
}
