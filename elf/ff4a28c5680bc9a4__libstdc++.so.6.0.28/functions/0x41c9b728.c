// 功能：实现 __cxa_end_cleanup：清理、释放相关资源或注销对象；调用 __gnu_end_cleanup、_Unwind_Resume。
// 名称：__cxa_end_cleanup
// 地址：0x41c9b728
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_end_cleanup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = __gnu_end_cleanup();
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar1,param_2,param_3,param_4);
}
