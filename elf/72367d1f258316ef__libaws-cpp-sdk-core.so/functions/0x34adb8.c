// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr
// 地址：0x34adb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<unsigned char, Aws::ArrayDeleter<unsigned char>
   >::unique_ptr(std::unique_ptr<unsigned char, Aws::ArrayDeleter<unsigned char> >&&) */

unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> * __thiscall
std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::unique_ptr
          (unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *this,unique_ptr *param_1)

{
  uchar *puVar1;
  type *ptVar2;
  ArrayDeleter *pAVar3;

  puVar1 = (uchar *)release((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)param_1);
  ptVar2 = (type *)get_deleter((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)param_1
                              );
  pAVar3 = forward<Aws::ArrayDeleter<unsigned_char>>(ptVar2);
  __uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::
  __uniq_ptr_impl<Aws::ArrayDeleter<unsigned_char>>
            ((__uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)this,puVar1,pAVar3);
  return this;
}
