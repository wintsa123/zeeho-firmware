// 功能：实现 __vsprintf_chk：处理相关业务逻辑；调用 __chk_fail、FUN_41db9e30，根据条件分支处理。
// 名称：__vsprintf_chk
// 地址：0x41e11534
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __vsprintf_chk(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                   undefined4 param_5)

{
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __chk_fail(param_1,param_2,param_4,param_5);
  }
  FUN_41db9e30(param_1,param_3);
  return;
}
