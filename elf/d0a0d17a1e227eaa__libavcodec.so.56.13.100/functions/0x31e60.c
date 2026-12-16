// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0003a544、FUN_00031a3c，操作全局量 DAT_0045d448、DAT_0042c880，根据条件分支处理，包含循环遍历。
// 名称：FUN_00031e60
// 地址：0x31e60
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00031e60(int param_1)

{
  byte bVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_74 [16];
  undefined4 local_64;
  undefined1 auStack_5c [72];

  iVar9 = *(int *)(param_1 + 0x3c);
  pvVar2 = memset(auStack_74,0,0x5c);
  FUN_0003a544(pvVar2,param_1);
  puVar5 = (undefined4 *)(iVar9 + 0x50);
  pbVar7 = &DAT_0045d448;
  puVar6 = (undefined4 *)(iVar9 + 0x10);
  do {
    puVar4 = (undefined4 *)((int)puVar6 + 1);
    *(undefined1 *)puVar6 = auStack_5c[*pbVar7];
    pbVar7 = pbVar7 + 1;
    puVar6 = puVar4;
  } while (puVar5 != puVar4);
  pbVar7 = &DAT_0042c880;
  if (*(int *)(param_1 + 800) == 0) {
    do {
      pbVar8 = pbVar7 + 0x10;
      uVar11 = *(undefined4 *)(pbVar7 + 4);
      uVar10 = *(undefined4 *)(pbVar7 + 8);
      uVar3 = *(undefined4 *)(pbVar7 + 0xc);
      *puVar5 = *(undefined4 *)pbVar7;
      puVar5[1] = uVar11;
      puVar5[2] = uVar10;
      puVar5[3] = uVar3;
      puVar5 = puVar5 + 4;
      pbVar7 = pbVar8;
    } while (pbVar8 != (byte *)0x42c8c0);
  }
  else {
    do {
      bVar1 = *pbVar7;
      puVar6 = (undefined4 *)((int)puVar5 + 1);
      *(undefined1 *)puVar5 =
           auStack_5c[((bVar1 & 0x30) >> 1) + (short)(bVar1 & 8) * 4 + (bVar1 & 7)];
      puVar5 = puVar6;
      pbVar7 = pbVar7 + 1;
    } while ((undefined4 *)(iVar9 + 0x90) != puVar6);
  }
  *(undefined4 *)(iVar9 + 0x9c) = local_64;
  *(code **)(iVar9 + 0xa0) = FUN_00313464 + 1;
  FUN_00031a3c(param_1);
  return;
}
