// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00086726、FUN_00086592、FUN_00020326、FUN_00020d7e、FUN_000867ac，使用字符串 "conf_mod.c"，并访问全局量 DAT_000c7754，根据条件分支处理。
// 名称：FUN_000864a4
// 地址：0x864a4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000864a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined1 auStack_20 [16];
  int local_10;
  int local_c;

  local_c = FUN_00086726(param_2);
  if ((local_c == 0) && ((param_4 & 8) == 0)) {
    local_c = FUN_00086592(param_1,param_2,param_3,param_4);
  }
  if (local_c == 0) {
    if ((param_4 & 4) == 0) {
      FUN_00020326(0xe,0x76,0x71,"conf_mod.c",0xde);
      FUN_00020d7e(2,"module=",param_2);
    }
    local_10 = -1;
  }
  else {
    local_10 = FUN_000867ac(local_c,param_2,param_3,param_1);
    if ((local_10 < 1) && ((param_4 & 4) == 0)) {
      FUN_00020326(0xe,0x76,0x6d,"conf_mod.c",0xeb);
      FUN_0003fb2a(auStack_20,0xd,&DAT_000c7754,local_10);
      FUN_00020d7e(6,"module=",param_2,", value=",param_3,", retcode=",auStack_20);
    }
  }
  return local_10;
}
