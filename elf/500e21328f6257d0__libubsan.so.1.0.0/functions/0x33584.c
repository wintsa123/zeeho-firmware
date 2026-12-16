// 功能：实现 __asan_cplus_demangle_fill_dtor：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__asan_cplus_demangle_fill_dtor
// 地址：0x33584
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool __asan_cplus_demangle_fill_dtor(undefined4 *param_1,int param_2,int param_3)

{
  bool bVar1;

  if (param_1 == (undefined4 *)0x0 || param_3 == 0) {
    return false;
  }
  bVar1 = param_2 - 1U < 5;
  if (bVar1) {
    param_1[1] = 0;
    param_1[2] = param_2;
    param_1[3] = param_3;
    *param_1 = 8;
  }
  return bVar1;
}
