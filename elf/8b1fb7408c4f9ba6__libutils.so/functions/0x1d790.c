// 功能：读取 Stc32。
// 名称：getStc32
// 地址：0x1d790
// 组件：libutils.so
// 反编译器：Ghidra 12.2

uint getStc32(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    uVar3 = 0x60;
  }
  else {
    uVar3 = 0x61;
  }
  FUN_0001d664(uVar3,0,param_3,param_4,param_4);
  iVar1 = FUN_0001d664(uVar3,1);
  uVar2 = FUN_0001d664(uVar3,0);
  return uVar2 | iVar1 << 0x10;
}
