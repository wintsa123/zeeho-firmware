// 功能：实现 _M_deleter：处理相关业务逻辑；调用 get<1u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>，返回处理结果。
// 名称：_M_deleter
// 地址：0x2e016a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<unsigned char, Aws::ArrayDeleter<unsigned char> >::_M_deleter() */

type * __thiscall
std::__uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::_M_deleter
          (__uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *this)

{
  type *ptVar1;

  ptVar1 = get<1u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>((tuple *)this);
  return ptVar1;
}
