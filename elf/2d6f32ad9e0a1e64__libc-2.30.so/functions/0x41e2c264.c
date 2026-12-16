// 功能：实现 __libc_dlopen_mode：处理相关业务逻辑；调用 FUN_41e2c228，操作全局量 LAB_41e2c140_1，根据条件分支处理，返回处理结果。
// 名称：__libc_dlopen_mode
// 地址：0x41e2c264
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __libc_dlopen_mode(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;

  local_18 = param_1;
  local_14 = param_2;
  if (_DAT_41e6518c == 0) {
    uVar2 = (*(code *)*_dl_open_hook)();
    return uVar2;
  }
  iVar1 = FUN_41e2c228(&LAB_41e2c140_1,&local_18);
  if (iVar1 == 0) {
    return local_c;
  }
  return 0;
}
