// 功能：通过过程链接表转发对 std::_Tuple_impl::_Tuple_impl 的调用。
// 名称：_Tuple_impl<unsigned_char*&,Aws::ArrayDeleter<unsigned_char>,void>
// 地址：0x2f5164
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Tuple_impl<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>::
_Tuple_impl<unsigned_char*&,Aws::ArrayDeleter<unsigned_char>,void>
          (_Tuple_impl<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>> *this,uchar **param_1,
          ArrayDeleter *param_2)

{
  _Tuple_impl<unsigned_char*&,Aws::ArrayDeleter<unsigned_char>,void>(this,param_1,param_2);
  return;
}
