// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004169c、FUN_000417a2、FUN_0009f8a8，操作全局量 DAT_007dd64c、DAT_005c5320，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003fadc
// 地址：0x3fadc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0003fadc(void)

{
  undefined4 *puVar1;
  undefined *puVar2;
  int iVar3;

  if (DAT_007dd64c == 0) {
    FUN_0004169c(&DAT_005c5320,&DAT_00ac4980);
    FUN_0004169c(&DAT_005c5478,&DAT_00ac4b06);
    FUN_0004169c(&DAT_005c53cc,&DAT_00ac4c8c);
    if (DAT_005c534c == 0) {
      puVar2 = &DAT_00821890;
      iVar3 = 0;
      puVar1 = &DAT_005c534c;
      do {
        iVar3 = iVar3 + 1;
        *puVar1 = puVar2;
        puVar2 = puVar2 + 0x8a8;
        puVar1 = puVar1 + 1;
      } while (iVar3 != 0x20);
      FUN_000417a2(&DAT_005c5320,0x22a);
    }
    if (DAT_005c54a4 == 0) {
      puVar2 = &DAT_00800090;
      iVar3 = 0;
      puVar1 = &DAT_005c54a4;
      do {
        iVar3 = iVar3 + 1;
        *puVar1 = puVar2;
        puVar2 = puVar2 + 0x10c0;
        puVar1 = puVar1 + 1;
      } while (iVar3 != 0x20);
      FUN_000417a2(&DAT_005c5478,0x430);
    }
    if (DAT_005c53f8 == 0) {
      puVar2 = &DAT_007de890;
      iVar3 = 0;
      puVar1 = &DAT_005c53f8;
      do {
        iVar3 = iVar3 + 1;
        *puVar1 = puVar2;
        puVar2 = puVar2 + 0x10c0;
        puVar1 = puVar1 + 1;
      } while (iVar3 != 0x20);
      FUN_000417a2(&DAT_005c53cc,0x430);
    }
    DAT_007dd620 = &DAT_007dd650;
    DAT_007dd628 = 0x200;
    FUN_0009f8a8(&DAT_007dd61c,9,10,&DAT_004a3c9d,2,1,&DAT_004a3c9c,2,1,0,0,0,4);
    DAT_007dd638 = 0x200;
    DAT_007dd630 = &DAT_007dde50;
    FUN_0009f8a8(&DAT_007dd62c,9,10,&DAT_004a3c81,2,1,&DAT_004a3c80,2,1,0,0,0,4);
    DAT_007dd618 = 0x80;
    DAT_007dd610 = &DAT_007de650;
    FUN_0009f8a8(&DAT_007dd60c,6,0xf,&DAT_004a31da,4,2,&DAT_004a31d8,4,2,0,0,0,4);
    DAT_007dd640 = &DAT_007de850;
    DAT_007dd648 = 0x10;
    FUN_0009f8a8(&DAT_007dd63c,4,4,&DAT_004a31d1,2,1,&DAT_004a31d0,2,1,0,0,0,4);
    DAT_007dd64c = 1;
  }
  return;
}
