// 功能：实现 __gnu_satfractdisq：处理相关业务逻辑；调用 SBORROW4，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractdisq
// 地址：0x420d70cc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractdisq(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  uVar2 = (uint)((int)param_2 < 0) * -0x80000000 | (uint)((int)param_2 >> 0x1f) >> 1;
  uVar1 = ((int)param_2 >> 0x1f) << 0x1f | param_2 >> 1;
  if ((int)uVar2 < (int)(uint)(uVar1 == 0)) {
    uVar3 = param_2 << 0x1f | param_1 >> 1;
    param_1 = param_1 << 0x1f;
    bVar4 = uVar3 == 0;
    if (uVar3 == 0) {
      bVar4 = param_1 < 0x80000000;
    }
    if (bVar4 || (uVar1 != 0 || uVar2 != 0)) {
      if ((int)((uVar2 + 1) - (uint)(uVar1 != 0xffffffff)) < 0 !=
          (SBORROW4(uVar2,-1) != SBORROW4(uVar2 + 1,(uint)(uVar1 != 0xffffffff)))) {
        return 0x80000000;
      }
      bVar4 = 0xfffffffe < uVar3;
      if (uVar3 == 0xffffffff) {
        bVar4 = 0x7fffffff < param_1;
      }
      if ((uVar1 & uVar2) == 0xffffffff && !bVar4) {
        param_1 = 0x80000000;
      }
      return param_1;
    }
  }
  return 0x7fffffff;
}
