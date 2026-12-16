// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008446c、xmlStrdup，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000844cc
// 地址：0x844cc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_000844cc(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int local_34;

  if (((param_2 == 0) || (iVar10 = *(int *)(param_2 + 0x28), iVar10 == 0)) ||
     (iVar3 = *(int *)(param_2 + 0x34), iVar3 == 0)) {
    return 0xffffffff;
  }
  iVar9 = param_1[0xe];
  iVar4 = *(int *)(param_2 + 0x30);
  if (param_3 == 0) {
    return (uint)(*(int *)(iVar10 + (iVar4 * iVar9 + iVar9) * 4) == 2);
  }
  if (0 < iVar4) {
    iVar2 = iVar4 * iVar9 + iVar9;
    local_34 = iVar4 + 1;
    iVar6 = 0;
    piVar8 = (int *)(iVar10 + iVar2 * 4);
    do {
      piVar8 = piVar8 + 1;
      iVar7 = *piVar8;
      if (((0 < iVar7) && (iVar7 <= *(int *)(param_2 + 0x24))) &&
         ((iVar5 = *(int *)(iVar3 + iVar6 * 4), iVar5 == param_3 ||
          ((iVar5 != 0 && (iVar5 = FUN_0008446c(iVar5,param_3), iVar5 != 0)))))) {
        param_1[0xe] = iVar7 + -1;
        if (((code *)param_1[3] != (code *)0x0) && (*(int *)(param_2 + 0x2c) != 0)) {
          (*(code *)param_1[3])
                    (param_1[4],param_3,
                     *(undefined4 *)(*(int *)(param_2 + 0x2c) + (iVar6 + (iVar2 - iVar9)) * 4),
                     param_4);
          iVar10 = *(int *)(param_2 + 0x28);
          local_34 = *(int *)(param_2 + 0x30) + 1;
        }
        iVar10 = *(int *)(iVar10 + local_34 * (iVar7 + -1) * 4);
        if (iVar10 != 4) {
          return (uint)(iVar10 == 2);
        }
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != iVar4);
  }
  if (param_1[0x14] != 0) {
    (*xmlFree)();
  }
  uVar1 = xmlStrdup(param_3);
  param_1[0x12] = iVar9;
  *param_1 = 0xffffffff;
  param_1[0x14] = uVar1;
  return 0xffffffff;
}
