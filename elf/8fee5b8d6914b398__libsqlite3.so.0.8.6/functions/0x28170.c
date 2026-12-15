// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000280d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00028170
// 地址：0x28170
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00028170(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  if (0 < *param_2) {
    iVar3 = 0;
    uVar6 = param_4;
    do {
      iVar4 = iVar3 * 0x14;
      iVar5 = param_2[1];
      iVar3 = iVar3 + 1;
      uVar1 = FUN_000280d4(param_1,*(undefined4 *)(iVar5 + iVar4),param_3,param_4,uVar6);
      iVar2 = *param_2;
      *(undefined4 *)(iVar5 + iVar4) = uVar1;
    } while (iVar3 < iVar2);
  }
  return;
}
