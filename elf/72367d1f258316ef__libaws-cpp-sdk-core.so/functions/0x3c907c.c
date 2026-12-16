// 功能：__uniq_ptr_impl：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x3c907c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::streambuf, Aws::Deleter<std::streambuf > >::_M_ptr() const */

undefined4 __thiscall
std::__uniq_ptr_impl<std::streambuf,Aws::Deleter<std::streambuf>>::_M_ptr
          (__uniq_ptr_impl<std::streambuf,Aws::Deleter<std::streambuf>> *this)

{
  type *ptVar1;

  ptVar1 = get<0u,std::streambuf*,Aws::Deleter<std::streambuf>>((tuple *)this);
  return *(undefined4 *)ptVar1;
}
