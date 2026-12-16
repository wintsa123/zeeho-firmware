// 功能：实现 __gnu_satfractqqhq2：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff、0x8000、0x7fff，返回处理结果。
// 名称：__gnu_satfractqqhq2
// 地址：0x420d5580
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractqqhq2(byte param_1)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = (uint)param_1 << 0x18;
  sVar1 = (short)(iVar4 >> 0x1f);
  if (sVar1 < 1) {
    uVar3 = (uint)(int)(char)param_1 >> 0x1f;
    if (iVar4 < 0) {
      uVar3 = 0;
    }
    uVar2 = (int)(char)param_1 << 8;
    if (uVar3 == 0) {
      if (-2 < sVar1) {
        uVar3 = (~uVar2 & 0xffff) >> 0xf;
        if (-1 < iVar4) {
          uVar3 = 0;
        }
        if (uVar3 == 0) {
          return uVar2;
        }
      }
      return 0x8000;
    }
  }
  return 0x7fff;
}
