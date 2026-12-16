// 功能：BW2231 内嵌 QCA 补丁 0x19b08，调用多个安装函数，按顺序把补丁内的 Thumb 指针写入回调表。
// 名称：FUN_000a227c
// 地址：0xa227c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x19b08 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a227c(void)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;

  func_0x00019cf8(_DAT_00019c7c,_DAT_00019c78 & 0xffff);
  func_0x00019d04(_DAT_00019c88,_DAT_00019c84,_DAT_00019c80);
  uVar3 = (*(code *)*_DAT_00019c8c)();
  func_0x00019d10(0x19c90,uVar3 >> 0x10,uVar3 & 0xffff);
  *(undefined4 *)(_DAT_00019cd0 + 0x14) = _DAT_00019ccc;
  FUN_000a4e7a();
  func_0x00026d66();
  func_0x00026e8c();
  func_0x000270dc();
  func_0x00019dca();
  func_0x0001aa14();
  func_0x0001ac22();
  func_0x0001ad8c();
  func_0x0001b320();
  func_0x0001b760();
  func_0x0001c5f2();
  func_0x0001ad84();
  func_0x0001aefe();
  func_0x0001afec();
  func_0x0001b8d8();
  func_0x0001be0c();
  func_0x000271fa();
  func_0x0001d112();
  func_0x0001d79a();
  func_0x0001dba2();
  func_0x0001ad2c();
  func_0x0001e1d8();
  func_0x0001e550();
  func_0x0001ec36();
  func_0x0001f1e2();
  func_0x0001f7d6();
  func_0x0001f9de();
  func_0x00020238();
  func_0x00020a0a();
  func_0x00021676();
  func_0x00021950();
  func_0x0001f528();
  func_0x00021afc();
  func_0x000204a6();
  func_0x0001f830();
  func_0x00021b60();
  func_0x00021c22();
  func_0x00021d34();
  func_0x00022126();
  func_0x00022254();
  func_0x0002231c();
  func_0x000225ae();
  func_0x00022666();
  func_0x00022742();
  func_0x00022764();
  func_0x000227f2();
  func_0x00023368();
  func_0x00024a04();
  func_0x00024c92();
  func_0x000257f0();
  func_0x000253fc();
  func_0x0002636c();
  func_0x0002681e();
  func_0x0001cae6();
  func_0x0001c802();
  *(undefined4 *)(_DAT_00019cd4 + 0x10) = 1;
  *_DAT_00019cd8 = 0x10;
  disableIRQinterrupts();
  iVar4 = func_0x00019d1c();
  if (iVar4 == 0) {
    *(undefined2 *)(_DAT_00019cdc + 8) = 0x91;
  }
  iVar4 = _DAT_00019ce4;
  bVar1 = *(byte *)(_DAT_00019ce0 + 0x11);
  if ((((bVar1 & 1) == 0) || (-1 < (int)((uint)bVar1 << 0x1e))) ||
     (-1 < (int)((uint)*(byte *)(_DAT_00019ce4 + 0x17) << 0x1b))) {
    *(byte *)(_DAT_00019ce0 + 0x11) = bVar1 | 3;
    *(byte *)(iVar4 + 0x17) = *(byte *)(iVar4 + 0x17) | 0x10;
    iVar4 = func_0x00019d28(1);
    puVar2 = _DAT_00019cf0;
    if (iVar4 == 0) {
      (*(code *)*_DAT_00019cf0)(0,0x91,1,_DAT_00019cec);
      (*(code *)*puVar2)(0,0x77,1,_DAT_00019cf4);
      func_0x00019d34();
    }
  }
  return;
}
