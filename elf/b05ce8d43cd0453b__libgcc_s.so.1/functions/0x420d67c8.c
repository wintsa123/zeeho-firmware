// 功能：实现 __gnu_satfractqihq：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff、0xffffffff、0x8000，返回处理结果。
// 名称：__gnu_satfractqihq
// 地址：0x420d67c8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractqihq(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (param_1 & 0xffff) >> 1 | ((int)param_1 >> 0x1f) << 0xf;
  if ((int)uVar3 < 1) {
    uVar2 = param_1 & 1;
    if (uVar3 != 0) {
      uVar2 = 0;
    }
    uVar1 = (uint)(short)(param_1 << 0xf);
    if (uVar2 == 0) {
      if (-2 < (int)uVar3) {
        uVar2 = ~uVar1 >> 0x1f;
        if (uVar3 != 0xffffffff) {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          return uVar1;
        }
      }
      return 0x8000;
    }
  }
  return 0x7fff;
}
