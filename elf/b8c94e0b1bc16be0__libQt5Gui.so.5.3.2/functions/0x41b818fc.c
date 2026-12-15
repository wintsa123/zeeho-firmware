// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b70f0e、FUN_41b70f16、QRegion::isEmpty、QRegion::boundingRect、FUN_41b81886，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b818fc
// 地址：0x41b818fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b818fc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  QRegion aQStack_1c [8];

  iVar1 = FUN_41b70f0e(*(undefined4 *)(param_1 + 0x118));
  iVar2 = FUN_41b70f16(*(undefined4 *)(param_1 + 0x118));
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  if (0x7ffe < iVar1) {
    iVar1 = 0x7fff;
  }
  *(int *)(param_1 + 0x13c) = iVar1 + -1;
  puVar4 = (undefined4 *)(param_1 + 0x124);
  if (0x7ffe < iVar2) {
    iVar2 = 0x7fff;
  }
  *(int *)(param_1 + 0x140) = iVar2 + -1;
  iVar1 = QRegion::isEmpty((QRegion *)(param_1 + 0xc));
  if (iVar1 == 0) {
    QRegion::operator&(aQStack_1c,(QRect *)(param_1 + 0xc));
    QRegion::boundingRect();
    *puVar4 = local_30;
    *(undefined4 *)(param_1 + 0x128) = uStack_2c;
    *(undefined4 *)(param_1 + 300) = uStack_28;
    *(undefined4 *)(param_1 + 0x130) = uStack_24;
    FUN_41b81886(*(undefined4 *)(param_1 + 0x334),aQStack_1c);
    QRegion::~QRegion(aQStack_1c);
  }
  else {
    *puVar4 = *(undefined4 *)(param_1 + 0x134);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x138);
    *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_1 + 0x13c);
    *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_1 + 0x140);
    FUN_41b80024(*(undefined4 *)(param_1 + 0x334),puVar4);
  }
  uVar3 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x108) = *puVar4;
  *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 0x128);
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 300);
  *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x130);
  iVar1 = FUN_41b7defe(uVar3);
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0x18c) = *(uint *)(iVar1 + 0x18c) | 0x80;
    iVar1 = FUN_41b7defe(uVar3);
    *(uint *)(iVar1 + 0x214) = *(uint *)(iVar1 + 0x214) | 0x80;
    iVar1 = FUN_41b7defe(uVar3);
    *(uint *)(iVar1 + 0x218) = *(uint *)(iVar1 + 0x218) | 0x80;
  }
  return;
}
