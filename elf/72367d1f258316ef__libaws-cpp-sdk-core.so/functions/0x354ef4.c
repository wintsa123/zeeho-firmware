// 功能：CreateMD5Implementation：调用 FUN_00353eb4 确保 MD5 工厂已初始化，取工厂 operator-> 后经虚表偏移 8 创建 Hash 实现并以 shared_ptr 返回。
// 名称：CreateMD5Implementation
// 地址：0x354ef4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CreateMD5Implementation() */

Crypto * __thiscall Aws::Utils::Crypto::CreateMD5Implementation(Crypto *this)

{
  __shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
  *this_00;
  int *piVar1;

  this_00 = (__shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
             *)FUN_00353eb4();
  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(this_00);
  (**(code **)(*piVar1 + 8))(this,piVar1);
  return this;
}
