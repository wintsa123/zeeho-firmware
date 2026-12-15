// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<AlibabaCloud::OSS::Json::Reader::ErrorInfo*>
// 地址：0x1ce28a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Json::Reader::ErrorInfo** std::__copy_move<false, true,
   std::random_access_iterator_tag>::__copy_m<AlibabaCloud::OSS::Json::Reader::ErrorInfo*>(AlibabaCloud::OSS::Json::Reader::ErrorInfo*
   const*, AlibabaCloud::OSS::Json::Reader::ErrorInfo* const*,
   AlibabaCloud::OSS::Json::Reader::ErrorInfo**) */

ErrorInfo **
std::__copy_move<false,true,std::random_access_iterator_tag>::
__copy_m<AlibabaCloud::OSS::Json::Reader::ErrorInfo*>
          (ErrorInfo **param_1,ErrorInfo **param_2,ErrorInfo **param_3)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1;
}
