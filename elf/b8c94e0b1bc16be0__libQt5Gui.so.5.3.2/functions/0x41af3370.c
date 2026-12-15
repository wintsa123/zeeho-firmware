// 功能：QImage：设置 ColorCount。
// 名称：setColorCount
// 地址：0x41af3370
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::setColorCount(int) */

void __thiscall QImage::setColorCount(QImage *this,int param_1)

{
  int iVar1;
  int iVar2;
  int local_30;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(this + 0xc) == 0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = '>';
    local_2c[5] = '\a';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
    local_20 = "void QImage::setColorCount(int)";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"QImage::setColorCount: null image");
  }
  else {
    detach(this);
    iVar1 = *(int *)(this + 0xc);
    if (iVar1 != 0) {
      local_30 = *(int *)(iVar1 + 0x18);
      iVar2 = *(int *)(local_30 + 4);
      if (iVar2 != param_1) {
        if (param_1 < 1) {
          *(undefined4 **)(iVar1 + 0x18) = &QArrayData::shared_null;
          FUN_41af53a2(local_2c,iVar1 + 0x18);
          FUN_41af537c(local_2c);
          FUN_41af537c(&local_30);
        }
        else {
          FUN_41af54f0(iVar1 + 0x18,param_1);
          for (; iVar2 < param_1; iVar2 = iVar2 + 1) {
            iVar1 = FUN_41af5520(*(int *)(this + 0xc) + 0x18);
            *(undefined4 *)(iVar1 + iVar2 * 4) = 0;
          }
        }
      }
    }
  }
  return;
}
