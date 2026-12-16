// 功能：实现 _M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<Aliba…：初始化、分配或创建对象并建立所需关联；调用 std::allocator<AlibabaCloud::OSS::Tag> > > >、std::allocator<AlibabaCloud::OSS::Tag>>>>、_M_allocate、_M_get_Tp_allocator。
// 名称：_M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>>
// 地址：0x1e10c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001e10ea */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* AlibabaCloud::OSS::Tag* std::vector<AlibabaCloud::OSS::Tag,
   std::allocator<AlibabaCloud::OSS::Tag>
   >::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag const*,
   std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag> > > >(unsigned int,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag const*, std::vector<AlibabaCloud::OSS::Tag,
   std::allocator<AlibabaCloud::OSS::Tag> > >, __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag
   const*, std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag> > >) */

Tag * __thiscall
std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
_M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>>
          (vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *this,uint param_1,
          undefined4 param_3,undefined4 param_4)

{
  Tag *pTVar1;
  undefined4 uVar2;

  pTVar1 = (Tag *)_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
                  _M_allocate((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
                               *)this,param_1);
  uVar2 = _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
          _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
                               *)this);
  __uninitialized_copy_a<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>,AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag>
            (uVar2,param_4,pTVar1,uVar2);
  return pTVar1;
}
