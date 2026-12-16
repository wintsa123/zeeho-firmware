// 功能：实现 lastResortFont：处理相关业务逻辑；调用 QFont::lastResortFont、QMessageLogger::fatal、software_hlt、memcpy，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：lastResortFont
// 地址：0x41b53578
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::lastResortFont() const */

undefined4 __thiscall QFont::lastResortFont(QFont *this)

{
  uint uVar1;
  undefined4 uVar2;
  int extraout_r1;
  void *__dest;
  int *piVar3;
  int unaff_r6;
  char local_1c [8];
  char *local_14;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = 'X';
  local_1c[5] = '\0';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qfont_qpa.cpp";
  QMessageLogger::fatal
            (local_1c,"QFont::lastResortFont: Cannot find any reasonable font",1,"default",this);
  piVar3 = (int *)((int)__dest << 0x18 | ((uint)__dest >> 8 & 0xff) << 0x10 |
                   ((uint)__dest >> 0x10 & 0xff) << 8 | (uint)__dest >> 0x18);
  software_hlt(0);
  uVar1 = (uint)*(ushort *)(extraout_r1 + unaff_r6);
  if (extraout_r1 == 0x636d6170) {
    if (*(void **)(uVar1 + 0x90) == (void *)0x0) {
      uVar2 = 0;
    }
    else {
      if ((__dest != (void *)0x0) && ((int)*(size_t *)(uVar1 + 0x98) <= *piVar3)) {
        memcpy(__dest,*(void **)(uVar1 + 0x90),*(size_t *)(uVar1 + 0x98));
      }
      uVar2 = 1;
      *piVar3 = *(int *)(uVar1 + 0x98);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
