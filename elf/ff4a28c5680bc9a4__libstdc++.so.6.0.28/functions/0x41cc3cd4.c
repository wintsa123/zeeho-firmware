// 功能：实现 do_is：检查条件或比较数据并返回判断结果；调用 __iswctype_l，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_is
// 地址：0x41cc3cd4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::do_is(wchar_t const*, wchar_t const*, unsigned short*) const */

wchar_t * __thiscall
std::ctype<wchar_t>::do_is(ctype<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,ushort *param_3)

{
  int iVar1;
  int iVar2;
  ctype<wchar_t> *pcVar3;
  ushort uVar4;
  ushort *puVar5;
  ushort *puVar6;
  ctype<wchar_t> *pcVar7;

  if (param_1 < param_2) {
    iVar1 = -1 - (int)param_1;
    puVar5 = param_3;
    do {
      uVar4 = 0;
      pcVar3 = this + 0x4ac;
      pcVar7 = this + 0x490;
      do {
        pcVar3 = pcVar3 + 4;
        iVar2 = __iswctype_l(*param_1,*(undefined4 *)pcVar3,*(undefined4 *)(this + 8));
        if (iVar2 != 0) {
          uVar4 = uVar4 | *(ushort *)pcVar7;
        }
        pcVar7 = pcVar7 + 2;
      } while (pcVar3 != this + 0x4dc);
      param_1 = param_1 + 1;
      puVar6 = puVar5 + 1;
      *puVar5 = uVar4;
      puVar5 = puVar6;
    } while (puVar6 != param_3 + ((uint)((int)param_2 + iVar1) >> 2) + 1);
  }
  return param_2;
}
