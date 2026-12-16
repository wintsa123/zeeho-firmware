// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eb52、FUN_00064d0c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00064e34
// 地址：0x64e34
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_00064e34(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (((*(int *)(param_2 + 0x36c) != 0) &&
      (iVar1 = FUN_0001eb52(param_3,0xb,param_3,*(int *)(param_2 + 0x36c),param_4), iVar1 != 0)) &&
     (2 < *(byte *)(iVar1 + 1))) {
    uVar3 = 0;
    if (*(int *)(param_3 + 0x80) != 0) {
      uVar3 = *(undefined4 *)(*(int *)(param_3 + 0x80) + 0x20);
    }
    iVar2 = FUN_00064d0c(param_1,param_2,uVar3);
    if (0 < iVar2) {
      return *(uint *)(param_2 + 0x36c) < (uint)*(byte *)(iVar1 + 4);
    }
  }
  return false;
}
