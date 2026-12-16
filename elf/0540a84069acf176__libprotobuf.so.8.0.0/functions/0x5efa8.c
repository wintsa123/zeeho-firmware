// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidivmod、FUN_0005ef44，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005efa8
// 地址：0x5efa8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

int FUN_0005efa8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 extraout_r1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;

  pbVar4 = (byte *)param_2[1];
  iVar5 = *param_2 * 0xffff;
  uVar3 = (uint)*pbVar4;
  if (uVar3 != 0) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 * 5 + uVar3;
      pbVar4 = pbVar4 + 1;
      uVar3 = (uint)*pbVar4;
    } while (uVar3 != 0);
    iVar5 = iVar5 + iVar2;
  }
  __aeabi_uidivmod(iVar5,*(undefined4 *)(param_1 + 4),param_3,param_4,param_4);
  piVar1 = (int *)FUN_0005ef44(param_1,extraout_r1,param_2,iVar5);
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return 0;
  }
  return *piVar1;
}
