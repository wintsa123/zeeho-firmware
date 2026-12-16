// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，操作全局量 LAB_0002107c、LAB_00021016，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020fe0
// 地址：0x20fe0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021012) */

void FUN_00020fe0(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar1 = param_3 & 0xc0;
  if (uVar1 == 0x80) {
    param_2 = param_2 << 1;
  }
  else if (uVar1 < 0x81) {
    if (uVar1 == 0) {
      param_2 = (int)param_2 >> 1;
    }
    else if (uVar1 != 0x40) goto LAB_0002107c;
  }
  else if (uVar1 != 0xc0) {
LAB_0002107c:
    param_2 = *(uint *)(param_1 + 0x1dc);
  }
  uVar1 = (int)param_2 >> 0x20;
  if ((param_3 & 0x30) == 0x20) {
    uVar2 = param_2 + 0x1ff & uVar1;
    if ((param_3 & 0x30) < 0x20) {
      uVar2 = param_2;
    }
    iVar4 = (int)uVar2 >> 9;
    goto LAB_00021016;
  }
  uVar2 = param_3 & 0x30;
  if (uVar2 < 0x20) {
    iVar4 = 0;
    if (uVar2 == 0) goto LAB_00021016;
    if (uVar2 == 0x10) {
      iVar4 = (int)(param_2 + 0x3ff & uVar1) >> 10;
      goto LAB_00021016;
    }
  }
  else if (uVar2 == 0x30) {
    uVar2 = param_2 * 3;
    uVar3 = uVar2 & ~((int)uVar2 >> 0x20);
    if ((int)uVar2 < 0) {
      uVar3 = uVar2 + 0x3ff;
    }
    iVar4 = (int)uVar3 >> 10;
    goto LAB_00021016;
  }
  uVar3 = *(uint *)(param_1 + 0x1e0);
  uVar2 = uVar3 & ~((int)uVar3 >> 0x20);
  if ((int)uVar3 < 0) {
    uVar2 = uVar3 + 0xff;
  }
  iVar4 = (int)uVar2 >> 8;
LAB_00021016:
  if ((param_3 & 0xf) == 0) {
    uVar2 = param_2 - 1;
  }
  else {
    uVar3 = param_2 * ((param_3 & 0xf) - 4);
    uVar2 = uVar3 & ~((int)uVar3 >> 0x20);
    if ((int)uVar3 < 0) {
      uVar2 = uVar3 + 7;
    }
    uVar2 = (int)uVar2 >> 3;
  }
  uVar1 = param_2 & ~uVar1;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0xff;
  }
  uVar3 = uVar2 & ~((int)uVar2 >> 0x20);
  if ((int)uVar2 < 0) {
    uVar3 = uVar2 + 0xff;
  }
  *(int *)(param_1 + 0x1e0) = iVar4;
  *(int *)(param_1 + 0x1dc) = (int)uVar1 >> 8;
  *(int *)(param_1 + 0x1e4) = (int)uVar3 >> 8;
  return;
}
