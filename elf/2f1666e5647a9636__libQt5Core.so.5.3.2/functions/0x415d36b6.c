// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d7d72、FUN_415d139c、FUN_415d7fbc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415d36b6
// 地址：0x415d36b6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d36b6(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;

  param_1 = param_1 + 0x48;
  FUN_415d7d72(param_1,*(undefined4 *)(*param_2 + 4),param_3,*param_2,param_4);
  iVar4 = *(int *)(*param_2 + 4);
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    uVar1 = FUN_415d139c(*param_2,iVar4);
    uVar3 = (uint)uVar1;
    if ((uVar3 == 10) || (uVar3 == 0xd)) {
      puVar2 = (uint *)FUN_415d7fbc(param_1);
      uVar3 = uVar3 | 0x1a0000;
    }
    else {
      puVar2 = (uint *)FUN_415d7fbc(param_1);
    }
    *puVar2 = uVar3;
  }
  return;
}
