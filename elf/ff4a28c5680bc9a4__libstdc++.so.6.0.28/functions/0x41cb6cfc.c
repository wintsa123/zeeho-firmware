// 功能：实现 do_length：检查条件或比较数据并返回判断结果；调用 FUN_41cb5e8c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：do_length
// 地址：0x41cb6cfc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<char32_t, char8_t, __mbstate_t>::do_length(__mbstate_t&, char8_t const*, char8_t
   const*, unsigned int) const */

int __thiscall
std::codecvt<char32_t,char8_t,__mbstate_t>::do_length
          (codecvt<char32_t,char8_t,__mbstate_t> *this,__mbstate_t *param_1,uchar *param_2,
          uchar *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  uchar *local_18;
  uchar *puStack_14;

  iVar1 = 0;
  if (param_4 != 0) {
    uVar2 = 0x10ffff;
    local_18 = param_2;
    puStack_14 = param_3;
    do {
      param_4 = param_4 - 1;
      uVar3 = FUN_41cb5e8c(&local_18,uVar2);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    } while (param_4 != 0 && (uint)uVar3 < 0x110000);
    iVar1 = (int)local_18 - (int)param_2;
  }
  return iVar1;
}
