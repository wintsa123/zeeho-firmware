// 功能：实现 __gnu_satfractdauqq：处理相关业务逻辑；根据条件分支处理，使用常量 0x100，返回处理结果。
// 名称：__gnu_satfractdauqq
// 地址：0x420d6198
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractdauqq(uint param_1,int param_2)

{
  uint uVar1;

  if (param_2 < 0) {
    return 0;
  }
  uVar1 = param_1 >> 0x17 | param_2 << 9;
  if (param_2 >> 0x17 < (int)(uint)(uVar1 < 0x100)) {
    return uVar1;
  }
  return 0xff;
}
