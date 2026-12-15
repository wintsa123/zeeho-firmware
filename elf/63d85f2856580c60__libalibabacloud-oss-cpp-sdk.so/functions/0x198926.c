// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x198926
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part> >::~vector() */

vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> * __thiscall
std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::~vector
          (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *this)

{
  allocator *paVar1;
  Part *pPVar2;
  Part *pPVar3;

  pPVar2 = *(Part **)this;
  pPVar3 = *(Part **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
           _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                                *)this);
  _Destroy<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part>(pPVar2,pPVar3,paVar1);
  _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::~_Vector_base
            ((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)this);
  return this;
}
