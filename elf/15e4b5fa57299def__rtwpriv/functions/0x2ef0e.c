// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002eed4，操作全局量 LAB_0002ef4c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002ef0e
// 地址：0x2ef0e
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002ef0e(int param_1,int param_2,int param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar2 = *(uint *)(param_2 + 0x14);
  iVar1 = param_1;
  iVar4 = param_3;
  while( true ) {
    uVar3 = *(uint *)(iVar4 + 0x14);
    if (uVar2 <= uVar3) {
      iVar1 = 0;
    }
    if (uVar2 >= uVar3 && uVar2 != uVar3) {
      iVar1 = 1;
    }
    if (uVar2 < uVar3) {
      iVar1 = iVar1 + -1;
    }
    if (iVar1 == 1) break;
    if (iVar1 != -1) goto LAB_0002ef4c;
    iVar4 = *(int *)(iVar4 + 8);
  }
  iVar1 = FUN_0002ef0e(param_1,param_2,*(uint *)(iVar4 + 0xc) & 0xfffffffe,param_4,param_5,param_2,
                       param_3);
  if (iVar1 != param_1 + 4) {
    return;
  }
LAB_0002ef4c:
  iVar1 = (*param_4)(param_1,iVar4,param_5);
  if (iVar1 == 0) {
    FUN_0002eed4(param_1,*(undefined4 *)(iVar4 + 8),param_4,param_5);
    return;
  }
  return;
}
