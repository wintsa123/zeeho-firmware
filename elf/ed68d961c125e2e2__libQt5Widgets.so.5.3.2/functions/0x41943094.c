// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41942e98、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41943094
// 地址：0x41943094
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41943094(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  void *__src;
  uint *puVar10;

  puVar10 = (uint *)*param_1;
  param_2 = param_2 - (puVar10[3] + (int)puVar10);
  if (param_3 != 0) {
    uVar1 = *param_4;
    uVar4 = param_4[1];
    uVar6 = param_4[2];
    uVar9 = param_4[3];
    uVar2 = param_4[4];
    uVar5 = param_4[5];
    uVar7 = param_4[6];
    iVar8 = param_3 + puVar10[1];
    if ((1 < *puVar10) || ((int)(puVar10[2] & 0x7fffffff) < iVar8)) {
      FUN_41942e98(param_1,puVar10[1],iVar8,8);
    }
    iVar8 = *param_1;
    __src = (void *)(iVar8 + *(int *)(iVar8 + 0xc) + param_2);
    for (pvVar3 = memmove((void *)(param_3 * 0x1c + (int)__src),__src,
                          (*(int *)(iVar8 + 4) + (param_2 >> 2) * 0x49249249) * 0x1c);
        __src != pvVar3; pvVar3 = (void *)((int)pvVar3 + -0x1c)) {
      *(undefined4 *)((int)pvVar3 + -0x1c) = uVar1;
      *(undefined4 *)((int)pvVar3 + -0x18) = uVar4;
      *(undefined4 *)((int)pvVar3 + -0x14) = uVar6;
      *(undefined4 *)((int)pvVar3 + -0x10) = uVar9;
      *(undefined4 *)((int)pvVar3 + -0xc) = uVar2;
      *(undefined4 *)((int)pvVar3 + -8) = uVar5;
      *(undefined4 *)((int)pvVar3 + -4) = uVar7;
    }
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + param_3;
  }
  return *param_1 + param_2 + *(int *)(*param_1 + 0xc);
}
