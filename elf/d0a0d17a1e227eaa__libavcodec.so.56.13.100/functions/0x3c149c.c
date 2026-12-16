// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，包含循环遍历，读写参数对象字段。
// 名称：FUN_003c149c
// 地址：0x3c149c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c149c(undefined4 *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  size_t __n;
  uint uVar10;
  uint uVar11;
  void *__s;
  uint uVar12;
  bool bVar13;
  undefined1 local_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined1 local_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 auStack_2a [6];

  uVar11 = (uint)param_3[6];
  uVar10 = (uint)param_3[5];
  uVar9 = (uint)param_3[4];
  uVar3 = (uint)param_3[3];
  local_38 = (char)((int)(param_3[7] + uVar11 + 1) >> 1);
  uVar5 = (uint)param_3[2];
  uVar12 = (uint)param_3[1];
  bVar1 = *param_3;
  iVar2 = uVar12 + bVar1;
  uStack_37 = (char)((int)((short)(ushort)param_3[6] * 2 + (uint)param_3[7] + uVar10 + 2) >> 2);
  local_34 = (char)((int)(uVar10 + uVar9 + 1) >> 1);
  uStack_35 = (char)((int)((short)(ushort)param_3[5] * 2 + uVar11 + uVar9 + 2) >> 2);
  uStack_36 = (char)((int)(uVar11 + uVar10 + 1) >> 1);
  uStack_31 = (char)((int)((short)(ushort)param_3[3] * 2 + uVar9 + uVar5 + 2) >> 2);
  local_30 = (char)((int)(uVar3 + uVar5 + 1) >> 1);
  local_2b = (undefined1)((short)(ushort)bVar1 * 2 + iVar2 + 2 >> 2);
  uStack_33 = (char)((int)((short)(ushort)param_3[4] * 2 + uVar10 + uVar3 + 2) >> 2);
  uStack_32 = (char)((int)(uVar9 + uVar3 + 1) >> 1);
  local_2f = (char)((int)(uVar12 + (short)(ushort)param_3[2] * 2 + uVar3 + 2) >> 2);
  local_2d = (char)((int)((uint)bVar1 + (short)(ushort)param_3[1] * 2 + uVar5 + 2) >> 2);
  local_2c = (undefined1)(iVar2 + 1 >> 1);
  local_2e = (char)((int)(uVar5 + uVar12 + 1) >> 1);
  puVar4 = param_1;
  puVar7 = (undefined4 *)&local_38;
  do {
    puVar8 = (undefined4 *)((int)puVar7 + 2);
    uVar6 = puVar7[1];
    *puVar4 = *puVar7;
    puVar4[1] = uVar6;
    puVar4 = (undefined4 *)((int)puVar4 + param_2);
    puVar7 = puVar8;
  } while (puVar8 != (undefined4 *)&local_30);
  __s = (void *)(param_2 * 4 + 6 + (int)param_1);
  __n = 6;
  puVar4 = param_1 + param_2;
  do {
    memcpy(puVar4,auStack_2a + -__n,__n);
    memset(__s,(uint)*param_3,8 - __n);
    bVar13 = __n != 0;
    __s = (void *)((int)__s + param_2 + -2);
    __n = __n - 2;
    puVar4 = (undefined4 *)((int)puVar4 + param_2);
  } while (bVar13);
  return;
}
