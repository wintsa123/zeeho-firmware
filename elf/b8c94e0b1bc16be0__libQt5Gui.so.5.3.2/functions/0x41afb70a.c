// 功能：实现 scaled：处理相关业务逻辑；调用 QPixmap::scaled、isNull、size、QSize::scaled、QPixmap，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：scaled
// 地址：0x41afb70a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::scaled(QSize const&, Qt::AspectRatioMode, Qt::TransformationMode) const */

QPixmap * QPixmap::scaled(QPixmap *param_1,QPixmap *param_2,int *param_3,undefined4 param_4,
                         undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int local_78;
  int iStack_74;
  int local_6c;
  int local_68;
  QPixmap aQStack_64 [24];
  int local_4c;
  int local_48;
  char *local_44;
  char *local_40;
  char *local_3c;

  iVar1 = isNull(param_2);
  if (iVar1 == 0) {
    if ((0 < *param_3) && (0 < param_3[1])) {
      size();
      QSize::scaled(&local_78,&local_6c,param_3,param_4);
      if (local_78 < 1) {
        local_78 = 1;
      }
      if (iStack_74 < 1) {
        iStack_74 = 1;
      }
      local_6c = local_78;
      local_68 = iStack_74;
      size();
      iVar1 = local_6c;
      if ((local_6c == local_4c) && (local_68 == local_48)) {
        QPixmap(param_1,param_2);
        return param_1;
      }
      uVar2 = width(param_2);
      fVar4 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      fVar6 = (float)VectorSignedToFloat(local_68,(byte)(in_fpscr >> 0x16) & 3);
      uVar2 = height(param_2);
      fVar5 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      QTransform::fromScale((QTransform *)&local_4c,fVar4 / fVar3,fVar6 / fVar5);
      transformed(aQStack_64,param_2,(QTransform *)&local_4c,param_5);
      QPixmap(param_1,aQStack_64);
      ~QPixmap(aQStack_64);
      return param_1;
    }
  }
  else {
    local_4c = 1;
    local_48 = 0x49e;
    local_44 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qpixmap.cpp";
    local_40 =
    "QPixmap QPixmap::scaled(const QSize&, Qt::AspectRatioMode, Qt::TransformationMode) const";
    local_3c = "default";
    QMessageLogger::warning((char *)&local_4c,"QPixmap::scaled: Pixmap is a null pixmap");
  }
  QPixmap(param_1);
  return param_1;
}
