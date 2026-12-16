// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c43c，操作全局量 LAB_00068b1c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00068ab4
// 地址：0x68ab4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00068ab4(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            int param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  int iVar7;
  int iVar8;
  uint uVar9;

  if (param_7 < 1) {
    uVar9 = **(uint **)(param_1 + 0x16c);
  }
  else {
    iVar7 = 0;
    uVar9 = **(uint **)(param_1 + 0x16c);
LAB_00068b1c:
    do {
      if ((uVar9 & 0x20) == 0) {
        *(char *)(*(int *)(param_1 + 0x424) + iVar7 * 0xa8 + 0x90) =
             (char)*(undefined4 *)(param_1 + 0xcc);
        FUN_0009c43c(iVar7 * 0xa8 + *(int *)(param_1 + 0x424),*(undefined4 *)(param_2 + iVar7 * 4),
                     *(undefined4 *)(param_3 + iVar7 * 4),*(undefined4 *)(param_4 + iVar7 * 4),
                     *(undefined4 *)(param_5 + iVar7 * 4));
        uVar9 = **(uint **)(param_1 + 0x16c);
      }
      else {
        iVar8 = *(int *)(param_1 + 0xd8);
        if (0 < iVar8) {
          puVar4 = *(undefined4 **)(param_2 + iVar7 * 4);
          puVar1 = (undefined4 *)(*(int *)(param_4 + iVar7 * 4) + -4);
          puVar2 = (undefined4 *)(*(int *)(param_3 + iVar7 * 4) + -4);
          puVar3 = (undefined4 *)(*(int *)(param_5 + iVar7 * 4) + -4);
          puVar5 = puVar4;
          do {
            puVar6 = puVar5 + 1;
            puVar1 = puVar1 + 1;
            *puVar1 = *puVar5;
            puVar2 = puVar2 + 1;
            puVar3 = puVar3 + 1;
            *puVar3 = *puVar2;
            puVar5 = puVar6;
          } while (puVar4 + iVar8 != puVar6);
          iVar7 = iVar7 + 1;
          if (param_7 == iVar7) break;
          goto LAB_00068b1c;
        }
      }
      iVar7 = iVar7 + 1;
    } while (param_7 != iVar7);
  }
  if (((uVar9 & 2) == 0) || (*(int *)(param_1 + 0x74) == 0)) {
    return 0;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x424) + param_7 * 0xa8 + 0x90) = 0;
  FUN_0009c43c(*(int *)(param_1 + 0x424) + param_7 * 0xa8,
               *(undefined4 *)**(undefined4 **)(param_1 + 0x3e4),
               *(undefined4 *)**(undefined4 **)(param_1 + 1000),**(undefined4 **)(param_1 + 0x3ec),
               **(undefined4 **)(param_1 + 0x3f0));
  return 0;
}
