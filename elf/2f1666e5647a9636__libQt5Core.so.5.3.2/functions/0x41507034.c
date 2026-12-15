// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150694c、operator_new、FUN_4150a5b8，使用字符串 "met internal limit"，并访问全局量 LAB_4150707c，根据条件分支处理。
// 名称：FUN_41507034
// 地址：0x41507034
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41507034(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;

  uVar7 = *(uint *)(*(int *)(param_1 + 0x24) + 4);
  if (uVar7 == 0xd) {
    FUN_4150694c(param_1,"met internal limit",param_3,*(int *)(param_1 + 0x24),param_4);
    return 0;
  }
  puVar1 = operator_new(8);
  *(char *)(puVar1 + 1) = (char)param_3;
  puVar8 = *(uint **)(param_1 + 0x24);
  *puVar1 = param_2;
  uVar3 = puVar8[2] & 0x7fffffff;
  uVar2 = puVar8[1] + 1;
  if (*puVar8 < 2) {
    if (uVar2 <= uVar3) goto LAB_4150707c;
    uVar6 = 8;
  }
  else if (uVar3 < uVar2) {
    uVar6 = 8;
  }
  else {
    uVar6 = 0;
  }
  if (uVar3 < uVar2) {
    uVar3 = uVar2;
  }
  FUN_4150a5b8(param_1 + 0x24,puVar8[1],uVar3,uVar6);
LAB_4150707c:
  iVar5 = *(int *)(param_1 + 0x24);
  iVar4 = *(int *)(iVar5 + 4);
  *(undefined4 **)(iVar5 + iVar4 * 4 + *(int *)(iVar5 + 0xc)) = puVar1;
  *(int *)(iVar5 + 4) = iVar4 + 1;
  return 0x10 << (uVar7 & 0xff);
}
