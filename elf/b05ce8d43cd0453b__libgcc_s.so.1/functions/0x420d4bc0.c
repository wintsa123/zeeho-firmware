// 功能：实现 __gnu_fractdahi：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff，返回处理结果。
// 名称：__gnu_fractdahi
// 地址：0x420d4bc0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_fractdahi(uint param_1,int param_2)

{
  short sVar1;

  if (param_2 < 0) {
    if ((param_1 & 0x7fffffff) == 0) {
      sVar1 = 0;
    }
    else {
      sVar1 = 1;
    }
  }
  else {
    sVar1 = 0;
  }
  return (int)(short)(sVar1 + ((ushort)(param_1 >> 0x1f) | (ushort)(param_2 << 1)));
}
