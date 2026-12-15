// 功能：更新 supported_rate。
// 名称：update_supported_rate
// 地址：0x4019e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint update_supported_rate(int param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;

  puVar5 = param_2;
  if ((undefined1 *)0xc < param_2) {
    puVar5 = (undefined1 *)0xd;
  }
  if (param_2 == (undefined1 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    puVar3 = (undefined1 *)(param_1 + -1);
    do {
      uVar1 = wifirate2_ratetbl_inx(puVar3[1]);
      uVar4 = uVar4 | 1 << (uVar1 & 0xff);
      puVar2 = puVar3 + (2 - param_1);
      puVar3 = puVar3 + 1;
    } while (puVar2 < puVar5);
  }
  return uVar4;
}
