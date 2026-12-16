// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00056538、FUN_0008603c、FUN_0009ec08、FUN_00097514、FUN_0005551c，操作全局量 DAT_000d9a5c、DAT_000b113d，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000565c4
// 地址：0x565c4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000565c4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = DAT_000d9a5c;
  iVar3 = *(int *)(DAT_000d9a5c + 0x18);
  if (param_2 != 0) {
    FUN_00056538(&DAT_000b113d,iVar3,1);
  }
  *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 1;
  iVar1 = DAT_000d9a5c;
  iVar2 = DAT_000d9a5c + 0x3c;
  if (*(int *)(DAT_000d9a5c + 0x1c) != iVar2) {
    if (*(int *)(DAT_000d9a5c + 0x1c) != iVar3) {
      FUN_0008603c();
    }
    *(int *)(iVar1 + 0x1c) = iVar2;
  }
  if ((iVar3 == param_1) || (param_1 == 0)) {
    iVar2 = FUN_0009ec08(0);
    if (iVar2 == 0) {
      iVar2 = DAT_000d9a5c + 0x3c;
    }
    *(int *)(iVar1 + 0x1c) = iVar2;
    if (param_1 != 0) goto LAB_0005661a;
  }
  else {
    iVar2 = FUN_00097514(param_1);
  }
  if (iVar2 != iVar3) {
    if (iVar3 != DAT_000d9a5c + 0x3c) {
      FUN_0008603c(iVar3);
    }
    iVar3 = iVar2;
  }
LAB_0005661a:
  *(int *)(DAT_000d9a5c + 0x18) = iVar3;
  FUN_0005551c();
  FUN_00056538(&DAT_000b1140,iVar3,1);
  return;
}
