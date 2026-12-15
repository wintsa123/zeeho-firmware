// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x418。
// 名称：FUN_000abbe8
// 地址：0xabbe8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000abbe8(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;

  *param_1 = *param_2;
  param_1[3] = param_2[1];
  param_1[8] = param_2[2];
  param_1[0xc] = param_2[3];
  param_1[0x10] = param_2[4];
  param_1[0x12] = param_2[5];
  param_1[4] = param_2[6];
  param_1[5] = param_2[8];
  param_1[0x20] = param_2[7];
  param_1[6] = param_2[9];
  param_1[7] = param_2[10];
  param_1[0x15] = param_2[0xc];
  param_1[0x16] = param_2[0xd];
  param_1[0x17] = param_2[0xb];
  param_1[0x18] = param_2[0xe];
  param_1[0x19] = param_2[0xf];
  iVar1 = param_2[0x11];
  param_1[0x1a] = param_2[0x10];
  if (iVar1 != 0) {
    uVar2 = param_1[0x1d];
    if (iVar1 < 2) {
      uVar2 = uVar2 | 8;
    }
    else if (iVar1 == 3) {
      uVar2 = uVar2 | 0x418;
    }
    else {
      uVar2 = uVar2 | 0x18;
    }
    param_1[0x1d] = uVar2;
  }
  return;
}
