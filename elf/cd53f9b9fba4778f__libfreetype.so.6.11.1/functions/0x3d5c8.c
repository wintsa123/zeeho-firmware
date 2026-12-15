// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc，操作全局量 LAB_0003d610，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003d5c8
// 地址：0x3d5c8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined1 * FUN_0003d5c8(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  byte *pbVar2;
  uint uVar3;
  undefined1 *puVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  int local_14;

  uVar7 = (uint)*(ushort *)(param_1 + 8);
  pbVar6 = *(byte **)(param_1 + 0x10);
  puVar1 = (undefined1 *)ft_mem_realloc(param_2,1,0,uVar7 + 1,0,&local_14);
  if (local_14 != 0) {
    return (undefined1 *)0x0;
  }
  if (uVar7 == 0) {
    puVar4 = puVar1;
  }
  else {
    pbVar2 = puVar1 + -1;
    uVar3 = 0;
    do {
      bVar5 = *pbVar6;
      if (bVar5 == 0) {
        puVar4 = puVar1 + uVar3;
        goto LAB_0003d610;
      }
      uVar3 = uVar3 + 1;
      if (0x5f < bVar5 - 0x20) {
        bVar5 = 0x3f;
      }
      pbVar2 = pbVar2 + 1;
      *pbVar2 = bVar5;
      pbVar6 = pbVar6 + 1;
    } while (uVar7 != uVar3);
    puVar4 = puVar1 + uVar7;
  }
LAB_0003d610:
  *puVar4 = 0;
  return puVar1;
}
