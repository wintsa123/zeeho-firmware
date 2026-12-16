// 功能：实现 do_length：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。
// 名称：do_length
// 地址：0x299e88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::codecvt<char, char, __mbstate_t>::do_length(__mbstate_t&, char const*, char const*, unsigned
   int) const */

uint __thiscall
std::codecvt<char,char,__mbstate_t>::do_length
          (codecvt<char,char,__mbstate_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          uint param_4)

{
  uint uVar1;

  uVar1 = (int)param_3 - (int)param_2;
  if (param_4 <= (uint)((int)param_3 - (int)param_2)) {
    uVar1 = param_4;
  }
  return uVar1;
}
