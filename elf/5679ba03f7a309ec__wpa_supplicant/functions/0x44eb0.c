// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00044f00，根据条件分支处理，读写参数对象字段，使用常量 0x498、0x480、0xc00。
// 名称：FUN_00044eb0
// 地址：0x44eb0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00044eb0(int param_1,undefined1 *param_2,uint param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;

  uVar4 = (uint)*(byte *)(param_1 + 0x498);
  uVar1 = 0;
  if ((*(uint *)(param_1 + 0x480) & 0xc00) != 0) {
    if (*(int *)(param_1 + 0x494) - 1U < 2) {
      uVar1 = 0x20;
    }
    else if ((*(byte *)(param_1 + 0x498) & 1) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x20;
    }
  }
  if ((int)(uVar4 << 0x1e) < 0) {
    uVar1 = uVar1 | 0x100;
  }
  if ((int)(uVar4 << 0x1d) < 0) {
    uVar1 = uVar1 | 0x200;
  }
  if ((int)(uVar4 << 0x1c) < 0) {
    uVar1 = uVar1 | 0x400;
  }
  else if ((uVar1 & 0xff00) == 0) {
    if (uVar1 == 0) {
      return 0;
    }
    iVar3 = 1;
    goto LAB_00044f00;
  }
  iVar3 = 2;
LAB_00044f00:
  if (iVar3 == 1) {
    uVar4 = 3;
  }
  else {
    uVar4 = 4;
  }
  if (param_3 < uVar4) {
    iVar3 = -1;
  }
  else {
    *param_2 = 0xf4;
    param_2[1] = (char)iVar3;
    uVar1 = iVar3 - 1U & 0xffff | uVar1;
    param_2[2] = (char)uVar1;
    if (uVar1 >> 8 == 0) {
      puVar2 = param_2 + 3;
    }
    else {
      param_2[3] = (char)(uVar1 >> 8);
      puVar2 = param_2 + 4;
    }
    iVar3 = (int)puVar2 - (int)param_2;
  }
  return iVar3;
}
