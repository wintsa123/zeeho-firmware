// 功能：实现 __gnu_satfracthahq：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffffff、0x8000、0x7fff，返回处理结果。
// 名称：__gnu_satfracthahq
// 地址：0x420d5b54
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfracthahq(ushort param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (int)(uint)param_1 >> 8 | ((int)((uint)param_1 << 0x10) >> 0x1f) << 8;
  if ((int)uVar3 < 1) {
    uVar2 = ((int)(short)param_1 & 0xffU) >> 7;
    if (uVar3 != 0) {
      uVar2 = 0;
    }
    uVar1 = (uint)(short)((int)(short)param_1 << 8);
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
