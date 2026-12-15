// 功能：设置 LogOutputType。
// 名称：setLogOutputType
// 地址：0x185670
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void setLogOutputType(int param_1)

{
  uint uVar1;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;

  if (param_1 < 4) {
    DAT_0036efc8 = param_1;
    return;
  }
  if (param_1 < 0x66) {
    DAT_0036efc8 = 0;
    return;
  }
  uVar1 = param_1 - 0x65;
  if (0x18 < (int)uVar1) {
    unaff_r6 = 5;
    unaff_r5 = 0x500000;
  }
  uVar2 = uVar1 / 5;
  if ((int)uVar1 < 0x19) {
    unaff_r5 = (uVar2 + 1) * 0x100000;
    unaff_r6 = unaff_r5 >> 0x14;
    uVar2 = __aeabi_idiv(uVar1,unaff_r6,uVar1 * -0x33333333);
  }
  if (9 < (int)uVar2) {
    uVar2 = 10;
  }
  DAT_0036201c = unaff_r5;
  DAT_0036eff0 = uVar2;
  ecLog(1,2,"INFO","gMaxFileCount = %d, gMaxFileSize = %d MB",uVar2,unaff_r6);
  DAT_0036efc8 = 1;
  return;
}
