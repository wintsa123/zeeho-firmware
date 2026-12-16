// 功能：实现 do_length：检查条件或比较数据并返回判断结果；调用 FUN_41cb5e8c，操作全局量 LAB_41cb6c6a，根据条件分支处理，包含循环遍历。
// 名称：do_length
// 地址：0x41cb6c2c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<char16_t, char8_t, __mbstate_t>::do_length(__mbstate_t&, char8_t const*, char8_t
   const*, unsigned int) const */

int __thiscall
std::codecvt<char16_t,char8_t,__mbstate_t>::do_length
          (codecvt<char16_t,char8_t,__mbstate_t> *this,__mbstate_t *param_1,uchar *param_2,
          uchar *param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  uchar *local_20;
  uchar *puStack_1c;

  local_20 = param_2;
  puStack_1c = param_3;
  if (param_4 < 2) {
    uVar3 = 1;
  }
  else {
    uVar3 = 1;
    uVar1 = 0x10ffff;
    uVar2 = 0;
    do {
      uVar4 = FUN_41cb5e8c(&local_20,uVar1);
      uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
      if (0x10ffff < (uint)uVar4) goto LAB_41cb6c6a;
      if (0xffff < (uint)uVar4) {
        uVar2 = uVar3;
      }
      uVar3 = uVar2 + 2;
      uVar2 = uVar2 + 1;
    } while (uVar3 < param_4);
  }
  if (param_4 == uVar3) {
    FUN_41cb5e8c(&local_20,0xffff);
    return (int)local_20 - (int)param_2;
  }
LAB_41cb6c6a:
  return (int)local_20 - (int)param_2;
}
