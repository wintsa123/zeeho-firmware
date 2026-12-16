// 功能：QCA6125 补丁 0x212f6，读取两个可用区段，合计不足 14 字节时停止解析，否则合并头部并按 250 与 1000 的单位换算时间字段。
// 名称：FUN_000e6976
// 地址：0xe6976
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x212f6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_000e6976(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  ushort auStack_38 [2];
  ushort auStack_34 [2];
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined2 uStack_28;
  undefined1 auStack_24 [6];
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  byte bStack_1c;
  undefined1 uStack_17;
  int iStack_14;

  iVar5 = *_DAT_00021504;
  puVar3 = auStack_24;
  iStack_14 = iVar5;
  (*(code *)*_DAT_00021508)(&puStack_30,auStack_38,&puStack_2c,auStack_34);
  if ((uint)auStack_38[0] + (uint)auStack_34[0] < 0xe) {
    uStack_17 = 0;
  }
  else {
    iVar1 = 0xe;
    do {
      if (auStack_38[0] == 0) {
        *puVar3 = *puStack_2c;
        puStack_2c = puStack_2c + 1;
        auStack_34[0] = auStack_34[0] - 1;
      }
      else {
        *puVar3 = *puStack_30;
        puStack_30 = puStack_30 + 1;
        auStack_38[0] = auStack_38[0] - 1;
      }
      puVar3 = puVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    uStack_28 = CONCAT11(uStack_1d,uStack_1e);
    iVar4 = uStack_28 * 8;
    *_DAT_000214dc = iVar4;
    uVar2 = func_0x00055404(iVar4,0x138);
    iVar1 = _DAT_000214f4;
    *(undefined4 *)(_DAT_000214f4 + 4) = uVar2;
    *(short *)(iVar1 + 8) = ((short)iVar4 + (short)uVar2 * -0x138) * 0x10;
    *(uint *)(_DAT_000214d8 + 0x10) = (bStack_1c & 3) * 0xfa + (uint)(bStack_1c >> 2) * 1000;
  }
  if (iStack_14 != iVar5) {
    func_0x00055410();
  }
  return uStack_17;
}
