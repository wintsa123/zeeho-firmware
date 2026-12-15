// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ccbc0、FUN_0001df6c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cceac
// 地址：0xcceac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cceac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c0);
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  if (iVar2 == 3) {
    uVar1 = 3;
  }
  else {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x11c) = 0;
  if (iVar2 != 1) {
    FUN_000ccbc0(param_1,uVar1);
  }
  if (*(int *)(param_1 + 0x1c0) == iVar2) {
    return;
  }
  FUN_0001df6c(param_1,*(int *)(param_1 + 0x1c0),iVar2,param_4);
  return;
}
