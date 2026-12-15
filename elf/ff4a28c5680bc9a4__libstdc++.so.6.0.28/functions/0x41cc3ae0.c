// 功能：实现 _M_convert_to_wmask：转换、编码或序列化数据；调用 __wctype_l，使用字符串 "digit"，根据条件分支处理，返回处理结果。
// 名称：_M_convert_to_wmask
// 地址：0x41cc3ae0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::_M_convert_to_wmask(unsigned short) const */

undefined4 std::ctype<wchar_t>::_M_convert_to_wmask(ushort param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint in_r1;

  uVar1 = (uint)param_1;
  if (in_r1 == 0x800) {
    uVar2 = __wctype_l("digit",*(undefined4 *)(uVar1 + 8));
    return uVar2;
  }
  if (in_r1 < 0x801) {
    if (in_r1 == 0x100) {
      uVar2 = __wctype_l("upper",*(undefined4 *)(uVar1 + 8));
      return uVar2;
    }
    if (in_r1 < 0x101) {
      if (in_r1 == 2) {
        uVar2 = __wctype_l("cntrl",*(undefined4 *)(uVar1 + 8));
        return uVar2;
      }
      if (in_r1 == 4) {
        uVar2 = __wctype_l("punct",*(undefined4 *)(uVar1 + 8));
        return uVar2;
      }
      if (in_r1 == 1) {
        uVar2 = __wctype_l("blank",*(undefined4 *)(uVar1 + 8));
        return uVar2;
      }
    }
    else {
      if (in_r1 == 0x200) {
        uVar2 = __wctype_l("lower",*(undefined4 *)(uVar1 + 8));
        return uVar2;
      }
      if (in_r1 == 0x400) {
        uVar2 = __wctype_l("alpha",*(undefined4 *)(uVar1 + 8));
        return uVar2;
      }
    }
  }
  else {
    if (in_r1 == 0x1000) {
      uVar2 = __wctype_l("xdigit",*(undefined4 *)(uVar1 + 8));
      return uVar2;
    }
    if (in_r1 < 0x1001) {
      if (in_r1 == 0xc00) {
        uVar2 = __wctype_l("alnum",*(undefined4 *)(uVar1 + 8));
        return uVar2;
      }
      if (in_r1 == 0xc04) {
        uVar2 = __wctype_l("graph",*(undefined4 *)(uVar1 + 8));
        return uVar2;
      }
    }
    else {
      if (in_r1 == 0x2000) {
        uVar2 = __wctype_l("space",*(undefined4 *)(uVar1 + 8));
        return uVar2;
      }
      if (in_r1 == 0x4000) {
        uVar2 = __wctype_l("print",*(undefined4 *)(uVar1 + 8));
        return uVar2;
      }
    }
  }
  return 0;
}
