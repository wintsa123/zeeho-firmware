// 功能：string：构造内部数据。
// 名称：_M_construct<std::istreambuf_iterator<char,std::char_traits<char>>>
// 地址：0x1a104c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::string::_M_construct<std::istreambuf_iterator<char, std::char_traits<char> >
   >(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::input_iterator_tag) */

void __thiscall
std::__cxx11::string::_M_construct<std::istreambuf_iterator<char,std::char_traits<char>>>
          (string *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined4 local_34;
  undefined4 uStack_30;
  string *local_2c;
  uint local_24;
  char *local_20;
  uint local_1c;
  undefined4 local_4;

  local_1c = 0;
  local_24 = 0xf;
  local_34 = param_2;
  uStack_30 = param_3;
  local_2c = this;
  local_4 = param_4;
  while( true ) {
    bVar1 = std::operator!=((istreambuf_iterator *)&local_34,(istreambuf_iterator *)&local_4);
    if ((bVar1) && (local_1c < local_24)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) break;
    iVar3 = std::__cxx11::string::_M_data();
    puVar5 = (undefined1 *)(iVar3 + local_1c);
    local_1c = local_1c + 1;
    uVar2 = istreambuf_iterator<char,std::char_traits<char>>::operator*
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_34);
    *puVar5 = uVar2;
    istreambuf_iterator<char,std::char_traits<char>>::operator++
              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_34);
  }
  while (bVar1 = std::operator!=((istreambuf_iterator *)&local_34,(istreambuf_iterator *)&local_4),
        bVar1) {
    if (local_1c == local_24) {
      local_24 = local_1c + 1;
      local_20 = (char *)std::__cxx11::string::_M_create((uint *)local_2c,(uint)&local_24);
      pcVar4 = (char *)std::__cxx11::string::_M_data();
      std::__cxx11::string::_S_copy(local_20,pcVar4,local_1c);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_data((char *)local_2c);
      std::__cxx11::string::_M_capacity((uint)local_2c);
    }
    iVar3 = std::__cxx11::string::_M_data();
    puVar5 = (undefined1 *)(iVar3 + local_1c);
    local_1c = local_1c + 1;
    uVar2 = istreambuf_iterator<char,std::char_traits<char>>::operator*
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_34);
    *puVar5 = uVar2;
    istreambuf_iterator<char,std::char_traits<char>>::operator++
              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_34);
  }
  std::__cxx11::string::_M_set_length((uint)local_2c);
  return;
}
