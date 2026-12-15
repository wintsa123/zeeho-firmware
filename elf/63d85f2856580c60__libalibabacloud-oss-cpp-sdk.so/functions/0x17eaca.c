// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x17eaca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::ObjectSummary, std::allocator<AlibabaCloud::OSS::ObjectSummary>
   >::~vector() */

vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>> *
__thiscall
std::vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>::
~vector(vector<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
        *this)

{
  allocator *paVar1;
  ObjectSummary *pOVar2;
  ObjectSummary *pOVar3;

  pOVar2 = *(ObjectSummary **)this;
  pOVar3 = *(ObjectSummary **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
                       *)this);
  _Destroy<AlibabaCloud::OSS::ObjectSummary*,AlibabaCloud::OSS::ObjectSummary>(pOVar2,pOVar3,paVar1)
  ;
  _Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>::
  ~_Vector_base((_Vector_base<AlibabaCloud::OSS::ObjectSummary,std::allocator<AlibabaCloud::OSS::ObjectSummary>>
                 *)this);
  return this;
}
