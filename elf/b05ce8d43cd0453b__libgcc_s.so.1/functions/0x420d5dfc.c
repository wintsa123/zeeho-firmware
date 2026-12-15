// 功能：实现 __gnu_satfractsasq：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff、0x80000000、0xffffffff，返回处理结果。
// 名称：__gnu_satfractsasq
// 地址：0x420d5dfc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractsasq(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_1 >> 0x10 | ((int)param_1 >> 0x1f) << 0x10;
  if ((int)uVar2 < 1) {
    uVar1 = (param_1 & 0xffff) >> 0xf;
    if (uVar2 != 0) {
      uVar1 = 0;
    }
    param_1 = param_1 << 0x10;
    if (uVar1 == 0) {
      if ((int)uVar2 < -1) {
        return 0x80000000;
      }
      uVar1 = ~param_1 >> 0x1f;
      if (uVar2 != 0xffffffff) {
        uVar1 = 0;
      }
      if (uVar1 != 0) {
        param_1 = 0x80000000;
      }
      return param_1;
    }
  }
  return 0x7fffffff;
}
