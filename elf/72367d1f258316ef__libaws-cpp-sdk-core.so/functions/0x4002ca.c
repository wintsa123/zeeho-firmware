// 功能：设置 PKCS#11 槽位 ID：把 slot id 写入选项结构。
// 名称：SetSlotId
// 地址：0x4002ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextPkcs11Options::SetSlotId(unsigned long long) */

void Aws::Crt::Io::TlsContextPkcs11Options::SetSlotId(ulonglong param_1)

{
  ulonglong local_18;
  int local_c;

  local_c = (int)param_1;
  Optional<unsigned_long_long>::operator=((Optional<unsigned_long_long> *)(local_c + 8),&local_18);
  return;
}
