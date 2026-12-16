// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e050c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_003e05a8
// 地址：0x3e05a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003e05a8(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 0x2e0);
  if (-1 < *(int *)(param_1 + 0x10)) {
    FUN_003e050c();
    iVar2 = *(int *)(param_1 + 0x2e0);
  }
  if (-1 < *(int *)(param_1 + 0x14)) {
    FUN_003e050c(param_1,param_2 + 0x80,param_3 + 8,iVar2,1);
    iVar2 = *(int *)(param_1 + 0x2e0);
  }
  iVar1 = iVar2 * 8;
  if (-1 < *(int *)(param_1 + 0x18)) {
    FUN_003e050c(param_1,param_2 + 0x100,iVar1 + param_3,iVar2,2);
    iVar2 = *(int *)(param_1 + 0x2e0);
    iVar1 = iVar2 << 3;
  }
  if (-1 < *(int *)(param_1 + 0x1c)) {
    FUN_003e050c(param_1,param_2 + 0x180,iVar1 + 8 + param_3,iVar2,3);
  }
  if (-1 < *(int *)(param_1 + 0x28c) << 0x12) {
    uVar3 = *(undefined4 *)(param_1 + 0x2e4);
    if (-1 < *(int *)(param_1 + 0x20)) {
      FUN_003e050c(param_1,param_2 + 0x200,param_4,uVar3,4);
      uVar3 = *(undefined4 *)(param_1 + 0x2e4);
    }
    if (-1 < *(int *)(param_1 + 0x24)) {
      FUN_003e050c(param_1,param_2 + 0x280,param_5,uVar3);
      return;
    }
  }
  return;
}
