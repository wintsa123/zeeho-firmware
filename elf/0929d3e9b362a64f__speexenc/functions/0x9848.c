// 功能：调用 memset 按字节填充内存。
// 名称：FUN_00009848
// 地址：0x9848
// 组件：speexenc
// 反编译器：Ghidra 12.2

void FUN_00009848(undefined4 param_1)

{
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;

  memset(auStack_48,0,0x40);
  uStack_40 = 0;
  local_38 = 1000;
  uStack_34 = 0;
  uStack_30 = 0;
  local_28 = 1000;
  uStack_24 = 0;
  FUN_0000d798(param_1,auStack_48);
  return;
}
