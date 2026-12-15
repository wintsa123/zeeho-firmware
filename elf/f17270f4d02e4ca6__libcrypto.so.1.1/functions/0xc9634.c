// 功能：实现 EC_GROUP_set_point_conversion_form：设置、写入或发送数据；读写参数对象字段。
// 名称：EC_GROUP_set_point_conversion_form
// 地址：0xc9634
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_GROUP_set_point_conversion_form(EC_GROUP *group,point_conversion_form_t form)

{
  *(point_conversion_form_t *)(group + 0x18) = form;
  return;
}
