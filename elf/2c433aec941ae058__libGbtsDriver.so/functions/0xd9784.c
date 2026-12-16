// 功能：QCA6574 补丁 0x19b08，调用多个安装函数，按顺序把补丁内的 Thumb 指针写入回调表。
// 名称：FUN_000d9784
// 地址：0xd9784
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x19b08 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000d9784(void)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;

  func_0x00019ce4(_DAT_00019c68,_DAT_00019c64 & 0xffff);
  func_0x00019cf0(_DAT_00019c74,_DAT_00019c70,_DAT_00019c6c);
  uVar3 = (*(code *)*_DAT_00019c78)();
  func_0x00019cfc(0x19c7c,uVar3 >> 0x10,uVar3 & 0xffff);
  *(undefined4 *)(_DAT_00019cbc + 0x14) = _DAT_00019cb8;
  FUN_000dc9a4();
  func_0x00025446();
  func_0x0002556c();
  func_0x000257bc();
  func_0x00019d90();
  func_0x0001a946();
  func_0x0001ab46();
  func_0x0001afa4();
  func_0x0001b520();
  func_0x0001be76();
  func_0x0001cc7e();
  func_0x0001af12();
  func_0x0001b116();
  func_0x0001b204();
  func_0x0001c038();
  func_0x0001c40c();
  func_0x0001d3c2();
  func_0x0001cfa4();
  func_0x0001d2cc();
  func_0x0001d6fa();
  func_0x0001d9d8();
  func_0x0001e046();
  func_0x0001e208();
  func_0x0001e742();
  func_0x0001e826();
  func_0x0001eb38();
  func_0x0001f184();
  func_0x0002009c();
  func_0x00020664();
  func_0x0001e4b0();
  func_0x0002082c();
  func_0x0001ecb2();
  func_0x0001e79c();
  func_0x00020890();
  func_0x00020952();
  func_0x00020a64();
  func_0x00020fa2();
  func_0x000210f0();
  func_0x000211b8();
  func_0x00021408();
  func_0x0002147e();
  func_0x0002153e();
  func_0x00022054();
  func_0x00023330();
  func_0x00023586();
  func_0x00023f6e();
  func_0x00023bf8();
  func_0x00024a6c();
  func_0x00024efe();
  func_0x0001cf14();
  *(undefined4 *)(_DAT_00019cc0 + 0x10) = 1;
  *_DAT_00019cc4 = 0x10;
  disableIRQinterrupts();
  iVar4 = func_0x00019d08();
  if (iVar4 == 0) {
    *(undefined2 *)(_DAT_00019cc8 + 8) = 0x91;
  }
  iVar4 = _DAT_00019cd0;
  bVar1 = *(byte *)(_DAT_00019ccc + 0x11);
  if ((((bVar1 & 1) == 0) || (-1 < (int)((uint)bVar1 << 0x1e))) ||
     (-1 < (int)((uint)*(byte *)(_DAT_00019cd0 + 0x17) << 0x1b))) {
    *(byte *)(_DAT_00019ccc + 0x11) = bVar1 | 3;
    *(byte *)(iVar4 + 0x17) = *(byte *)(iVar4 + 0x17) | 0x10;
    iVar4 = func_0x00019d14(1);
    puVar2 = _DAT_00019cdc;
    if (iVar4 == 0) {
      (*(code *)*_DAT_00019cdc)(0,0x91,1,_DAT_00019cd8);
      (*(code *)*puVar2)(0,0x77,1,_DAT_00019ce0);
      func_0x00019d20();
    }
  }
  return;
}
