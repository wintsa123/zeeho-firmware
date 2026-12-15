// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x198530
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::DeletedObject, std::allocator<AlibabaCloud::OSS::DeletedObject>
   >::~vector() */

vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>> *
__thiscall
std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>::
~vector(vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
        *this)

{
  allocator *paVar1;
  DeletedObject *pDVar2;
  DeletedObject *pDVar3;

  pDVar2 = *(DeletedObject **)this;
  pDVar3 = *(DeletedObject **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
                       *)this);
  _Destroy<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject>(pDVar2,pDVar3,paVar1)
  ;
  _Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>::
  ~_Vector_base((_Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
                 *)this);
  return this;
}
