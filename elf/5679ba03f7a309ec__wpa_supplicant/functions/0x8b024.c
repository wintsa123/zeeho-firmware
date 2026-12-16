// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00047428，使用字符串 "_certificate_chain_file"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008b024
// 地址：0x8b024
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008b024(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  if ((*(int *)(param_1 + 0x178) << 0x1e < 0) && (*(int *)(param_1 + 0x1cc) == 0)) {
    *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0x19c);
  }
  if (*(int *)(param_1 + 0x1a0) == 0) {
    uVar3 = FUN_00047428(*(int *)(param_1 + 0x178),*(undefined4 *)(param_1 + 0x19c),
                         *(undefined4 *)(param_1 + 0x1cc),0,param_4);
    *(undefined4 *)(param_1 + 0x1a4) = uVar3;
  }
  else {
    *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a0);
  }
  if (*(int *)(param_1 + 0x1ac) == 0) {
    pcVar1 = "_certificate_chain_file";
    if (*(int *)(param_1 + 0x1a4) == 8) {
      pcVar1 = (char *)0x258;
    }
    *(char **)(param_1 + 0x1a8) = pcVar1;
  }
  if (param_2 != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x9c);
    puVar2[2] = *puVar2;
    puVar2[5] = puVar2[3];
  }
  if (*(int *)(param_1 + 0x178) != 0) {
    if (*(int *)(param_1 + 100) == 0) {
      uVar3 = 3;
    }
    else {
      uVar3 = 4;
    }
    *(undefined4 *)(param_1 + 0x11c) = uVar3;
    return;
  }
  if (*(int *)(param_1 + 100) == 0) {
    if (*(int *)(param_1 + 0x4c0) != 0) {
      *(undefined4 *)(param_1 + 0x19c) = 0;
      *(undefined4 *)(param_1 + 0x11c) = 5;
      *(undefined4 *)(param_1 + 0x1a4) = 0x10;
      *(undefined4 *)(param_1 + 0x1cc) = 0x10;
      return;
    }
    *(undefined4 *)(param_1 + 0x11c) = 0;
    if (param_2 == 0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x1a4) = 1;
    *(undefined4 *)(param_1 + 0x19c) = 1;
    *(undefined4 *)(param_1 + 0x1cc) = 1;
    uVar3 = 4;
  }
  else {
    *(undefined4 *)(param_1 + 0x11c) = 2;
    *(undefined4 *)(param_1 + 0x1a4) = 1;
    *(undefined4 *)(param_1 + 0x19c) = 1;
    *(undefined4 *)(param_1 + 0x1cc) = 1;
    if (param_2 == 0) {
      return;
    }
    uVar3 = 8;
  }
  *(undefined4 *)(param_1 + 0x180) = uVar3;
  return;
}
