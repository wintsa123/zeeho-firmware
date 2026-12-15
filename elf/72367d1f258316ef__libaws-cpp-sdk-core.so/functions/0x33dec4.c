// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x33dec4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<unsigned char, Aws::ArrayDeleter<unsigned char> >::get() const */

undefined4 __thiscall
std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::get
          (unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::_M_ptr
                    ((__uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)this);
  return uVar1;
}
