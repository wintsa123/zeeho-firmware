// 功能：导出 PKCS#11 选项的 C 结构：清零 aws_tls_pkcs11_options，按需填入 Pkcs11Lib 句柄、槽位号、令牌/私钥标签、证书路径与内容。
// 名称：GetUnderlyingHandle
// 地址：0x400364
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContextPkcs11Options::GetUnderlyingHandle() const */

undefined4 * Aws::Crt::Io::TlsContextPkcs11Options::GetUnderlyingHandle(void)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 *in_r0;
  Pkcs11Lib *this;
  undefined4 uVar3;
  basic_string *pbVar4;
  __shared_ptr *in_r1;
  undefined4 local_20;
  undefined4 uStack_1c;
  __shared_ptr *local_18;
  undefined4 *local_14;

  local_18 = in_r1;
  local_14 = in_r0;
  memset(in_r0,0,0x30);
  bVar2 = std::__shared_ptr::operator_cast_to_bool(local_18);
  if (bVar2) {
    this = (Pkcs11Lib *)
           std::__shared_ptr_access<Aws::Crt::Io::Pkcs11Lib,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<Aws::Crt::Io::Pkcs11Lib,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)local_18);
    uVar3 = Pkcs11Lib::GetNativeHandle(this);
    *local_14 = uVar3;
  }
  bVar2 = Crt::Optional::operator_cast_to_bool((Optional *)(local_18 + 8));
  if (bVar2) {
    uVar3 = Optional<unsigned_long_long>::operator*((Optional<unsigned_long_long> *)(local_18 + 8));
    local_14[3] = uVar3;
  }
  bVar2 = Crt::Optional::operator_cast_to_bool((Optional *)(local_18 + 0x18));
  if (bVar2) {
    pbVar4 = (basic_string *)
             Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
             ::operator*((Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
                          *)(local_18 + 0x18));
    puVar1 = local_14;
    ByteCursorFromString((Crt *)&local_20,pbVar4);
    puVar1[1] = local_20;
    puVar1[2] = uStack_1c;
  }
  bVar2 = Crt::Optional::operator_cast_to_bool((Optional *)(local_18 + 0x38));
  if (bVar2) {
    pbVar4 = (basic_string *)
             Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
             ::operator*((Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
                          *)(local_18 + 0x38));
    puVar1 = local_14;
    ByteCursorFromString((Crt *)&local_20,pbVar4);
    puVar1[4] = local_20;
    puVar1[5] = uStack_1c;
  }
  bVar2 = Crt::Optional::operator_cast_to_bool((Optional *)(local_18 + 0x58));
  if (bVar2) {
    pbVar4 = (basic_string *)
             Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
             ::operator*((Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
                          *)(local_18 + 0x58));
    puVar1 = local_14;
    ByteCursorFromString((Crt *)&local_20,pbVar4);
    puVar1[6] = local_20;
    puVar1[7] = uStack_1c;
  }
  bVar2 = Crt::Optional::operator_cast_to_bool((Optional *)(local_18 + 0x78));
  if (bVar2) {
    pbVar4 = (basic_string *)
             Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
             ::operator*((Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
                          *)(local_18 + 0x78));
    puVar1 = local_14;
    ByteCursorFromString((Crt *)&local_20,pbVar4);
    puVar1[8] = local_20;
    puVar1[9] = uStack_1c;
  }
  bVar2 = Crt::Optional::operator_cast_to_bool((Optional *)(local_18 + 0x98));
  if (bVar2) {
    pbVar4 = (basic_string *)
             Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
             ::operator*((Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
                          *)(local_18 + 0x98));
    puVar1 = local_14;
    ByteCursorFromString((Crt *)&local_20,pbVar4);
    puVar1[10] = local_20;
    puVar1[0xb] = uStack_1c;
  }
  return local_14;
}
