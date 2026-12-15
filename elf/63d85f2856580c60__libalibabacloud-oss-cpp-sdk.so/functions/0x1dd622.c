// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<AlibabaCloud::OSS::Part_const*,AlibabaCloud::OSS::Part*>
// 地址：0x1dd622
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Part* std::__copy_move<false, false,
   std::random_access_iterator_tag>::__copy_m<AlibabaCloud::OSS::Part const*,
   AlibabaCloud::OSS::Part*>(AlibabaCloud::OSS::Part const*, AlibabaCloud::OSS::Part const*,
   AlibabaCloud::OSS::Part*) */

Part * std::__copy_move<false,false,std::random_access_iterator_tag>::
       __copy_m<AlibabaCloud::OSS::Part_const*,AlibabaCloud::OSS::Part*>
                 (Part *param_1,Part *param_2,Part *param_3)

{
  Part *local_1c;
  Part *local_14;
  int local_c;

  local_1c = param_3;
  local_14 = param_1;
  for (local_c = ((int)param_2 - (int)param_1 >> 3) * 0x38e38e39; 0 < local_c;
      local_c = local_c + -1) {
    AlibabaCloud::OSS::Part::operator=(local_1c,local_14);
    local_14 = local_14 + 0x48;
    local_1c = local_1c + 0x48;
  }
  return local_1c;
}
