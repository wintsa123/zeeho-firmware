// 功能：实现 __gnu_fractsahi：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fff，返回处理结果。
// 名称：__gnu_fractsahi
// 地址：0x420d4adc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_fractsahi(uint param_1)

{
  short sVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0x7fff) == 0) {
      sVar1 = 0;
    }
    else {
      sVar1 = 1;
    }
  }
  else {
    sVar1 = 0;
  }
  return (int)(short)(sVar1 + (short)((int)param_1 >> 0xf));
}
