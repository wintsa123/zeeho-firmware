// 功能：QCA6125 补丁 0x33602，把有效长度补齐到四字节边界并填零，将组装结果放入 0x57fb0 队列并递增统计次数。
// 名称：FUN_000f8c82
// 地址：0xf8c82
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x33602 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000f8c82(undefined1 param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  undefined1 *puStack_3c;

  uVar3 = *(ushort *)(param_3 + 0x10);
  uVar11 = (uint)uVar3;
  uVar5 = uVar11 & 3;
  if ((uVar3 & 3) != 0) {
    uVar5 = 4 - uVar5;
  }
  uVar5 = uVar5 + uVar11;
  if (uVar11 < uVar5) {
    puVar6 = (undefined1 *)(*(int *)(param_3 + 8) + uVar11);
    puVar7 = puVar6 + -1;
    if ((uVar5 - uVar11 & 1) != 0) {
      *puVar6 = 0;
      puVar7 = puVar6;
    }
    for (iVar9 = (int)(uVar5 - uVar11) >> 1; iVar9 != 0; iVar9 = iVar9 + -1) {
      puVar7[1] = 0;
      puVar7 = puVar7 + 2;
      *puVar7 = 0;
    }
  }
  uVar11 = uVar5 >> 1;
  pbVar8 = (byte *)(uVar11 + *(int *)(param_3 + 8));
  puStack_3c = (undefined1 *)(*(code *)*_DAT_00033730)(_DAT_0003372c,0);
  if (puStack_3c == (undefined1 *)0x0) {
    iVar9 = FUN_000f856e();
    if (iVar9 != 0) {
      puStack_3c = (undefined1 *)(*(code *)*_DAT_00033738)(_DAT_00033734);
      _DAT_0003373c[2] = _DAT_0003373c[2] + 1;
      if (puStack_3c != (undefined1 *)0x0) goto LAB_0003367c;
    }
    return 0;
  }
LAB_0003367c:
  bVar1 = param_2[1];
  *puStack_3c = (char)(uVar11 + 3);
  puStack_3c[1] = (char)(uVar11 + 3 >> 8);
  puStack_3c[2] = param_1;
  puStack_3c[3] =
       bVar1 & 0xf | (*param_2 & 1) << 4 | ((char)uVar5 - (char)uVar3) * '@' | (param_2[2] & 1) << 5
  ;
  pbVar10 = *(byte **)(param_3 + 8);
  iVar9 = *(int *)(_DAT_00033728 + (uint)param_2[1] * 8);
  iVar12 = *(int *)((uint)param_2[1] * 8 + _DAT_00033728 + 4);
  uVar5 = 0;
  if (1 < uVar11 + 1) {
    puVar7 = puStack_3c + 6;
    uVar11 = uVar11 + 1 >> 1;
    do {
      bVar1 = *pbVar10;
      bVar2 = *pbVar8;
      uVar5 = uVar5 + iVar9 * (uint)pbVar10[1] + iVar12 * (uint)pbVar8[1];
      *puVar7 = (char)uVar5;
      uVar5 = (uVar5 >> 8) + iVar9 * (uint)bVar1 + iVar12 * (uint)bVar2;
      puVar7[-1] = (char)uVar5;
      uVar5 = uVar5 >> 8;
      pbVar10 = pbVar10 + 2;
      pbVar8 = pbVar8 + 2;
      puVar7 = puVar7 + 2;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  puVar4 = _DAT_00033740;
  puStack_3c[4] = (char)uVar5;
  (*(code *)*puVar4)(puStack_3c,_DAT_00033734);
  *_DAT_0003373c = *_DAT_0003373c + 1;
  return 1;
}
