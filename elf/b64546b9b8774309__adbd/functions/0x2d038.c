// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fc84、FUN_00029df8、FUN_0003ffa8、FUN_0002a054、FUN_000401b4，使用字符串 "obj_xref.c"，并访问全局量 DAT_000e6490，根据条件分支处理。
// 名称：FUN_0002d038
// 地址：0x2d038
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d038(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  if (DAT_000e6490 == 0) {
    DAT_000e6490 = FUN_0003fc84(&LAB_0002ce52_1);
  }
  if (DAT_000e6490 == 0) {
    uVar3 = 0;
  }
  else {
    if (DAT_000e648c == 0) {
      DAT_000e648c = FUN_0003fc84(0x2ce77);
    }
    if (DAT_000e648c == 0) {
      uVar3 = 0;
    }
    else {
      puVar1 = (undefined4 *)FUN_00029df8(0xc,"obj_xref.c",0xa2);
      if (puVar1 == (undefined4 *)0x0) {
        uVar3 = 0;
      }
      else {
        *puVar1 = param_1;
        puVar1[1] = param_2;
        puVar1[2] = param_3;
        iVar2 = FUN_0003ffa8(DAT_000e6490,puVar1);
        if (iVar2 == 0) {
          FUN_0002a054(puVar1);
          uVar3 = 0;
        }
        else {
          iVar2 = FUN_0003ffa8(DAT_000e648c,puVar1);
          if (iVar2 == 0) {
            uVar3 = 0;
          }
          else {
            FUN_000401b4(DAT_000e6490);
            FUN_000401b4(DAT_000e648c);
            uVar3 = 1;
          }
        }
      }
    }
  }
  return uVar3;
}
