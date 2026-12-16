// 功能：实现 reset：清理、释放相关资源或注销对象；调用 _M_ptr、swap<unsigned_char*>、get_deleter、move<unsigned_char*&>、operator，根据条件分支处理，返回处理结果。
// 名称：reset
// 地址：0x2d22be
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<unsigned char, Aws::ArrayDeleter<unsigned char> >::reset(unsigned char*) */

void __thiscall
std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::reset
          (unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *this,uchar *param_1)

{
  uchar **ppuVar1;
  ArrayDeleter<unsigned_char> *this_00;
  type *ptVar2;
  uchar *local_18;
  unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *local_14;

  local_18 = param_1;
  local_14 = this;
  ppuVar1 = (uchar **)
            __uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::_M_ptr
                      ((__uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)this);
  swap<unsigned_char*>(ppuVar1,&local_18);
  if (local_18 != (uchar *)0x0) {
    this_00 = (ArrayDeleter<unsigned_char> *)get_deleter(local_14);
    ptVar2 = move<unsigned_char*&>(&local_18);
    Aws::ArrayDeleter<unsigned_char>::operator()(this_00,*(uchar **)ptVar2);
  }
  return;
}
