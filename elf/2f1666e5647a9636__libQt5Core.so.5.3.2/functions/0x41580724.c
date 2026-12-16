// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415800e8、FUN_41580564、FUN_41580324，操作全局量 LAB_41580746，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41580724
// 地址：0x41580724
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41580724(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 uStack_14;

  piVar6 = param_1;
  uStack_14 = param_2;
  FUN_415800e8(&uStack_14);
  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_41580746;
    uVar4 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_41580564(param_1,puVar5[1],uVar3,uVar4,piVar6);
LAB_41580746:
  iVar2 = *param_1;
  FUN_415800e8(iVar2 + *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 4) * 4,&uStack_14);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  FUN_41580324(&uStack_14);
  return;
}
