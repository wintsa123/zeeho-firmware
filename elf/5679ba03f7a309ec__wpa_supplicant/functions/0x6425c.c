// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eb52、FUN_000641c0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006425c
// 地址：0x6425c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0006425c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = FUN_0001eb52(param_2,0x6f,param_3,param_4,param_4);
  iVar3 = *(int *)(param_2 + 0x80);
  if ((iVar2 == 0) && ((iVar3 == 0 || (*(int *)(iVar3 + 0x10) == 0)))) {
    bVar1 = true;
  }
  else {
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = *(undefined4 *)(iVar3 + 0x10);
    }
    iVar2 = FUN_000641c0(iVar2,uVar4,param_1 + 0x70,*(undefined4 *)(param_1 + 0x80));
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
