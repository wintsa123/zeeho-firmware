// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42029b3c、FUN_42029b4c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420267c0
// 地址：0x420267c0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_420267c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  int iVar2;

  FUN_42029b3c(*(undefined4 *)(param_1 + 0x20));
  iVar2 = *(int *)(param_1 + 8);
  param_2 = param_2 + iVar2;
  *(int *)(param_1 + 8) = param_2;
  iVar1 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar2 < iVar1) {
      if (iVar1 <= param_2) {
        *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) | 1;
      }
    }
    else if (param_2 < iVar1) {
      *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) | 1;
    }
  }
  FUN_42029b4c(*(undefined4 *)(param_1 + 0x20),extraout_r1,iVar1,param_4);
  return;
}
