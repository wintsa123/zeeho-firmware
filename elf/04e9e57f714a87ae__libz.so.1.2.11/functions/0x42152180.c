// 功能：实现 adler32_combine64：处理相关业务逻辑；调用 FUN_4215d828，根据条件分支处理，返回处理结果。
// 名称：adler32_combine64
// 地址：0x42152180
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

uint adler32_combine64(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int extraout_r2;
  int iVar3;
  int iVar4;

  if (param_4 < 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_4215d828(param_3,param_4,0xfff1,0,param_4);
    iVar4 = (param_1 & 0xffff) + (param_2 & 0xffff);
    iVar3 = ((param_1 >> 0x10) - extraout_r2) + (param_2 >> 0x10) +
            ((param_1 & 0xffff) * extraout_r2) % 0xfff1;
    uVar1 = 0xfff0;
    uVar2 = iVar3 + 0xfff1;
    if ((iVar4 != 0) && (uVar1 = iVar4 - 1, 0xfff0 < uVar1)) {
      uVar1 = iVar4 - 0xfff2;
    }
    if (0x1ffe1 < uVar2) {
      uVar2 = iVar3 - 0xfff1;
    }
    if (0xfff0 < uVar2) {
      uVar2 = uVar2 - 0xfff1;
    }
    uVar1 = uVar1 | uVar2 << 0x10;
  }
  return uVar1;
}
