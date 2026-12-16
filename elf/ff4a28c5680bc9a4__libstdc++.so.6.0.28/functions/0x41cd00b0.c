// 功能：实现 do_hash：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：do_hash
// 地址：0x41cd00b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<char>::do_hash(char const*, char const*) const */

uint __thiscall
std::__cxx11::collate<char>::do_hash(collate<char> *this,char *param_1,char *param_2)

{
  uint uVar1;
  byte *pbVar2;

  uVar1 = 0;
  if (param_2 <= param_1) {
    return 0;
  }
  do {
    pbVar2 = (byte *)(param_1 + 1);
    uVar1 = (uint)(byte)*param_1 + (uVar1 >> 0x19 | uVar1 << 7);
    param_1 = (char *)pbVar2;
  } while ((byte *)param_2 != pbVar2);
  return uVar1;
}
