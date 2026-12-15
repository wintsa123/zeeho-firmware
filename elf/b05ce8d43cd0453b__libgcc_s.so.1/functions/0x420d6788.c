// 功能：实现 __gnu_satfractqiqq：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffffff、0xffffff80，返回处理结果。
// 名称：__gnu_satfractqiqq
// 地址：0x420d6788
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractqiqq(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (param_1 & 0xff) >> 1 | ((int)param_1 >> 0x1f) << 7;
  if ((int)uVar3 < 1) {
    uVar2 = param_1 & 1;
    if (uVar3 != 0) {
      uVar2 = 0;
    }
    uVar1 = (uint)(char)(param_1 << 7);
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
      return 0xffffff80;
    }
  }
  return 0x7f;
}
