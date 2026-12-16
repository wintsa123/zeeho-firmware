// 功能：调用 calloc 分配清零的内存。
// 名称：plist_new_date
// 地址：0x1703c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_new_date(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double *pdVar1;
  uint in_fpscr;
  double dVar2;
  double dVar3;

  pdVar1 = calloc(0x18,1);
  dVar3 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(pdVar1 + 1) = 8;
  *(undefined4 *)((int)pdVar1 + 0xc) = 0;
  *(undefined4 *)(pdVar1 + 2) = 6;
  *pdVar1 = dVar3 / 1000000.0 + dVar2;
  FUN_00018254(0,pdVar1,8,param_4);
  return;
}
