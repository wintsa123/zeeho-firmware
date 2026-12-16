// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b93700，操作全局量 LAB_41b9967a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b9965e
// 地址：0x41b9965e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9965e(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;

  puVar7 = (uint *)*param_1;
  uVar6 = *param_2;
  uVar2 = puVar7[2] & 0x7fffffff;
  uVar1 = puVar7[1] + 1;
  if (*puVar7 < 2) {
    if (uVar1 <= uVar2) goto LAB_41b9967a;
    uVar5 = 8;
  }
  else if (uVar2 < uVar1) {
    uVar5 = 8;
  }
  else {
    uVar5 = 0;
  }
  if (uVar2 < uVar1) {
    uVar2 = uVar1;
  }
  FUN_41b93700(param_1,puVar7[1],uVar2,uVar5);
LAB_41b9967a:
  iVar4 = *param_1;
  iVar3 = *(int *)(iVar4 + 4);
  *(undefined4 *)(iVar4 + iVar3 * 4 + *(int *)(iVar4 + 0xc)) = uVar6;
  *(int *)(iVar4 + 4) = iVar3 + 1;
  return;
}
