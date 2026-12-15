// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag_const&>
// 地址：0x1e1848
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<AlibabaCloud::OSS::Tag, AlibabaCloud::OSS::Tag
   const&>(AlibabaCloud::OSS::Tag*, AlibabaCloud::OSS::Tag const&) */

void std::_Construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag_const&>
               (Tag *param_1,Tag *param_2)

{
  Tag *pTVar1;
  Tag *this;

  pTVar1 = forward<AlibabaCloud::OSS::Tag_const&>((type *)param_2);
  this = operator_new(0x30,param_1);
  AlibabaCloud::OSS::Tag::Tag(this,pTVar1);
  return;
}
