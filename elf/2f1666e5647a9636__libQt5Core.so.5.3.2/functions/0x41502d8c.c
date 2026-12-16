// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41502778、FUN_41502784，根据条件分支处理，返回处理结果。
// 名称：FUN_41502d8c
// 地址：0x41502d8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41502d8c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  local_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uVar1 = FUN_41502778();
  iVar2 = (uVar1 & 0x7ff00000) + 0xfcc00000;
  if (iVar2 < 1) {
    uVar1 = -iVar2 >> 0x14;
    if (0x13fffff < -iVar2) {
      uVar1 = uVar1 - 0x14;
      if ((int)uVar1 < 0x1f) {
        return 0x80000000 >> (uVar1 & 0xff);
      }
      return 1;
    }
    iVar2 = 0x80000 >> (uVar1 & 0xff);
  }
  FUN_41502784(&local_10,iVar2);
  return 0;
}
