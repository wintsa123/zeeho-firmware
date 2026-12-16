// 功能：实现 __gnu_satfractdahq：处理相关业务逻辑；根据条件分支处理，使用常量 0xfffffffe、0xffffffff、0x7fffffff，返回处理结果。
// 名称：__gnu_satfractdahq
// 地址：0x420d6034
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractdahq(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 >> 0x10 | param_2 << 0x10;
  if ((int)param_2 < 0) {
    bVar2 = 0xfffffffe < param_2;
    if (param_2 == 0xffffffff) {
      bVar2 = 0x7fffffff < param_1;
    }
    if (bVar2) {
      return uVar1;
    }
    uVar1 = 0x8000;
  }
  else if ((int)(uint)(uVar1 < 0x8000) <= (int)param_2 >> 0x10) {
    return 0x7fff;
  }
  return uVar1;
}
