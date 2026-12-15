// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x34b0a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<char, Aws::ArrayDeleter<char> >::~unique_ptr() */

unique_ptr<char,Aws::ArrayDeleter<char>> * __thiscall
std::unique_ptr<char,Aws::ArrayDeleter<char>>::~unique_ptr
          (unique_ptr<char,Aws::ArrayDeleter<char>> *this)

{
  char **ppcVar1;
  ArrayDeleter<char> *this_00;
  type *ptVar2;

  ppcVar1 = (char **)__uniq_ptr_impl<char,Aws::ArrayDeleter<char>>::_M_ptr
                               ((__uniq_ptr_impl<char,Aws::ArrayDeleter<char>> *)this);
  if (*ppcVar1 != (char *)0x0) {
    this_00 = (ArrayDeleter<char> *)get_deleter(this);
    ptVar2 = move<char*&>(ppcVar1);
    Aws::ArrayDeleter<char>::operator()(this_00,*(char **)ptVar2);
  }
  *ppcVar1 = (char *)0x0;
  return this;
}
