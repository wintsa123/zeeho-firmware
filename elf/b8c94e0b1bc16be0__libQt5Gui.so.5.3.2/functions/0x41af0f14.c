// 功能：实现 pixelIndex：处理相关业务逻辑；调用 QImage::pixelIndex、height、QMessageLogger::warning、coordinate、scanLine，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：pixelIndex
// 地址：0x41af0f14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::pixelIndex(int, int) const */

uint __thiscall QImage::pixelIndex(QImage *this,int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if ((((*(int *)(this + 0xc) == 0) || (param_1 < 0)) ||
      (*(int *)(*(int *)(this + 0xc) + 4) <= param_1)) ||
     ((param_2 < 0 || (iVar2 = height(this), iVar2 <= param_2)))) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '.';
    local_24[5] = '\b';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
    local_18 = "int QImage::pixelIndex(int, int) const";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,"QImage::pixelIndex: coordinate (%d,%d) out of range",param_1,param_2);
    return 0xffffcfc7;
  }
  iVar2 = scanLine(this,param_2);
  iVar3 = *(int *)(*(int *)(this + 0xc) + 0x20);
  iVar4 = param_1 >> 3;
  if (iVar3 == 2) {
    bVar1 = *(byte *)(iVar2 + iVar4);
  }
  else {
    if (iVar3 == 3) {
      return (uint)*(byte *)(iVar2 + param_1);
    }
    if (iVar3 != 1) {
      local_24[0] = '\x01';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = ':';
      local_24[5] = '\b';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
      local_18 = "int QImage::pixelIndex(int, int) const";
      local_14 = "default";
      QMessageLogger::warning
                (local_24,"QImage::pixelIndex: Not applicable for %d-bpp images (no palette)",
                 *(undefined4 *)(*(int *)(this + 0xc) + 0xc));
      return 0;
    }
    param_1 = ~param_1;
    bVar1 = *(byte *)(iVar2 + iVar4);
  }
  return (int)(uint)bVar1 >> (param_1 & 7U) & 1;
}
