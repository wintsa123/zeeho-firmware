// 功能：实现 __make_move_if_noexcept_iterator<AlibabaCloud::OSS::Tag,std::move_iterator<AlibabaCloud::OSS::Tag*>>：复制、移动或整理数据；调用 std::move_iterator<AlibabaCloud::OSS::Tag*> >、std::move_iterator<AlibabaCloud::OSS::Tag*>>、move_iterator。
// 名称：__make_move_if_noexcept_iterator<AlibabaCloud::OSS::Tag,std::move_iterator<AlibabaCloud::OSS::Tag*>>
// 地址：0x1ec4f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<AlibabaCloud::OSS::Tag*>
   std::__make_move_if_noexcept_iterator<AlibabaCloud::OSS::Tag,
   std::move_iterator<AlibabaCloud::OSS::Tag*> >(AlibabaCloud::OSS::Tag*) */

undefined4
std::
__make_move_if_noexcept_iterator<AlibabaCloud::OSS::Tag,std::move_iterator<AlibabaCloud::OSS::Tag*>>
          (Tag *param_1)

{
  undefined4 local_c;

  move_iterator<AlibabaCloud::OSS::Tag*>::move_iterator
            ((move_iterator<AlibabaCloud::OSS::Tag*> *)&local_c,param_1);
  return local_c;
}
