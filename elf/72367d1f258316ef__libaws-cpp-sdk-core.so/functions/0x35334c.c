// 功能：原样返回传入的 param_1。
// 名称：_M_data_ptr<unsigned_char>
// 地址：0x35334c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* unsigned char* std::vector<unsigned char, Aws::Crt::StlAllocator<unsigned char>
   >::_M_data_ptr<unsigned char>(unsigned char*) const */

uchar * __thiscall
std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_M_data_ptr<unsigned_char>
          (vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *this,uchar *param_1)

{
  return param_1;
}
