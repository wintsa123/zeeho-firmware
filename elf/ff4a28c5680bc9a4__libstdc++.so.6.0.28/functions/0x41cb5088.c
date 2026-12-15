// 功能：实现 __convert_to_v<long_double>：转换、编码或序列化数据；调用 std::__convert_to_v<long double>、std::__convert_to_v<long_double>、strtold_l，根据条件分支处理，读写参数对象字段。
// 名称：__convert_to_v<long_double>
// 地址：0x41cb5088
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__convert_to_v<long double>(char const*, long double&, std::_Ios_Iostate&,
   __locale_struct* const&) */

void std::__convert_to_v<long_double>
               (char *param_1,longdouble *param_2,_Ios_Iostate *param_3,__locale_struct **param_4)

{
  double dVar1;
  char *local_14;

  dVar1 = strtold_l(param_1,&local_14,*param_4);
  *param_2 = (longdouble)dVar1;
  if ((local_14 == param_1) || (*local_14 != '\0')) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0;
    *(undefined4 *)param_3 = 4;
  }
  else {
    if (dVar1 == INFINITY) {
      *(undefined4 *)param_2 = 0xffffffff;
      *(undefined4 *)((int)param_2 + 4) = 0x7fefffff;
      *(undefined4 *)param_3 = 4;
      return;
    }
    if (dVar1 == -INFINITY) {
      *(undefined4 *)param_2 = 0xffffffff;
      *(undefined4 *)((int)param_2 + 4) = 0xffefffff;
      *(undefined4 *)param_3 = 4;
    }
  }
  return;
}
