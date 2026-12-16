// 功能：UUID::RandomUUID：通过 CreateSecureRandomBytesImplementation 取安全随机源并断言非空，读取 16 字节后设置版本 4 与 RFC 4122 变体位，构造返回随机 UUID。
// 名称：RandomUUID
// 地址：0x34e1d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::UUID::RandomUUID() */

UUID * __thiscall Aws::Utils::UUID::RandomUUID(UUID *this)

{
  bool bVar1;
  int *piVar2;
  uchar auStack_28 [6];
  byte local_22;
  byte local_20;
  Crypto aCStack_18 [12];

  Crypto::CreateSecureRandomBytesImplementation(aCStack_18);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)aCStack_18);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("secureRandom",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/UUID.cpp"
                  ,0x4f,"static Aws::Utils::UUID Aws::Utils::UUID::RandomUUID()");
  }
  memset(auStack_28,0,0x10);
  piVar2 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::SecureRandomBytes,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Utils::Crypto::SecureRandomBytes,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)aCStack_18);
  (**(code **)(*piVar2 + 8))(piVar2,auStack_28,0x10);
  local_22 = local_22 & 0xf | 0x40;
  local_20 = local_20 & 0x3f | 0x80;
  UUID(this,auStack_28);
  std::shared_ptr<Aws::Utils::Crypto::SecureRandomBytes>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::SecureRandomBytes> *)aCStack_18);
  return this;
}
