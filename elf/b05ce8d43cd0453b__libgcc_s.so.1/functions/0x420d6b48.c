// 功能：实现 __gnu_satfracthiha：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff、0x1ff、0xffffffff，返回处理结果。
// 名称：__gnu_satfracthiha
// 地址：0x420d6b48
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfracthiha(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (param_1 & 0xffff) >> 9 | ((int)param_1 >> 0x1f) << 7;
  if ((int)uVar3 < 1) {
    uVar2 = (param_1 & 0x1ff) >> 8;
    if (uVar3 != 0) {
      uVar2 = 0;
    }
    uVar1 = (uint)(short)(param_1 << 7);
    if (uVar2 == 0) {
      if (-2 < (int)uVar3) {
        uVar2 = (~uVar1 & 0xffff) >> 0xf;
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
