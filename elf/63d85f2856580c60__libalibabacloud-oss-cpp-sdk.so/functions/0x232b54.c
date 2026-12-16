// 功能：实现 _M_deleter：处理相关业务逻辑；调用 get<1u,bool*,std::default_delete<bool[]>>，返回处理结果。
// 名称：_M_deleter
// 地址：0x232b54
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<bool, std::default_delete<bool []> >::_M_deleter() */

type * __thiscall
std::__uniq_ptr_impl<bool,std::default_delete<bool[]>>::_M_deleter
          (__uniq_ptr_impl<bool,std::default_delete<bool[]>> *this)

{
  type *ptVar1;

  ptVar1 = get<1u,bool*,std::default_delete<bool[]>>((tuple *)this);
  return ptVar1;
}
