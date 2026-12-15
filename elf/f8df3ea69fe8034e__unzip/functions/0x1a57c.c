// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 DAT_000417e0、DAT_0003f74c，返回处理结果。
// 名称：FUN_0001a57c
// 地址：0x1a57c
// 组件：unzip
// 反编译器：Ghidra 12.2

void * FUN_0001a57c(void)

{
  void *pvVar1;

  pvVar1 = memset(&DAT_000417e0,0,0x92368);
  *(undefined **)((int)pvVar1 + 0xb4) = &DAT_0003f74c;
  *(undefined8 *)((int)pvVar1 + 0x9130c) = 0x1989d0001964d;
  *(undefined8 *)((int)pvVar1 + 0x91314) = 0x1998d000198a5;
  *(undefined4 *)((int)pvVar1 + 0x91258) = 0xffffffff;
  *(undefined4 *)((int)pvVar1 + 0x30) = 0xffffffff;
  *(char **)((int)pvVar1 + 0x900f4) = "";
  *(undefined4 *)((int)pvVar1 + 0x901f8) = 1;
  *(undefined **)((int)pvVar1 + 0xb8) = &DAT_0003f750;
  *(int *)((int)pvVar1 + 0x800cc) = (int)pvVar1 + 0xcc;
  return pvVar1;
}
