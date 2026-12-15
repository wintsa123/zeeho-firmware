// 功能：通过过程链接表转发对 EC_GROUP_get_point_conversion_form 的调用。
// 名称：EC_GROUP_get_point_conversion_form
// 地址：0xe3054
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

point_conversion_form_t EC_GROUP_get_point_conversion_form(EC_GROUP *param_1)

{
  point_conversion_form_t pVar1;

  pVar1 = EC_GROUP_get_point_conversion_form(param_1);
  return pVar1;
}
