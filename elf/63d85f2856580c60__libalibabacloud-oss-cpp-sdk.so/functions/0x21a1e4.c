// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_b<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>
// 地址：0x21a1e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Part* std::__copy_move_backward<true, false,
   std::random_access_iterator_tag>::__copy_move_b<AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part*>(AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part*) */

Part * std::__copy_move_backward<true,false,std::random_access_iterator_tag>::
       __copy_move_b<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>
                 (Part *param_1,Part *param_2,Part *param_3)

{
  type *ptVar1;
  Part *local_1c;
  Part *local_18;
  int local_c;

  local_1c = param_3;
  local_18 = param_2;
  for (local_c = ((int)param_2 - (int)param_1 >> 3) * 0x38e38e39; 0 < local_c;
      local_c = local_c + -1) {
    local_1c = local_1c + -0x48;
    local_18 = local_18 + -0x48;
    ptVar1 = move<AlibabaCloud::OSS::Part&>(local_18);
    AlibabaCloud::OSS::Part::operator=(local_1c,(Part *)ptVar1);
  }
  return local_1c;
}
