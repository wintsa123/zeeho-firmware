// 功能：通过过程链接表转发对 EC_GROUP_set_point_conversion_form 的调用。
// 名称：EC_GROUP_set_point_conversion_form
// 地址：0xde5c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_GROUP_set_point_conversion_form(EC_GROUP *group,point_conversion_form_t form)

{
  EC_GROUP_set_point_conversion_form(group,form);
  return;
}
