// 功能：实现 do_length：检查条件或比较数据并返回判断结果；调用 FUN_41cb671c、FUN_41cb61b8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：do_length
// 地址：0x41cb6930
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf16_base<char16_t>::do_length(__mbstate_t&, char const*, char const*, unsigned
   int) const */

int __thiscall
std::__codecvt_utf16_base<char16_t>::do_length
          (__codecvt_utf16_base<char16_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_24;
  char *local_20;
  char *local_1c;

  uVar2 = *(uint *)(this + 8);
  local_24 = *(undefined4 *)(this + 0xc);
  local_20 = param_2;
  local_1c = param_3;
  FUN_41cb671c(&local_20,&local_24);
  if (0xfffe < uVar2) {
    uVar2 = 0xffff;
  }
  if (param_4 != 0) {
    do {
      param_4 = param_4 - 1;
      uVar1 = FUN_41cb61b8(&local_20,uVar2,local_24);
    } while (param_4 != 0 && uVar1 <= uVar2);
  }
  return (int)local_20 - (int)param_2;
}
