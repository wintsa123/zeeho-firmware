// 功能：实现 __gnu_satfractdfhq：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fff、0x8000，返回处理结果。
// 名称：__gnu_satfractdfhq
// 地址：0x420d78b0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_satfractdfhq(void)

{
  double in_d0;

  if (0.999969482421875 <= in_d0) {
    return 0x7fff;
  }
  if (-1.0 < in_d0) {
    return (int)(longlong)(in_d0 * 32768.0);
  }
  return 0x8000;
}
