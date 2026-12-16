// 功能：实现 __asan_cplus_demangle_v3：处理相关业务逻辑；调用 FUN_00035b54。
// 名称：__asan_cplus_demangle_v3
// 地址：0x35c28
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __asan_cplus_demangle_v3(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_c [8];

  FUN_00035b54(param_1,param_2,auStack_c);
  return;
}
