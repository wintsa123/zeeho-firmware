// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<AlibabaCloud::OSS::Json::PathArgument_const*>
// 地址：0x1ce822
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Json::PathArgument const** std::__copy_move<true, true,
   std::random_access_iterator_tag>::__copy_m<AlibabaCloud::OSS::Json::PathArgument
   const*>(AlibabaCloud::OSS::Json::PathArgument const* const*,
   AlibabaCloud::OSS::Json::PathArgument const* const*, AlibabaCloud::OSS::Json::PathArgument
   const**) */

PathArgument **
std::__copy_move<true,true,std::random_access_iterator_tag>::
__copy_m<AlibabaCloud::OSS::Json::PathArgument_const*>
          (PathArgument **param_1,PathArgument **param_2,PathArgument **param_3)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1;
}
