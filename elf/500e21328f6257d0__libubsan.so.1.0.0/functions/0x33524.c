// 功能：实现 __asan_cplus_demangle_fill_extended_operator：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：__asan_cplus_demangle_fill_extended_operator
// 地址：0x33524
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
__asan_cplus_demangle_fill_extended_operator(undefined4 *param_1,uint param_2,int param_3)

{
  uint uVar1;

  uVar1 = (uint)(param_3 == 0) | param_2 >> 0x1f;
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 1;
  }
  if (uVar1 == 0) {
    param_1[1] = 0;
    param_1[2] = param_2;
    param_1[3] = param_3;
    *param_1 = 0x33;
    return 1;
  }
  return 0;
}
