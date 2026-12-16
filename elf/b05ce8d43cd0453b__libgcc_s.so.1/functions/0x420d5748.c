// 功能：实现 __gnu_satfractqquqq：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractqquqq
// 地址：0x420d5748
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractqquqq(char param_1)

{
  int iVar1;

  if (param_1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)param_1 << 1;
  }
  return iVar1;
}
