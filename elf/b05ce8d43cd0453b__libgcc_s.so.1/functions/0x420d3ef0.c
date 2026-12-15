// 功能：实现 __gnu_sssubhq3：处理相关业务逻辑；根据条件分支处理，使用常量 0x8000、0x7fff，返回处理结果。
// 名称：__gnu_sssubhq3
// 地址：0x420d3ef0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

ushort __gnu_sssubhq3(ushort param_1,ushort param_2)

{
  ushort uVar1;

  if ((-1 < (short)(param_2 ^ param_1)) || (-1 < (short)(param_1 - param_2 ^ param_1))) {
    return param_1 - param_2;
  }
  if ((short)param_1 < 0) {
    uVar1 = 0x8000;
  }
  else {
    uVar1 = 0x7fff;
  }
  return uVar1;
}
