// 功能：实现 __convert_to_v<float>：转换、编码或序列化数据；调用 std::__convert_to_v<float>、__strtof_l，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__convert_to_v<float>
// 地址：0x238450
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__convert_to_v<float>(char const*, float&, std::_Ios_Iostate&, __locale_struct* const&)
    */

void std::__convert_to_v<float>
               (char *param_1,float *param_2,_Ios_Iostate *param_3,__locale_struct **param_4)

{
  float fVar1;
  float fVar2;
  char *local_14;

  fVar1 = (float)__strtof_l(param_1,&local_14,*param_4);
  *param_2 = fVar1;
  if ((local_14 == param_1) || (*local_14 != '\0')) {
    *param_2 = 0.0;
    *(undefined4 *)param_3 = 4;
  }
  else {
    fVar2 = 3.4028235e+38;
    if ((3.4028235e+38 < fVar1) || (fVar2 = -3.4028235e+38, fVar1 < -3.4028235e+38)) {
      *param_2 = fVar2;
      *(undefined4 *)param_3 = 4;
      return;
    }
  }
  return;
}
