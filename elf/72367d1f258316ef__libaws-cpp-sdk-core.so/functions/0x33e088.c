// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::ArrayDeleter<unsigned_char>,void>
// 地址：0x33e088
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<unsigned char, Aws::ArrayDeleter<unsigned char>
   >::unique_ptr<Aws::ArrayDeleter<unsigned char>, void>(unsigned char*) */

unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> * __thiscall
std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::
unique_ptr<Aws::ArrayDeleter<unsigned_char>,void>
          (unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *this,uchar *param_1)

{
  __uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::__uniq_ptr_impl
            ((__uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)this,param_1);
  return this;
}
