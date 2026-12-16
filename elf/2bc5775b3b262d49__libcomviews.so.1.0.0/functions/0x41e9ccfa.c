// 功能：IconGrid：读取 MovePos。
// 名称：getMovePos
// 地址：0x41e9ccfa
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* IconGrid::getMovePos(QPoint, QPoint, QRect&) */

char IconGrid::getMovePos
               (int param_1,int param_2,int param_3,int param_4,int param_5,QRect *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char cVar7;

  iVar4 = *(int *)(param_1 + 0x14);
  cVar7 = *(char *)(param_1 + 0x24);
  iVar1 = *(int *)(iVar4 + 0x10);
  iVar2 = *(int *)(iVar4 + 0x14);
  uVar3 = *(undefined4 *)(iVar4 + 0x18);
  uVar5 = *(undefined4 *)(iVar4 + 0x1c);
  *(int *)param_6 = iVar1;
  *(int *)(param_6 + 4) = iVar2;
  *(undefined4 *)(param_6 + 8) = uVar3;
  *(undefined4 *)(param_6 + 0xc) = uVar5;
  if (cVar7 == '\0') {
    uVar6 = param_4 - param_2;
    if (5 < (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f))) {
      cVar7 = '\x01';
      QRect::moveTo(param_6,uVar6 + iVar1,iVar2);
    }
  }
  else {
    uVar6 = param_5 - param_3;
    if ((int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) < 6) {
      cVar7 = '\0';
    }
    else {
      QRect::moveTo(param_6,iVar1,uVar6 + iVar2);
    }
  }
  return cVar7;
}
