// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::createExtra、FUN_4188ac06、FUN_4188ac10、FUN_4188a9ce、QWidget::setAttribute，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4188b392
// 地址：0x4188b392
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188b392(QWidgetPrivate *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;

  if (*(int *)(param_1 + 0x40) == 0) {
    QWidgetPrivate::createExtra(param_1);
  }
  bVar1 = *(byte *)(*(int *)(param_1 + 0x40) + 0x44);
  uVar4 = bVar1 & 0x20;
  if ((bVar1 & 0x20) == 0) {
    *(byte *)(*(int *)(param_1 + 0x40) + 0x44) = bVar1 | 0x20;
    for (; iVar2 = FUN_4188ac06(param_1 + 0xc), (int)uVar4 < iVar2; uVar4 = uVar4 + 1) {
      puVar3 = (undefined4 *)FUN_4188ac10(param_1 + 0xc,uVar4);
      iVar2 = FUN_4188a9ce(*puVar3);
      if (iVar2 != 0) {
        QWidget::setAttribute(iVar2,100,1);
      }
    }
  }
  return;
}
