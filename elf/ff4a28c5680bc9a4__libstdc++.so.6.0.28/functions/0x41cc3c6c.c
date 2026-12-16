// 功能：实现 do_is：检查条件或比较数据并返回判断结果；调用 __iswctype_l，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_is
// 地址：0x41cc3c6c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::do_is(unsigned short, wchar_t) const */

bool std::ctype<wchar_t>::do_is(ushort param_1,wchar_t param_2)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;

  uVar1 = (uint)param_1;
  if ((uint)*(ushort *)(uVar1 + 0x49a) == param_2) {
    iVar2 = __iswctype_l();
    return iVar2 != 0;
  }
  puVar3 = (ushort *)(uVar1 + 0x48e);
  do {
    puVar3 = puVar3 + 1;
    if ((param_2 & (uint)*puVar3) != 0) {
      iVar2 = __iswctype_l();
      if (iVar2 != 0) {
        return true;
      }
      if ((uint)*puVar3 == param_2) {
        return false;
      }
    }
    if (puVar3 == (ushort *)(uVar1 + 0x4a6)) {
      return false;
    }
  } while( true );
}
