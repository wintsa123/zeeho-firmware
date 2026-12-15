// 功能：通过过程链接表转发对 std::call_once 的调用。
// 名称：call_once<void(std::thread::*)(),std::thread*>
// 地址：0x41c96b10
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::call_once<void(std::thread::*)(),std::thread*>
               (once_flag *param_1,_func_void *param_2,thread **param_3)

{
  call_once<void(std::thread::*)(),std::thread*>(param_1,param_2,param_3);
  return;
}
