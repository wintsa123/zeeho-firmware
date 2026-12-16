// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419802fc、QGraphicsItem::unsetCursor、FUN_4197f80a、FUN_41876aaa、QGraphicsItem::update，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4198030e
// 地址：0x4198030e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198030e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar3 = *(int *)(param_1 + 0xb4);
  if (iVar3 != 0) {
    iVar3 = iVar3 + -8;
  }
  iStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  uVar1 = FUN_419802fc(param_1);
  if (uVar1 != 0) {
    QGraphicsItem::unsetCursor((QGraphicsItem *)(iVar3 + 8));
    FUN_4197f80a(param_1);
    iVar2 = *(int *)(param_1 + 0xec);
    bVar4 = *(int *)(iVar2 + 4) != 8;
    *(undefined4 *)(iVar2 + 4) = 0;
    if (bVar4) {
      uVar1 = (uint)*(byte *)(iVar2 + 0xc);
    }
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    if (bVar4) {
      uVar1 = uVar1 & 1;
    }
    *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0xfe;
    *(undefined4 *)(iVar2 + 0x28) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x2c) = 0xffffffff;
    if (uVar1 != 0) {
      FUN_41876aaa((QRectF *)&iStack_20,iVar2 + 0x20);
      QGraphicsItem::update((QGraphicsItem *)(iVar3 + 8),(QRectF *)&iStack_20);
    }
  }
  return;
}
