// 功能：查找 PossibleEncodings。
// 名称：findPossibleEncodings
// 地址：0x11484
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

byte findPossibleEncodings(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;

  if (param_1 < 0x80) {
    bVar2 = 0xf;
  }
  else {
    iVar1 = FUN_00011450(param_1,&DAT_000157a8,0x66,param_4,param_4);
    bVar2 = iVar1 != 0;
    iVar1 = FUN_00011450(param_1,&DAT_00015394,0x105);
    if (iVar1 != 0) {
      bVar2 = bVar2 | 2;
    }
    iVar1 = FUN_00011450(param_1,&DAT_00014ca4,0xae);
    if (iVar1 != 0) {
      bVar2 = bVar2 | 4;
    }
    iVar1 = FUN_00011450(param_1,&DAT_00014f5c,0x10e);
    if (iVar1 != 0) {
      bVar2 = bVar2 | 8;
    }
  }
  return bVar2;
}
