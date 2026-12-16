// 功能：实现 warnx：处理相关业务逻辑；调用 FUN_41e07668。
// 名称：warnx
// 地址：0x41e07784
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void warnx(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_41e07668(param_1,&uStack_c,0);
  return;
}
