// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_00080e00，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000968bc
// 地址：0x968bc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000968bc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_20;

  iVar2 = *(int *)(param_1 + 0x10);
  iVar1 = -(iVar2 + 7U & 0xfffffff8);
  uStack_20 = param_4;
  FUN_0008b6e8((int)&uStack_20 + iVar1,0xff);
  for (uVar3 = 0; uVar3 < (param_2 - 1U | iVar2 - 1U) + 1; uVar3 = uVar3 + *(int *)(param_1 + 0x10))
  {
    FUN_00080e00(1,(int)&uStack_20 + iVar1,*(undefined4 *)(param_1 + 0x10));
    if (param_3 != 0) {
      FUN_00080e00(1,(int)&uStack_20 + iVar1,*(undefined4 *)(param_1 + 0x14));
    }
  }
  return;
}
