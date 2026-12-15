// 功能：实现 qt_fontHasNarrowOutlines：检查条件或比较数据并返回判断结果；调用 QImage::QImage、QTransform::QTransform、QImage::~QImage、QImage::isNull、FUN_41b5096c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：qt_fontHasNarrowOutlines
// 地址：0x41b50ab0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_fontHasNarrowOutlines(QFontEngine*) */

undefined4 qt_fontHasNarrowOutlines(QFontEngine *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  QImage aQStack_64 [12];
  undefined4 local_58;
  QImage aQStack_54 [12];
  undefined4 local_48;
  QTransform aQStack_44 [44];

  piVar1 = (int *)(**(code **)(*(int *)param_1 + 0xb4))(0x42580000);
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    QImage::QImage(aQStack_64);
    iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,0x4f);
    if (iVar2 != 0) {
      pcVar4 = *(code **)(*piVar1 + 0x4c);
      QTransform::QTransform(aQStack_44);
      (*pcVar4)(aQStack_54,piVar1,iVar2,0,aQStack_44);
      uVar3 = local_48;
      local_48 = local_58;
      local_58 = uVar3;
      QImage::~QImage(aQStack_54);
    }
    (**(code **)(*piVar1 + 4))(piVar1);
    iVar2 = QImage::isNull(aQStack_64);
    if (iVar2 == 0) {
      uVar3 = FUN_41b5096c(aQStack_64);
    }
    else {
      uVar3 = 0;
    }
    QImage::~QImage(aQStack_64);
  }
  return uVar3;
}
