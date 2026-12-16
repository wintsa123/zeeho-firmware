// 功能：循环把 double 区间 [first, first+n) 赋值为给定值并返回尾指针。
// 名称：__fill_n_a<double*,unsigned_int,double>
// 地址：0xd32b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* __gnu_cxx::__enable_if<std::__is_scalar<double>::__value, double*>::__type
   std::__fill_n_a<double*, unsigned int, double>(double*, unsigned int, double const&) */

double * std::__fill_n_a<double*,unsigned_int,double>(double *param_1,uint param_2,double *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  double *local_1c;
  uint local_c;

  uVar1 = *(undefined4 *)param_3;
  uVar2 = *(undefined4 *)((int)param_3 + 4);
  local_1c = param_1;
  for (local_c = param_2; local_c != 0; local_c = local_c - 1) {
    *(undefined4 *)local_1c = uVar1;
    *(undefined4 *)((int)local_1c + 4) = uVar2;
    local_1c = local_1c + 1;
  }
  return local_1c;
}
