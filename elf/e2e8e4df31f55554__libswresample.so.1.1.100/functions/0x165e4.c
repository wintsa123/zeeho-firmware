// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00017d44、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000165e4
// 地址：0x165e4
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

uint FUN_000165e4(int param_1,int param_2,int param_3,int param_4,int *param_5,int *param_6)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;

  if (*(int *)(param_1 + 0x20) < 0) {
    iVar5 = *(int *)(param_1 + 8);
    iVar7 = *param_6;
    uVar1 = FUN_00017d44(param_2,iVar5 * 2 + 1,param_3,param_4,param_4);
    if (-1 < (int)uVar1) {
      iVar5 = iVar5 + 1;
      iVar6 = *param_6;
      if (iVar7 + param_4 <= iVar5) {
        iVar5 = iVar7 + param_4;
      }
      if (iVar6 < iVar5) {
        iVar7 = *(int *)(param_3 + 0x84);
        do {
          if (0 < iVar7) {
            piVar8 = (int *)(param_2 + -4);
            iVar3 = 0;
            do {
              sVar2 = *(size_t *)(param_1 + 0x54);
              iVar7 = iVar3 * 4;
              piVar8 = piVar8 + 1;
              iVar3 = iVar3 + 1;
              memcpy((void *)(sVar2 * (*(int *)(param_1 + 8) + iVar6) + *piVar8),
                     (void *)(sVar2 * (iVar6 - *param_6) + *(int *)(param_3 + iVar7)),sVar2);
              iVar7 = *(int *)(param_3 + 0x84);
            } while (iVar3 < iVar7);
          }
          iVar6 = iVar6 + 1;
        } while (iVar5 != iVar6);
      }
      iVar7 = *(int *)(param_1 + 8);
      if (iVar7 < iVar5) {
        if (0 < iVar7) {
          iVar6 = *(int *)(param_3 + 0x84);
          iVar3 = 1;
          do {
            if (0 < iVar6) {
              piVar8 = (int *)(param_2 + -4);
              iVar4 = 0;
              do {
                sVar2 = *(size_t *)(param_1 + 0x54);
                piVar8 = piVar8 + 1;
                iVar4 = iVar4 + 1;
                memcpy((void *)(sVar2 * (iVar7 - iVar3) + *piVar8),
                       (void *)(sVar2 * (iVar3 + iVar7) + *piVar8),sVar2);
                iVar6 = *(int *)(param_3 + 0x84);
                iVar7 = *(int *)(param_1 + 8);
              } while (iVar4 < iVar6);
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 <= iVar7);
        }
        iVar6 = *param_6;
        iVar7 = iVar7 + (*(int *)(param_1 + 0x20) >> (*(uint *)(param_1 + 0x30) & 0xff));
        *param_5 = iVar7;
        iVar4 = *(int *)(param_1 + 8) + *param_6;
        iVar3 = *(int *)(param_1 + 8) * 2 + 1;
        if (iVar3 < iVar4) {
          iVar3 = iVar4 - iVar7;
        }
        else {
          iVar3 = iVar3 - iVar7;
        }
        *param_6 = iVar3;
        *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & *(uint *)(param_1 + 0x34);
        return iVar5 - iVar6 & ~(iVar5 - iVar6 >> 0x1f);
      }
      *param_6 = iVar5;
      uVar1 = 0x7fffffff;
      *param_5 = *(int *)(param_1 + 8);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
