// 功能：实现 __isoc99_swscanf：处理相关业务逻辑；调用 FUN_41dc1cf4、FUN_41dbcfcc、FUN_41dbbc00、FUN_41dac058，操作全局量 DAT_41e5fe00。
// 名称：__isoc99_swscanf
// 地址：0x41dd8088
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __isoc99_swscanf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_164 [148];
  undefined1 auStack_d0 [72];
  undefined4 local_88;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_88 = 0;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_41dc1cf4(auStack_d0,0x8000,0,auStack_164,&DAT_41e5fe00);
  FUN_41dbcfcc(auStack_d0,1);
  FUN_41dbbc00(auStack_d0,param_1,0,0);
  FUN_41dac058(auStack_d0,param_2,&uStack_8,2);
  return;
}
