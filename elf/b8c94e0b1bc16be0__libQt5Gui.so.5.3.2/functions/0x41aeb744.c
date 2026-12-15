// 功能：QPalette：设置 Brush。
// 名称：setBrush
// 地址：0x41aeb744
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::setBrush(QPalette::ColorGroup, QPalette::ColorRole, QBrush const&) */

void __thiscall QPalette::setBrush(QPalette *this,uint param_2,uint param_3,QBrush *param_4)

{
  QBrush *this_00;
  uint uVar1;
  int iVar2;
  int iVar3;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  detach(this);
  uVar1 = param_2;
  if (2 < (int)param_2) {
    if (param_2 == 5) {
      iVar2 = (param_3 + 1) * 4;
      iVar3 = iVar2 + 0xf0;
      do {
        this_00 = (QBrush *)(*(int *)this + iVar2);
        iVar2 = iVar2 + 0x50;
        QBrush::operator=(this_00,param_4);
      } while (iVar3 != iVar2);
      uVar1 = *(uint *)(this + 4);
      goto LAB_41aeb77e;
    }
    if (param_2 == 4) {
      uVar1 = (byte)this[4] & 0xf;
    }
    else {
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = -0xd;
      local_2c[5] = '\x02';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      uVar1 = 0;
      local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qpalette.cpp";
      local_20 = "void QPalette::setBrush(QPalette::ColorGroup, QPalette::ColorRole, const QBrush&)"
      ;
      local_1c = "default";
      QMessageLogger::warning(local_2c,"QPalette::setBrush: Unknown ColorGroup: %d",param_2);
    }
  }
  QBrush::operator=((QBrush *)(*(int *)this + (uVar1 * 0x14 + param_3 + 1) * 4),param_4);
  uVar1 = *(uint *)(this + 4);
LAB_41aeb77e:
  *(uint *)(this + 4) = uVar1 & 0xf | (1 << (param_3 & 0xff) & 0xfffffffU | uVar1 >> 4) << 4;
  return;
}
