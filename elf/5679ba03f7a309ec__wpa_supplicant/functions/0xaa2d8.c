// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000aa328，根据条件分支处理，读写参数对象字段，使用常量 0xc00、0x100、0x200。
// 名称：FUN_000aa2d8
// 地址：0xaa2d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000aa2d8(int param_1,undefined1 *param_2,uint param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;

  uVar1 = 0;
  if ((*(uint *)(param_1 + 0xc) & 0xc00) != 0) {
    if (*(int *)(param_1 + 0x90) - 1U < 2) {
      uVar1 = 0x20;
    }
    else if (*(char *)(param_1 + 0x94) == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x20;
    }
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x95);
  if ((int)(uVar3 << 0x1f) < 0) {
    uVar1 = uVar1 | 0x100;
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    uVar1 = uVar1 | 0x200;
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    uVar1 = uVar1 | 0x400;
  }
  else if ((uVar1 & 0xff00) == 0) {
    if (uVar1 == 0) {
      return 0;
    }
    iVar4 = 1;
    goto LAB_000aa328;
  }
  iVar4 = 2;
LAB_000aa328:
  if (iVar4 == 1) {
    uVar3 = 3;
  }
  else {
    uVar3 = 4;
  }
  if (param_3 < uVar3) {
    iVar4 = -1;
  }
  else {
    *param_2 = 0xf4;
    param_2[1] = (char)iVar4;
    uVar1 = iVar4 - 1U & 0xffff | uVar1;
    param_2[2] = (char)uVar1;
    if (uVar1 >> 8 == 0) {
      puVar2 = param_2 + 3;
    }
    else {
      param_2[3] = (char)(uVar1 >> 8);
      puVar2 = param_2 + 4;
    }
    iVar4 = (int)puVar2 - (int)param_2;
  }
  return iVar4;
}
