// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b9814a
// 地址：0x41b9814a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9814a(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;

  if (*param_1 < param_1[1] + 1) {
    if (*param_1 == 0) {
      *param_1 = 1;
    }
    while (iVar2 = *param_1, iVar2 < param_1[1] + 1) {
      *param_1 = iVar2 << 1;
    }
    pvVar1 = realloc((void *)param_1[2],iVar2 << 5);
    param_1[2] = (int)pvVar1;
  }
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  iVar2 = param_1[1];
  puVar6 = (undefined4 *)(param_1[2] + iVar2 * 0x20);
  *puVar6 = *param_2;
  puVar6[1] = uVar3;
  puVar6[2] = uVar4;
  puVar6[3] = uVar5;
  uVar3 = param_2[5];
  uVar4 = param_2[6];
  uVar5 = param_2[7];
  puVar6[4] = param_2[4];
  puVar6[5] = uVar3;
  puVar6[6] = uVar4;
  puVar6[7] = uVar5;
  param_1[1] = iVar2 + 1;
  return;
}
