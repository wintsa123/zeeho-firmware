// 功能：调用 QGraphicsScene::sceneRectChanged 处理状态变化。
// 名称：FUN_41968d18
// 地址：0x41968d18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41968d18(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  QRectF *pQVar9;
  int iVar10;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  bVar1 = *(byte *)(param_1 + 0x68);
  uVar6 = bVar1 & 4;
  iVar10 = param_1 + 0x90;
  *(byte *)(param_1 + 0x68) = bVar1 & 0xef;
  if ((bVar1 & 4) == 0) {
    pQVar9 = (QRectF *)(param_1 + 0x6c);
    uVar8 = bVar1 & 8;
    local_30 = *(undefined4 *)pQVar9;
    uStack_2c = *(undefined4 *)(param_1 + 0x70);
    uStack_28 = *(undefined4 *)(param_1 + 0x74);
    uStack_24 = *(undefined4 *)(param_1 + 0x78);
    for (; iVar7 = FUN_4195fee0(iVar10), (int)uVar6 < iVar7; uVar6 = uVar6 + 1) {
      puVar4 = (undefined4 *)FUN_4195ff1a(iVar10,uVar6);
      FUN_41968460(0x3f800000,param_1,*puVar4,0);
    }
    bVar2 = *(byte *)(param_1 + 0x68);
    *(byte *)(param_1 + 0x68) = bVar2 & 0xfd;
    if ((-1 < (int)((uint)bVar2 << 0x1f)) && (iVar10 = FUN_419702e6(&local_30,pQVar9), iVar10 != 0))
    {
      QGraphicsScene::sceneRectChanged(*(QGraphicsScene **)(param_1 + 4),pQVar9);
    }
    if ((bVar1 & 8) == 0) {
      iVar10 = param_1 + 0x100;
      for (; iVar7 = FUN_4197048c(iVar10), (int)uVar8 < iVar7; uVar8 = uVar8 + 1) {
        FUN_41970496(iVar10,uVar8);
        QGraphicsViewPrivate::processPendingUpdates();
      }
      if ((int)((uint)*(byte *)(param_1 + 0x68) << 0x1c) < 0) {
        FUN_41968b28(param_1);
      }
      for (iVar7 = 0; iVar3 = FUN_4197048c(iVar10), iVar7 < iVar3; iVar7 = iVar7 + 1) {
        piVar5 = (int *)FUN_41970496(iVar10,iVar7);
        FUN_4196651e(*(int *)(*piVar5 + 4) + 0x150);
      }
    }
  }
  else {
    for (iVar7 = 0; iVar3 = FUN_4195fee0(iVar10), iVar7 < iVar3; iVar7 = iVar7 + 1) {
      puVar4 = (undefined4 *)FUN_4195ff1a(iVar10,iVar7);
      FUN_419704c4(param_1,*puVar4,1);
    }
  }
  return;
}
