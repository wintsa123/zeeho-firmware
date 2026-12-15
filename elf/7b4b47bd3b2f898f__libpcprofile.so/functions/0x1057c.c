// 功能：实现 __cyg_profile_func_exit：处理相关业务逻辑；调用 write，操作全局量 DAT_00021044、DAT_00021040，根据条件分支处理。
// 名称：__cyg_profile_func_exit
// 地址：0x1057c
// 组件：libpcprofile.so
// 反编译器：Ghidra 12.2

void __cyg_profile_func_exit(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 uStack_c;

  if (DAT_00021044 == 0) {
    return;
  }
  local_10 = param_1;
  uStack_c = param_2;
  write(DAT_00021040,&local_10,8);
  return;
}
