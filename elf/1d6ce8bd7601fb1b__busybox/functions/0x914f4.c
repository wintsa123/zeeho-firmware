// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00091476、FUN_0008b8ec，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000914f4
// 地址：0x914f4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000914f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int extraout_r2;
  int iVar3;
  int extraout_r3;
  int iVar4;

  uVar1 = FUN_00091476(param_2);
  iVar3 = uVar1 - (uVar1 / *(uint *)(param_1 + 4)) * *(uint *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(iVar2 + iVar3 * 4);
  while ((iVar4 != 0 && (iVar2 = FUN_0008b8ec(iVar4 + 0x1c,param_2,iVar2,iVar3,param_4), iVar2 != 0)
         )) {
    iVar4 = *(int *)(iVar4 + 0x18);
    iVar2 = extraout_r2;
    iVar3 = extraout_r3;
  }
  return iVar4;
}
