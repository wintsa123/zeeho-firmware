// 功能：通过过程链接表转发对 std::_Head_base::_Head_base 的调用。
// 名称：_Head_base<Aws::ArrayDeleter<unsigned_char>>
// 地址：0x2ed800
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Head_base<1u,Aws::ArrayDeleter<unsigned_char>,true>::
_Head_base<Aws::ArrayDeleter<unsigned_char>>
          (_Head_base<1u,Aws::ArrayDeleter<unsigned_char>,true> *this,ArrayDeleter *param_1)

{
  _Head_base<Aws::ArrayDeleter<unsigned_char>>(this,param_1);
  return;
}
