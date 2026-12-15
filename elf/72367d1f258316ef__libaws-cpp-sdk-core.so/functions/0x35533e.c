// 功能：创建 OpenSSL 安全随机字节生成实现并返回接口。
// 名称：CreateSecureRandomBytesImplementation
// 地址：0x35533e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CreateSecureRandomBytesImplementation() */

Crypto * __thiscall Aws::Utils::Crypto::CreateSecureRandomBytesImplementation(Crypto *this)

{
  __shared_ptr_access<Aws::Utils::Crypto::SecureRandomFactory,(__gnu_cxx::_Lock_policy)2,false,false>
  *this_00;
  int *piVar1;

  this_00 = (__shared_ptr_access<Aws::Utils::Crypto::SecureRandomFactory,(__gnu_cxx::_Lock_policy)2,false,false>
             *)FUN_00354404();
  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::SecureRandomFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(this_00);
  (**(code **)(*piVar1 + 8))(this,piVar1);
  return this;
}
