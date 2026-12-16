// 功能：实现 adler32_combine64：处理相关业务逻辑；调用 FUN_00018918、FUN_0001864c，根据条件分支处理，返回处理结果。
// 名称：adler32_combine64
// 地址：0x11de6
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

uint adler32_combine64(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int extraout_r1;
  int iVar2;
  int extraout_r2;
  uint uVar3;
  int iVar4;

  if (param_4 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    FUN_00018918(param_3,param_4,0xfff1,0);
    iVar4 = (param_1 & 0xffff) + (param_2 & 0xffff);
    FUN_0001864c(extraout_r2 * (param_1 & 0xffff),0xfff1);
    iVar2 = extraout_r1 + (((param_2 >> 0x10) + (param_1 >> 0x10)) - extraout_r2);
    uVar1 = iVar2 + 0xfff1;
    if (iVar4 == 0) {
      uVar3 = 0xfff0;
    }
    else {
      uVar3 = iVar4 - 1;
      if (0xfff0 < uVar3) {
        uVar3 = iVar4 - 0xfff2;
      }
    }
    if (0x1ffe1 < uVar1) {
      uVar1 = iVar2 - 0xfff1;
    }
    if (0xfff0 < uVar1) {
      uVar1 = uVar1 - 0xfff1;
    }
    uVar3 = uVar3 | uVar1 << 0x10;
  }
  return uVar3;
}
