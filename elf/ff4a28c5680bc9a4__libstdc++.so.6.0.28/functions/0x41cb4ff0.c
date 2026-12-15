// 功能：实现 __convert_to_v<double>：转换、编码或序列化数据；调用 std::__convert_to_v<double>、__strtod_l，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__convert_to_v<double>
// 地址：0x41cb4ff0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__convert_to_v<double>(char const*, double&, std::_Ios_Iostate&, __locale_struct*
   const&) */

void std::__convert_to_v<double>
               (char *param_1,double *param_2,_Ios_Iostate *param_3,__locale_struct **param_4)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  double dVar2;
  char *local_14;

  uVar1 = __strtod_l(param_1,&local_14,*param_4);
  dVar2 = (double)CONCAT44(extraout_s1,uVar1);
  *param_2 = dVar2;
  if ((local_14 == param_1) || (*local_14 != '\0')) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0;
    *(undefined4 *)param_3 = 4;
  }
  else {
    if (dVar2 == INFINITY) {
      *(undefined4 *)param_2 = 0xffffffff;
      *(undefined4 *)((int)param_2 + 4) = 0x7fefffff;
      *(undefined4 *)param_3 = 4;
      return;
    }
    if (dVar2 == -INFINITY) {
      *(undefined4 *)param_2 = 0xffffffff;
      *(undefined4 *)((int)param_2 + 4) = 0xffefffff;
      *(undefined4 *)param_3 = 4;
    }
  }
  return;
}
