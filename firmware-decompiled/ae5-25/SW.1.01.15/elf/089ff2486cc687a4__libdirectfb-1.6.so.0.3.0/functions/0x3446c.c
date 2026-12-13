// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_0003446c
// 地址：0x3446c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0003446c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined1 auStack_d8 [92];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [92];

  dfb_input_device_description(param_1,&local_78);
  pcVar2 = (code *)*param_2;
  uVar1 = dfb_input_device_id(param_1);
  local_7c = param_2[1];
  memcpy(auStack_d8,auStack_6c,0x5c);
  (*pcVar2)(uVar1,local_78,uStack_74,uStack_70);
  return;
}
