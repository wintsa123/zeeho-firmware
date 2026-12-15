// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<Aws::Utils::Array<unsigned_char>**,Aws::Utils::Array<unsigned_char>*>
// 地址：0x3122ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<Aws::Utils::Array<unsigned_char>**,Aws::Utils::Array<unsigned_char>*>
               (Array **param_1,Array **param_2,allocator *param_3)

{
  _Destroy<Aws::Utils::Array<unsigned_char>**,Aws::Utils::Array<unsigned_char>*>
            (param_1,param_2,param_3);
  return;
}
