// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc，操作全局量 LAB_0004ac86、LAB_0004acb6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ac00
// 地址：0x4ac00
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004ac00(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int local_24;

  uVar1 = param_1[2];
  uVar7 = *param_1;
  uVar8 = param_1[1];
  do {
    while( true ) {
      iVar9 = uVar7 + uVar8;
      while (uVar2 = iVar9 + 1, -1 < (int)uVar1) {
        if ((int)uVar1 <= (int)uVar2 || uVar2 < 9) {
          return;
        }
        if (uVar7 == 0) {
          uVar2 = ft_mem_realloc(param_1[0xd],4,(uVar8 + 1) * 2,uVar8 + 1,param_1[3],&local_24);
          param_1[3] = uVar2;
          if (local_24 != 0) {
            return;
          }
          uVar1 = param_1[2];
          uVar7 = param_1[1] >> 1;
          param_1[1] = uVar7;
          uVar8 = uVar7;
        }
        else {
          uVar2 = param_1[3];
          uVar7 = uVar7 - 1;
        }
        iVar3 = *(int *)(uVar2 + uVar7 * 4);
        puVar5 = (undefined4 *)(uVar2 + uVar7 * 4);
        if (iVar3 != 0) {
          do {
            iVar4 = iVar3;
            iVar3 = *(int *)(iVar4 + 8);
          } while (iVar3 != 0);
          puVar5 = (undefined4 *)(iVar4 + 8);
        }
        uVar1 = uVar1 - 2;
        *puVar5 = *(undefined4 *)(uVar2 + iVar9 * 4);
        *(undefined4 *)(uVar2 + iVar9 * 4) = 0;
        iVar9 = uVar7 + uVar8;
        param_1[2] = uVar1;
        *param_1 = uVar7;
      }
      if (uVar8 <= uVar7) break;
      uVar10 = param_1[3];
      piVar6 = (int *)(uVar10 + uVar7 * 4);
      iVar9 = *(int *)(uVar10 + uVar7 * 4);
      if (iVar9 != 0) goto LAB_0004ac86;
      uVar1 = uVar1 + 2;
      *(undefined4 *)(uVar10 + uVar2 * 4) = 0;
      param_1[2] = uVar1;
LAB_0004acb6:
      uVar7 = uVar7 + 1;
      *param_1 = uVar7;
    }
    uVar10 = ft_mem_realloc(param_1[0xd],4,(uVar8 + 1) * 2,(uVar8 + 1) * 4,param_1[3],&local_24);
    param_1[3] = uVar10;
    if (local_24 != 0) {
      return;
    }
    iVar9 = *(int *)(uVar10 + uVar7 * 4);
    piVar6 = (int *)(uVar10 + uVar7 * 4);
    uVar1 = param_1[2];
    if (iVar9 == 0) {
      uVar1 = uVar1 + 2;
      *(undefined4 *)(uVar10 + uVar2 * 4) = 0;
      param_1[2] = uVar1;
    }
    else {
LAB_0004ac86:
      iVar3 = 0;
      do {
        if ((uVar8 + 1 & *(uint *)(iVar9 + 0xc)) == 0) {
          piVar6 = (int *)(iVar9 + 8);
        }
        else {
          *piVar6 = *(int *)(iVar9 + 8);
          *(int *)(iVar9 + 8) = iVar3;
          iVar3 = iVar9;
        }
        iVar9 = *piVar6;
      } while (iVar9 != 0);
      uVar1 = uVar1 + 2;
      *(int *)(uVar10 + uVar2 * 4) = iVar3;
      param_1[2] = uVar1;
      if (uVar7 < uVar8) {
        uVar8 = param_1[1];
        goto LAB_0004acb6;
      }
    }
    uVar7 = 0;
    uVar8 = uVar8 * 2 + 1;
    *param_1 = 0;
    param_1[1] = uVar8;
  } while( true );
}
