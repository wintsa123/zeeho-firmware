// 功能：实现 __gnu_satfractdquqq：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff，返回处理结果。
// 名称：__gnu_satfractdquqq
// 地址：0x420d5a98
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractdquqq(undefined4 param_1,uint param_2)

{
  uint uVar1;

  if ((int)param_2 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (param_2 & 0x7fffffff) >> 0x17;
  }
  return uVar1;
}
