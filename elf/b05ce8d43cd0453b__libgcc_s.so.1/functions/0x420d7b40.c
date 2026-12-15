// 功能：实现 __gnu_satfractdfusq：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractdfusq
// 地址：0x420d7b40
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractdfusq(void)

{
  double in_d0;

  if (0.9999999997671694 <= in_d0) {
    return -1;
  }
  if (0.0 < in_d0) {
    return (uint)(0.0 < in_d0 * 4294967296.0) * (int)(longlong)(in_d0 * 4294967296.0);
  }
  return 0;
}
