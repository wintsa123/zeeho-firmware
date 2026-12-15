// 功能：实现 _gfortran_ishftc4：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：_gfortran_ishftc4
// 地址：0x9f314
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint _gfortran_ishftc4(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;

  if ((int)param_2 < 0) {
    param_2 = param_2 + param_3;
  }
  if (param_2 == param_3 || param_2 == 0) {
    return param_1;
  }
  uVar1 = 0xffffffff;
  if (param_3 != 0x20) {
    uVar1 = -1 << (param_3 & 0xff);
  }
  if (param_3 != 0x20) {
    uVar1 = ~uVar1;
  }
  return param_1 ^ ((param_1 & uVar1) << (param_2 & 0xff) ^ param_1) & uVar1 |
         (param_1 & uVar1) >> (param_3 - param_2 & 0xff);
}
