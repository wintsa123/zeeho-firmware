// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000295ac、FUN_0002a5e4、int_thread_get、FUN_00040212、FUN_0002a6c6，使用字符串 "err.c"，并访问全局量 DAT_000e3590，根据条件分支处理。
// 名称：FUN_0001fd44
// 地址：0x1fd44
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001fd44(int param_1)

{
  int local_c;

  local_c = 0;
  FUN_000295ac(9,1,"err.c",0x1be);
  if ((DAT_000e3590 == 0) && (param_1 != 0)) {
    FUN_0002a5e4("int_thread_get (err.c)","err.c",0x1c1);
    DAT_000e3590 = FUN_00040212(0x1fce5,0x1fd21);
    FUN_0002a6c6();
  }
  if (DAT_000e3590 != 0) {
    DAT_000e3594 = DAT_000e3594 + 1;
    local_c = DAT_000e3590;
  }
  FUN_000295ac(10,1,"err.c",0x1ca);
  return local_c;
}
