// 功能：实现 __gnu_satfractqiha：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff、0xffffffff、0x8000，返回处理结果。
// 名称：__gnu_satfractqiha
// 地址：0x420d68b8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractqiha(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = ((int)param_1 >> 0x1f) << 7 | param_1 >> 0x19;
  if ((int)uVar2 < 1) {
    uVar1 = param_1 >> 0x1f;
    if (uVar2 != 0) {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      if (-2 < (int)uVar2) {
        uVar1 = (~(param_1 << 7) & 0xffff) >> 0xf;
        if (uVar2 != 0xffffffff) {
          uVar1 = 0;
        }
        if (uVar1 == 0) {
          return param_1 << 7;
        }
      }
      return 0x8000;
    }
  }
  return 0x7fff;
}
