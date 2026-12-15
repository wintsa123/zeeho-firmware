// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00070e94、xmlStrdup，操作全局量 LAB_00070f9c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00070ee8
// 地址：0x70ee8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_00070ee8(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if (((param_2 == 0) || (iVar5 = *(int *)(param_2 + 0x28), iVar5 == 0)) ||
     (iVar4 = *(int *)(param_2 + 0x34), iVar4 == 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar9 = *(int *)(param_2 + 0x30);
    iVar8 = param_1[0xe];
    if (param_3 == 0) {
      iVar5 = *(int *)(iVar5 + iVar8 * (iVar9 + 1) * 4);
LAB_00070f9c:
      uVar3 = (uint)(iVar5 == 2);
    }
    else {
      iVar5 = iVar5 + iVar8 * (iVar9 + 1) * 4;
      for (iVar7 = 0; iVar7 < iVar9; iVar7 = iVar7 + 1) {
        iVar6 = *(int *)(iVar5 + 4);
        if ((0 < iVar6) && (iVar6 <= *(int *)(param_2 + 0x24))) {
          iVar1 = FUN_00070e94(*(undefined4 *)(iVar4 + iVar7 * 4),param_3);
          if (iVar1 != 0) {
            iVar6 = iVar6 + -1;
            param_1[0xe] = iVar6;
            if (((code *)param_1[3] != (code *)0x0) && (*(int *)(param_2 + 0x2c) != 0)) {
              (*(code *)param_1[3])
                        (param_1[4],param_3,
                         *(undefined4 *)(*(int *)(param_2 + 0x2c) + (iVar9 * iVar8 + iVar7) * 4));
            }
            iVar5 = *(int *)(*(int *)(param_2 + 0x28) +
                            (*(int *)(param_2 + 0x30) * iVar6 + iVar6) * 4);
            if (iVar5 != 4) goto LAB_00070f9c;
            break;
          }
        }
        iVar5 = iVar5 + 4;
      }
      if (param_1[0x14] != 0) {
        (*xmlFree)();
      }
      uVar2 = xmlStrdup(param_3);
      param_1[0x12] = iVar8;
      param_1[0x14] = uVar2;
      uVar3 = 0xffffffff;
      *param_1 = 0xffffffff;
    }
  }
  return uVar3;
}
