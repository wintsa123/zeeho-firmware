// 功能：实现 mirrored_helper：处理相关业务逻辑；调用 QImage::mirrored_helper、QImage、isNull、FUN_41af5406、FUN_41af4ea0，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41af2a24，根据条件分支处理。
// 名称：mirrored_helper
// 地址：0x41af29a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::mirrored_helper(bool, bool) const */

QImage * QImage::mirrored_helper(bool param_1,bool param_2)

{
  QImage *this;
  QImage *pQVar1;
  int in_r2;
  int in_r3;
  int iVar2;
  QImage aQStack_44 [12];
  int local_38;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  pQVar1 = (QImage *)(uint)param_2;
  this = (QImage *)(uint)param_1;
  iVar2 = *(int *)(pQVar1 + 0xc);
  if (iVar2 == 0) {
    QImage(this);
    return this;
  }
  if (((*(int *)(iVar2 + 4) < 2) && (*(int *)(iVar2 + 8) < 2)) || ((in_r2 == 0 && (in_r3 == 0)))) {
    QImage(this,pQVar1);
    return this;
  }
  QImage(aQStack_44,*(int *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0x20));
  iVar2 = isNull(aQStack_44);
  if (iVar2 == 0) {
    if (local_38 != 0) {
      FUN_41af5406(local_38 + 0x18,*(int *)(pQVar1 + 0xc) + 0x18);
      iVar2 = *(int *)(pQVar1 + 0xc);
      *(byte *)(local_38 + 0x40) = *(byte *)(local_38 + 0x40) & 0xfb | *(byte *)(iVar2 + 0x40) & 4;
      *(undefined4 *)(local_38 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
      *(undefined4 *)(local_38 + 0x30) = *(undefined4 *)(iVar2 + 0x30);
      *(undefined4 *)(local_38 + 0x34) = *(undefined4 *)(iVar2 + 0x34);
      FUN_41af4ea0();
      FUN_41af4e28(this,aQStack_44);
      goto LAB_41af2a24;
    }
  }
  else {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = '\x18';
    local_34[5] = '\v';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
    local_28 = "QImage QImage::mirrored_helper(bool, bool) const";
    local_24 = "default";
    QMessageLogger::warning(local_34,"QImage: out of memory, returning null image");
  }
  QImage(this);
LAB_41af2a24:
  ~QImage(aQStack_44);
  return this;
}
