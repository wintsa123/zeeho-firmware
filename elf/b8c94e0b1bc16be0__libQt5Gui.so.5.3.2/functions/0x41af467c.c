// 功能：实现 scaled：处理相关业务逻辑；调用 QImage::scaled、QMessageLogger::warning、size、QSize::scaled、QImage，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：scaled
// 地址：0x41af467c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::scaled(QSize const&, Qt::AspectRatioMode, Qt::TransformationMode) const */

QImage * QImage::scaled(QImage *param_1,QImage *param_2,int *param_3,undefined4 param_4,
                       undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int local_70;
  int iStack_6c;
  int local_64;
  int local_60;
  QImage aQStack_5c [16];
  int local_4c;
  int local_48;
  char *local_44;
  char *local_40;
  char *local_3c;

  if (*(int *)(param_2 + 0xc) == 0) {
    local_4c = 1;
    local_48 = 0x962;
    local_44 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
    local_40 =
    "QImage QImage::scaled(const QSize&, Qt::AspectRatioMode, Qt::TransformationMode) const";
    local_3c = "default";
    QMessageLogger::warning((char *)&local_4c,"QImage::scaled: Image is a null image");
  }
  else if ((0 < *param_3) && (0 < param_3[1])) {
    size();
    QSize::scaled(&local_70,&local_64,param_3,param_4);
    if (local_70 < 1) {
      local_70 = 1;
    }
    if (iStack_6c < 1) {
      iStack_6c = 1;
    }
    local_64 = local_70;
    local_60 = iStack_6c;
    size();
    iVar1 = local_64;
    if ((local_64 == local_4c) && (local_60 == local_48)) {
      QImage(param_1,param_2);
      return param_1;
    }
    uVar2 = width(param_2);
    fVar4 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (float)VectorSignedToFloat(local_60,(byte)(in_fpscr >> 0x16) & 3);
    uVar2 = height(param_2);
    fVar5 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    QTransform::fromScale((QTransform *)&local_4c,fVar4 / fVar3,fVar6 / fVar5);
    transformed(aQStack_5c,param_2,(QTransform *)&local_4c,param_5);
    FUN_41af4e28(param_1,aQStack_5c);
    ~QImage(aQStack_5c);
    return param_1;
  }
  QImage(param_1);
  return param_1;
}
