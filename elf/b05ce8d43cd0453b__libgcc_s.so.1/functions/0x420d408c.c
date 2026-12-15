// 功能：实现 __gnu_ssnegsa2：处理相关业务逻辑；根据条件分支处理，使用常量 0x80000000、0x7fffffff，返回处理结果。
// 名称：__gnu_ssnegsa2
// 地址：0x420d408c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_ssnegsa2(int param_1)

{
  if (param_1 == -0x80000000) {
    param_1 = 0x7fffffff;
  }
  else {
    param_1 = -param_1;
  }
  return param_1;
}
