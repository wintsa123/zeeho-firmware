// 功能：实现 __valarray_copy<unsigned_int>：复制、移动或整理数据；调用 std::__valarray_copy<unsigned int>、std::__valarray_copy<unsigned_int>、memcpy，根据条件分支处理。
// 名称：__valarray_copy<unsigned_int>
// 地址：0x41caffa0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__valarray_copy<unsigned int>(unsigned int const*, unsigned int, unsigned int*) */

void std::__valarray_copy<unsigned_int>(uint *param_1,uint param_2,uint *param_3)

{
  if (param_2 == 0) {
    return;
  }
  memcpy(param_3,param_1,param_2 << 2);
  return;
}
