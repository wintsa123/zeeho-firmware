// 功能：实现 __gnu_satfracthqsq2：处理相关业务逻辑；根据条件分支处理，使用常量 0x80000000、0x7fffffff，返回处理结果。
// 名称：__gnu_satfracthqsq2
// 地址：0x420d57b8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfracthqsq2(ushort param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = (uint)param_1 << 0x10;
  if (-1 < iVar3 || iVar3 >> 0x1f < 0) {
    uVar2 = (uint)(int)(short)param_1 >> 0x1f;
    if (-1 >= iVar3) {
      uVar2 = 0;
    }
    uVar1 = (int)(short)param_1 << 0x10;
    if (uVar2 == 0) {
      if (iVar3 >> 0x1f < -1) {
        return 0x80000000;
      }
      uVar2 = ~uVar1 >> 0x1f;
      if (-1 < iVar3) {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        uVar1 = 0x80000000;
      }
      return uVar1;
    }
  }
  return 0x7fffffff;
}
