// 功能：QFont：设置 PointSizeF。
// 名称：setPointSizeF
// 地址：0x41b0a89c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::setPointSizeF(float) */

void __thiscall QFont::setPointSizeF(QFont *this,float param_1)

{
  int iVar1;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (0.0 < param_1) {
    if ((-1 < *(int *)(this + 4) << 0x1e) || (*(float *)(*(int *)this + 0x10) != param_1)) {
      detach(this);
      iVar1 = *(int *)this;
      *(float *)(iVar1 + 0x10) = param_1;
      *(undefined4 *)(iVar1 + 0x14) = 0xbf800000;
      *(uint *)(this + 4) = *(uint *)(this + 4) | 2;
    }
  }
  else {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x14;
    local_24[5] = '\x03';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qfont.cpp";
    local_18 = "void QFont::setPointSizeF(qreal)";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,"QFont::setPointSizeF: Point size <= 0 (%f), must be greater than 0",
               SUB84((double)param_1,0),(int)((ulonglong)(double)param_1 >> 0x20));
  }
  return;
}
