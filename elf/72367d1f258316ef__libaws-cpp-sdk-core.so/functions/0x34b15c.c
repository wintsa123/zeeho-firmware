// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl<Aws::ArrayDeleter<unsigned_char>>
// 地址：0x34b15c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<unsigned char, Aws::ArrayDeleter<unsigned char>
   >::__uniq_ptr_impl<Aws::ArrayDeleter<unsigned char> >(unsigned char*, Aws::ArrayDeleter<unsigned
   char>&&) */

__uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>> * __thiscall
std::__uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::
__uniq_ptr_impl<Aws::ArrayDeleter<unsigned_char>>
          (__uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *this,uchar *param_1,
          ArrayDeleter *param_2)

{
  ArrayDeleter *pAVar1;
  uchar *local_18;
  __uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *local_14;

  local_18 = param_1;
  local_14 = this;
  pAVar1 = forward<Aws::ArrayDeleter<unsigned_char>>((type *)param_2);
  tuple<unsigned_char*,Aws::ArrayDeleter<unsigned_char>>::
  tuple<unsigned_char*&,Aws::ArrayDeleter<unsigned_char>,true>
            ((tuple<unsigned_char*,Aws::ArrayDeleter<unsigned_char>> *)this,&local_18,pAVar1);
  return local_14;
}
