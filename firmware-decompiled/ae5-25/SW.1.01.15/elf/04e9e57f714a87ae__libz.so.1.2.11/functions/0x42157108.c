// 功能：功能未能确认。
// 名称：inflatePrime
// 地址：0x42157108
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 inflatePrime(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x20) == 0)) || (*(int *)(param_1 + 0x24) == 0)) {
    return 0xfffffffe;
  }
  piVar2 = *(int **)(param_1 + 0x1c);
  if (((piVar2 != (int *)0x0) && (param_1 == *piVar2)) && (piVar2[1] - 0x3f34U < 0x20)) {
    if ((int)param_2 < 0) {
      piVar2[0xf] = 0;
      piVar2[0x10] = 0;
      return 0;
    }
    if ((int)param_2 < 0x11) {
      uVar3 = piVar2[0x10];
      uVar1 = param_2 + uVar3;
      if (uVar1 < 0x21) {
        piVar2[0x10] = uVar1;
        piVar2[0xf] = ((param_3 & (1 << (param_2 & 0xff)) - 1U) << (uVar3 & 0xff)) + piVar2[0xf];
        return 0;
      }
    }
  }
  return 0xfffffffe;
}
