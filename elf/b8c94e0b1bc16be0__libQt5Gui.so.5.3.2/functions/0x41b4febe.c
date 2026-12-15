// 功能：QRawFont：加载 FromData。
// 名称：loadFromData
// 地址：0x41b4febe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::loadFromData(QByteArray const&, float, QFont::HintingPreference) */

void __thiscall
QRawFont::loadFromData(undefined4 param_2,QRawFont *this,undefined4 param_1,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar5;
  undefined4 unaff_lr;
  undefined8 unaff_d8;

  FUN_41b5022c();
  QRawFontPrivate::cleanUp(*(QRawFontPrivate **)this);
  iVar5 = *(int *)this;
  *(undefined4 *)(iVar5 + 4) = param_4;
  uVar2 = QThread::currentThread();
  *(undefined4 *)(iVar5 + 8) = uVar2;
  piVar3 = *(int **)this;
  piVar4 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
  iVar5 = (**(code **)(*piVar4 + 0x28))
                    (param_2,piVar4,param_1,param_4,*(code **)(*piVar4 + 0x28),unaff_d8,unaff_r4,
                     unaff_r5,unaff_r6,unaff_lr);
  *piVar3 = iVar5;
  if (iVar5 != 0) {
    piVar3 = (int *)(iVar5 + 8);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  return;
}
