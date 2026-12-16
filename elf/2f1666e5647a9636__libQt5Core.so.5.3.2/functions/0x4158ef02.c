// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_4158ef02
// 地址：0x4158ef02
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4158ef02(uint *param_1,QString *param_2)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  short *psVar4;
  uint uVar5;

  uVar5 = (*param_1 & 0x1f) >> 4;
  if ((int)(*param_1 << 0x1b) < 0) {
    uVar5 = QString::operator==(param_2,(int)(short)param_1[1],(int)param_1 + 6);
    return uVar5;
  }
  iVar1 = *(int *)param_2;
  if (*(uint *)(iVar1 + 4) == param_1[1]) {
    psVar4 = (short *)((int)param_1 + 6);
    psVar2 = (short *)(iVar1 + *(int *)(iVar1 + 0xc) + -2);
    uVar5 = *(uint *)(iVar1 + 4);
    do {
      uVar3 = uVar5;
      uVar5 = uVar3 - 1;
      if (uVar5 == 0xffffffff) break;
      psVar4 = psVar4 + 1;
      psVar2 = psVar2 + 1;
    } while (*psVar4 == *psVar2);
    uVar5 = (uint)(uVar3 == 0);
  }
  return uVar5;
}
