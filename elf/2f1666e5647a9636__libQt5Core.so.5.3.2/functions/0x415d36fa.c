// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d7d72、FUN_415d139c、FUN_415d7fbc，操作全局量 LAB_415d3718，根据条件分支处理，包含循环遍历。
// 名称：FUN_415d36fa
// 地址：0x415d36fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d36fa(int param_1,int *param_2)

{
  ushort uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;

  param_1 = param_1 + 0x48;
  FUN_415d7d72(param_1,*(undefined4 *)(*param_2 + 4));
  iVar5 = *(int *)(*param_2 + 4);
LAB_415d3718:
  do {
    iVar5 = iVar5 + -1;
    if (iVar5 < 0) {
      return;
    }
    uVar1 = FUN_415d139c(*param_2,iVar5);
    uVar4 = (uint)uVar1;
    if ((uVar4 == 0x26) || (uVar4 == 0x3b)) {
      puVar2 = (uint *)FUN_415d7fbc(param_1);
    }
    else {
      if ((uVar4 == 10) || (uVar4 == 0xd)) {
        puVar3 = (undefined4 *)FUN_415d7fbc(param_1);
        *puVar3 = 0x20;
        goto LAB_415d3718;
      }
      puVar2 = (uint *)FUN_415d7fbc(param_1);
      uVar4 = uVar4 | 0x1a0000;
    }
    *puVar2 = uVar4;
  } while( true );
}
