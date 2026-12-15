// 功能：实现 __gnu_satfractsfuda：处理相关业务逻辑；调用 __aeabi_f2ulz，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractsfuda
// 地址：0x420d7824
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_satfractsfuda(float param_1)

{
  undefined4 uVar1;

  if (4.2949673e+09 <= param_1) {
    return 0xffffffff;
  }
  if (0.0 < param_1) {
    uVar1 = __aeabi_f2ulz(param_1 * 4.2949673e+09);
    return uVar1;
  }
  return 0;
}
