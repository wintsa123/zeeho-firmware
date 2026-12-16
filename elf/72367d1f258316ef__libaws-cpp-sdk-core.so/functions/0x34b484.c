// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::ArrayDeleter<char>,void>
// 地址：0x34b484
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<char, Aws::ArrayDeleter<char> >::unique_ptr<Aws::ArrayDeleter<char>, void>(char*)
    */

unique_ptr<char,Aws::ArrayDeleter<char>> * __thiscall
std::unique_ptr<char,Aws::ArrayDeleter<char>>::unique_ptr<Aws::ArrayDeleter<char>,void>
          (unique_ptr<char,Aws::ArrayDeleter<char>> *this,char *param_1)

{
  __uniq_ptr_impl<char,Aws::ArrayDeleter<char>>::__uniq_ptr_impl
            ((__uniq_ptr_impl<char,Aws::ArrayDeleter<char>> *)this,param_1);
  return this;
}
