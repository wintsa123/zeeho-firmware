// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<AlibabaCloud::OSS::ObjectIdentifier_const*,AlibabaCloud::OSS::ObjectIdentifier*>
// 地址：0x1e33ba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectIdentifier* std::__copy_move<false, false,
   std::random_access_iterator_tag>::__copy_m<AlibabaCloud::OSS::ObjectIdentifier const*,
   AlibabaCloud::OSS::ObjectIdentifier*>(AlibabaCloud::OSS::ObjectIdentifier const*,
   AlibabaCloud::OSS::ObjectIdentifier const*, AlibabaCloud::OSS::ObjectIdentifier*) */

ObjectIdentifier *
std::__copy_move<false,false,std::random_access_iterator_tag>::
__copy_m<AlibabaCloud::OSS::ObjectIdentifier_const*,AlibabaCloud::OSS::ObjectIdentifier*>
          (ObjectIdentifier *param_1,ObjectIdentifier *param_2,ObjectIdentifier *param_3)

{
  ObjectIdentifier *local_1c;
  ObjectIdentifier *local_14;
  int local_c;

  local_1c = param_3;
  local_14 = param_1;
  for (local_c = ((int)param_2 - (int)param_1 >> 4) * -0x55555555; 0 < local_c;
      local_c = local_c + -1) {
    AlibabaCloud::OSS::ObjectIdentifier::operator=(local_1c,local_14);
    local_14 = local_14 + 0x30;
    local_1c = local_1c + 0x30;
  }
  return local_1c;
}
