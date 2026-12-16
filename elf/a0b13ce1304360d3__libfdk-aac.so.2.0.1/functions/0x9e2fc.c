// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009e2fc
// 地址：0x9e2fc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009e2fc(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  size_t __n;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;

  iVar2 = *param_1;
  iVar6 = param_1[0x1a];
  uVar3 = (uint)*(byte *)(iVar2 + 0x30);
  uVar7 = (uint)*(byte *)(iVar2 + 0x2e);
  bVar1 = *(byte *)(iVar2 + 0x32);
  if (param_1[0x1b] == 0) {
    if (uVar3 != 0) {
      puVar5 = (undefined4 *)(iVar6 + -4);
      puVar4 = puVar5 + uVar3;
      puVar8 = (undefined4 *)(iVar6 + (uVar7 + 0x3fffffff) * 4);
      do {
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
        memcpy((void *)*puVar5,(void *)*puVar8,(uint)bVar1 << 2);
      } while (puVar5 != puVar4);
      param_1[0x12] = param_1[0x11];
      return;
    }
  }
  else if (param_2 < (int)uVar3) {
    __n = (uint)bVar1 << 2;
    puVar5 = (undefined4 *)(iVar6 + param_2 * 4);
    puVar8 = (undefined4 *)(param_1[0x1b] + param_2 * 4);
    do {
      puVar4 = puVar5 + 1;
      memcpy((void *)*puVar5,(void *)puVar5[uVar7],__n);
      memcpy((void *)*puVar8,(void *)puVar8[uVar7],__n);
      puVar5 = puVar4;
      puVar8 = puVar8 + 1;
    } while ((undefined4 *)(iVar6 + uVar3 * 4) != puVar4);
  }
  param_1[0x12] = param_1[0x11];
  return;
}
