// 功能：实现 do_compare：检查条件或比较数据并返回判断结果；调用 strictly_order_type<resourcemanager::MetaData>，根据条件分支处理。
// 名称：do_compare
// 地址：0x23428
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<resourcemanager::MetaData,
   std::shared_ptr<resourcemanager::ResourceArbiter> > >::do_compare(void const*, void const*) const
    */

int __thiscall
android::
SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
::do_compare(SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
             *this,void *param_1,void *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = strictly_order_type<resourcemanager::MetaData>(param_2,param_1);
  iVar2 = strictly_order_type<resourcemanager::MetaData>(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = -(uint)(iVar2 != 0);
  }
  else {
    iVar1 = 1 - (uint)(iVar2 != 0);
  }
  return iVar1;
}
