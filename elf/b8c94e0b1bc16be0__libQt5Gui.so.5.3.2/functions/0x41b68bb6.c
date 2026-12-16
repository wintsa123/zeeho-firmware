// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idiv、VectorSignedToFloat、sqrtf，根据条件分支处理。
// 名称：FUN_41b68bb6
// 地址：0x41b68bb6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b68bb6(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;

  if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = __aeabi_idiv(param_1 * 0xff,param_3);
  }
  iVar2 = param_2 * 2 - param_4;
  if (param_2 * 2 < param_4) {
    iVar1 = param_1 * (iVar2 * (0xff - iVar1) + param_4 * 0xff);
  }
  else {
    if (param_3 < param_1 * 4) {
      fVar3 = (float)VectorSignedToFloat(iVar1 * 0xff,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = sqrtf(fVar3);
      iVar1 = (int)fVar3 - iVar1;
    }
    else {
      iVar1 = __aeabi_idiv(iVar1 * (iVar1 * (iVar1 * 0x10 + -0xbf4) + 0x2fa03),0xfe01);
    }
    iVar1 = iVar2 * param_3 * iVar1 + param_4 * param_1 * 0xff;
  }
  __aeabi_idiv(iVar1 + (param_2 * (0xff - param_3) + param_1 * (0xff - param_4)) * 0xff,0xfe01);
  return;
}
