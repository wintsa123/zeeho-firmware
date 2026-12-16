// 功能：实现 __gnu_satfractdqusq：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractdqusq
// 地址：0x420d5ac0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractdqusq(uint param_1,int param_2)

{
  uint uVar1;

  uVar1 = 0;
  if (-1 < param_2) {
    uVar1 = param_1 >> 0x1f | param_2 << 1;
  }
  return uVar1;
}
