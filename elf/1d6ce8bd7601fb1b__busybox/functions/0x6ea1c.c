// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006e8bc、FUN_0006e878，使用字符串 "stop"，并访问全局量 LAB_0009614e_1，根据条件分支处理。
// 名称：FUN_0006ea1c
// 地址：0x6ea1c
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0006ea1c(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = (**(code **)(*(int *)(param_1 + 4) + 8))(param_1,&LAB_0009614e_1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0006e8bc(param_1,"stop","pre-down");
    iVar1 = FUN_0006e878(param_1,"down");
    if ((iVar1 == 0) ||
       (iVar1 = (**(code **)(*(int *)(param_1 + 4) + 8))(param_1,FUN_0006e804 + 1), iVar1 == 0)) {
      uVar2 = 0;
    }
    else {
      FUN_0006e8bc(param_1,"stop","post-down");
      iVar1 = FUN_0006e878(param_1,"post-down");
      uVar2 = (uint)(iVar1 != 0);
    }
  }
  return uVar2;
}
