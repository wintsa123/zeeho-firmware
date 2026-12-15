// 功能：实现 __libc_dlclose：处理相关业务逻辑；调用 FUN_41e2c228，操作全局量 LAB_41e2c210_1，根据条件分支处理，反编译提示：通过 _dl_open_hook + 8 处的函数指针间接调用。
// 名称：__libc_dlclose
// 地址：0x41e2c3d8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __libc_dlclose(undefined4 param_1)

{
  if (_DAT_41e6518c == 0) {
                    /* WARNING: Could not recover jumptable at 0x41e2c3f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(_dl_open_hook + 8))(param_1,param_1);
    return;
  }
  FUN_41e2c228(&LAB_41e2c210_1);
  return;
}
