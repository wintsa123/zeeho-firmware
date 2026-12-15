// 功能：解引用 move_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x3dbee4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>::TEMPNAMEPLACEHOLDERVALUE()
   const */

undefined4 __thiscall
std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>::operator*
          (move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*> *this)

{
  return *(undefined4 *)this;
}
