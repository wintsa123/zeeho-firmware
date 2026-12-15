// 功能：实现 __gnu_satfractsquha：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractsquha
// 地址：0x420d5a4c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractsquha(int param_1)

{
  if (param_1 < 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 >> 0x17;
  }
  return param_1;
}
