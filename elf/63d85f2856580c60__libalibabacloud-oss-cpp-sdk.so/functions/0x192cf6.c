// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x192cf6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag> >::~vector() */

vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> * __thiscall
std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::~vector
          (vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *this)

{
  allocator *paVar1;
  Tag *pTVar2;
  Tag *pTVar3;

  pTVar2 = *(Tag **)this;
  pTVar3 = *(Tag **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
           _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
                                *)this);
  _Destroy<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag>(pTVar2,pTVar3,paVar1);
  _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::~_Vector_base
            ((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)this);
  return this;
}
