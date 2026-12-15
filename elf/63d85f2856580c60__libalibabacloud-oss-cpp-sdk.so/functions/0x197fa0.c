// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x197fa0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::LifecycleRule, std::allocator<AlibabaCloud::OSS::LifecycleRule>
   >::~vector() */

vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>> *
__thiscall
std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
~vector(vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
        *this)

{
  allocator *paVar1;
  LifecycleRule *pLVar2;
  LifecycleRule *pLVar3;

  pLVar2 = *(LifecycleRule **)this;
  pLVar3 = *(LifecycleRule **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                       *)this);
  _Destroy<AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule>(pLVar2,pLVar3,paVar1)
  ;
  _Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
  ~_Vector_base((_Vector_base<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                 *)this);
  return this;
}
