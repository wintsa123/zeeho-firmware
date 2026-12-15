// 功能：QCA6125 补丁 0x45c94，按 0x46 或 0x42 等输入类型选择不同记录字段，结合 0x7c 和 0xe8 两种步长更新状态。
// 名称：FUN_0010b314
// 地址：0x10b314
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x45c94 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010b314(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined2 param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  iStack_2c = param_1 * 0x7c;
  if (param_2 == 0x46) {
    piVar6 = (int *)(iStack_2c + *_DAT_00045f38 + 0x34);
  }
  else {
    piVar6 = (int *)(param_1 * 0xe8 + *_DAT_00045f2c + 0xbc);
  }
  if ((*piVar6 == 0) &&
     (iStack_24 = param_1, iStack_20 = param_2, uStack_1c = param_3, uStack_18 = param_4,
     (*(code *)*_DAT_00045f30)(&puStack_30), puStack_30 != (undefined4 *)0x0)) {
    *piVar6 = (int)puStack_30;
    puVar1 = _DAT_00045f34;
    uVar4 = FUN_0011485a(_DAT_00045f34 + 1,0,*_DAT_00045f34,_DAT_00045f34[2],0,1);
    *(char *)(puVar1 + 3) = (char)uVar4;
    puVar1[2] = puVar1[2] + 1;
    if (((uint)*(byte *)((int)puVar1 + (uVar4 >> 3) + 7) & 1 << (uVar4 & 7)) == 0) {
      uVar3 = FUN_00114886(_DAT_00045f40,puVar1[1],0,*(undefined1 *)(_DAT_00045f3c + 0x11),1);
      *(undefined1 *)(puVar1 + 3) = uVar3;
    }
    *(undefined1 *)(piVar6 + 3) = *(undefined1 *)(puVar1 + 3);
    uVar5 = FUN_00114d8c(uStack_1c,uStack_18,piVar6 + 1);
    puVar2 = _DAT_00045f48;
    *puStack_30 = uVar5;
    *(char *)(puStack_30 + 5) = (char)param_2;
    *(undefined2 *)(puStack_30 + 4) = param_5;
    *(char *)(puStack_30 + 1) = (char)param_1;
    (*(code *)*puVar2)(puStack_30,*(undefined4 *)(_DAT_00045f44 + 0x10));
    if (param_2 == 0x42) {
      *(undefined4 *)(iStack_2c + *_DAT_00045f38 + 0x44) = *puStack_30;
    }
  }
  return;
}
