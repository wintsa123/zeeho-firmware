// 功能：实现 __isoc99_vsscanf：处理相关业务逻辑；调用 FUN_41dc1cf4、FUN_41dc2a48、FUN_41da7cac，操作全局量 DAT_41e6019c。
// 名称：__isoc99_vsscanf
// 地址：0x41da77fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __isoc99_vsscanf(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_c0 [72];
  undefined4 local_78;
  undefined *local_28;

  local_78 = 0;
  FUN_41dc1cf4(auStack_c0,0x8000,0xffffffff,0,0);
  local_28 = &DAT_41e6019c;
  FUN_41dc2a48(auStack_c0,param_1,0,0);
  FUN_41da7cac(auStack_c0,param_2,param_3,2);
  return;
}
