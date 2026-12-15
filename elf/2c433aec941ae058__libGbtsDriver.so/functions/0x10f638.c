// 功能：QCA6125 补丁 0x49fb8，根据记录类型 7、8 等及共享标志处理输入，生成消息后放入 0x19b2c 队列并通知 0x10000000。
// 名称：FUN_0010f638
// 地址：0x10f638
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x49fb8 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010f638(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  short *psVar4;
  byte bVar5;
  char cVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  undefined2 uVar10;
  uint uVar11;
  undefined1 uStack_30;
  undefined1 uStack_2f;

  (*(code *)*_DAT_0004a094)();
  uVar1 = _DAT_0004a0ac;
  pbVar7 = (byte *)*param_1;
  if ((int)((uint)pbVar7[0x15] << 0x1e) < 0) {
    return 0;
  }
  uVar11 = (uint)*(byte *)(param_1 + 1);
  if ((uVar11 == 7) || (uVar11 == 8)) {
    bVar5 = pbVar7[1];
    uVar11 = (uint)*pbVar7 |
             (uint)*(ushort *)(_DAT_0004a0b8 + (uint)*(byte *)((int)param_1 + 5) * 2);
  }
  else {
    uVar11 = (uint)*(ushort *)(_DAT_0004a0a8 + uVar11 * 2);
    bVar5 = *pbVar7;
  }
  uVar11 = bVar5 | uVar11;
  if (param_4 + 0x1cU < 0x33) {
    if (param_4 + 0x1cU < 0x25) {
      puVar8 = (undefined1 *)(*(code *)*_DAT_0004a4c0)(_DAT_0004a0ac,0);
    }
    else {
      puVar8 = (undefined1 *)(*(code *)*_DAT_0004a0b4)(_DAT_0004a0bc,0);
    }
  }
  else {
    puVar8 = (undefined1 *)(*(code *)*_DAT_0004a0b4)(_DAT_0004a0b0,0);
  }
  if (puVar8 == (undefined1 *)0x0) {
    puVar8 = (undefined1 *)(*(code *)*_DAT_0004a4c0)(uVar1,0);
    param_4 = 0;
    *(byte *)(*param_1 + 0x15) = *(byte *)(*param_1 + 0x15) | 2;
    bVar5 = *(byte *)(*param_1 + 1) & 0x9f;
    *(byte *)(*param_1 + 1) = bVar5;
    *(byte *)(*param_1 + 1) = bVar5 | 0x40;
    uVar11 = uVar11 & 0xffffff9f | 0x40;
    if (puVar8 == (undefined1 *)0x0) {
      return 0;
    }
  }
  *puVar8 = *(undefined1 *)(*param_1 + 2);
  puVar8[1] = *(undefined1 *)(*param_1 + 3);
  puVar8[2] = *(byte *)(*param_1 + 0xd) | param_2 == 1;
  if ((*(byte *)(*param_1 + 0x15) & 1) == 0) {
    puVar8[3] = 0;
  }
  else {
    puVar8[3] = 1;
  }
  puVar8[4] = (char)uVar11;
  puVar8[5] = 0;
  iVar2 = _DAT_0004a4c4;
  bVar5 = *(byte *)(*param_1 + 0xc);
  puVar8[6] = bVar5;
  if ((*(char *)(iVar2 + 6) == '\x01') && ((int)((uint)*(byte *)(*param_1 + 0xd) << 0x1e) < 0)) {
    puVar8[6] = bVar5 | 2;
  }
  func_0x000556ec(puVar8 + 7,*param_1 + 6);
  iVar2 = _DAT_0004a4cc;
  puVar8[0xd] = *(undefined1 *)(_DAT_0004a4cc + (uint)(byte)_DAT_0004a4c8[4]);
  puVar3 = _DAT_0004a4c8;
  if ((int)((uint)*(byte *)(*param_1 + 0x15) << 0x1d) < 0) {
    uVar9 = *(undefined1 *)(iVar2 + (uint)*(byte *)(*param_1 + 5));
  }
  else {
    uVar9 = 0;
  }
  puVar8[0xe] = uVar9;
  puVar8[0xf] = *puVar3;
  psVar4 = _DAT_0004a4d0;
  puVar8[0x10] = *(undefined1 *)(*param_1 + 4);
  cVar6 = func_0x00055bd8((int)*psVar4,10);
  puVar8[0x11] = cVar6 + *(char *)((int)param_1 + 6);
  if ((int)(uVar11 << 0x1b) < 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined2 *)(_DAT_0004a4c8 + 2);
  }
  uStack_30 = (undefined1)uVar10;
  puVar8[0x12] = uStack_30;
  uStack_2f = (undefined1)((ushort)uVar10 >> 8);
  puVar8[0x13] = uStack_2f;
  iVar2 = _DAT_0004a4d4;
  if ((int)(uVar11 << 0x1d) < 0) {
    bVar5 = *(byte *)(*param_1 + 0x14);
    puVar8[0x14] = bVar5;
    if ((int)((uint)*(byte *)(iVar2 + 0xd) << 0x18) < 0) {
      puVar8[0x14] = bVar5 | 2;
    }
    func_0x000556ec(puVar8 + 0x15,*param_1 + 0xe);
  }
  else {
    func_0x00055548(puVar8 + 0x14);
  }
  puVar8[0x14] = puVar8[0x14] & 1;
  puVar8[0x1b] = (char)param_4;
  if (0x104 < param_4 + 0x1bU) {
    param_4 = 0xe7;
  }
  func_0x00055434(puVar8 + 0x1c,param_3,param_4);
  (*(code *)*_DAT_0004a4dc)(puVar8,_DAT_0004a4d8);
  (*(code *)*_DAT_0004a4e4)(*_DAT_0004a4e0,0x10000000);
  return 1;
}
