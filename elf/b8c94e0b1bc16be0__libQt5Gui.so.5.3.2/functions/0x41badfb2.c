// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x300、0x310、0x308。
// 名称：FUN_41badfb2
// 地址：0x41badfb2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41badfb2(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  longlong lVar6;

  uVar4 = param_3 & 0xf;
  if (-1 < (int)-param_3) {
    uVar4 = -(-param_3 & 0xf);
  }
  if (0xf < (int)param_3) {
    puVar3 = param_1 + (param_3 - uVar4);
    for (; param_1 != puVar3; param_1 = param_1 + 0x10) {
      puVar1 = (undefined4 *)0x300;
      puVar2 = (undefined4 *)0x310;
      lVar6 = 2;
      puVar5 = param_1;
      while( true ) {
        *puVar5 = *puVar1;
        puVar5[1] = *puVar2;
        puVar5 = puVar5 + 2;
        lVar6 = lVar6 + -1;
        if (lVar6 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
      }
      puVar1 = (undefined4 *)0x308;
      puVar2 = (undefined4 *)0x318;
      lVar6 = 2;
      while( true ) {
        *puVar5 = *puVar1;
        puVar5[1] = *puVar2;
        puVar5 = puVar5 + 2;
        lVar6 = lVar6 + -1;
        if (lVar6 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
      }
      puVar5 = param_1 + 8;
      puVar1 = (undefined4 *)0x300;
      puVar2 = (undefined4 *)0x310;
      lVar6 = 2;
      while( true ) {
        *puVar5 = *puVar1;
        puVar5[1] = *puVar2;
        puVar5 = puVar5 + 2;
        lVar6 = lVar6 + -1;
        if (lVar6 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
      }
      puVar1 = (undefined4 *)0x308;
      puVar2 = (undefined4 *)0x318;
      lVar6 = 2;
      while( true ) {
        *puVar5 = *puVar1;
        puVar5[1] = *puVar2;
        puVar5 = puVar5 + 2;
        lVar6 = lVar6 + -1;
        if (lVar6 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
      }
    }
  }
  puVar3 = param_1;
  switch(uVar4) {
  case 0xf:
    puVar3 = param_1 + 1;
    *param_1 = param_2;
  case 0xe:
    param_1 = puVar3 + 1;
    *puVar3 = param_2;
  case 0xd:
    puVar3 = param_1 + 1;
    *param_1 = param_2;
  case 0xc:
    param_1 = puVar3 + 1;
    *puVar3 = param_2;
  case 0xb:
    puVar3 = param_1 + 1;
    *param_1 = param_2;
  case 10:
    param_1 = puVar3 + 1;
    *puVar3 = param_2;
  case 9:
    puVar3 = param_1 + 1;
    *param_1 = param_2;
  case 8:
    param_1 = puVar3 + 1;
    *puVar3 = param_2;
  case 7:
    puVar3 = param_1 + 1;
    *param_1 = param_2;
  case 6:
    param_1 = puVar3 + 1;
    *puVar3 = param_2;
  case 5:
    puVar3 = param_1 + 1;
    *param_1 = param_2;
  case 4:
    param_1 = puVar3 + 1;
    *puVar3 = param_2;
  case 3:
    puVar3 = param_1 + 1;
    *param_1 = param_2;
  case 2:
    param_1 = puVar3 + 1;
    *puVar3 = param_2;
  case 1:
    *param_1 = param_2;
    return;
  default:
    return;
  }
}
