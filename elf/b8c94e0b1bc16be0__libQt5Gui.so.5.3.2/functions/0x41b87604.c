// 功能：实现 viewport：处理相关业务逻辑；调用 QPainter::viewport、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：viewport
// 地址：0x41b87604
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::viewport() const */

void QPainter::viewport(void)

{
  int *in_r0;
  int iVar1;
  int *in_r1;
  int iVar2;
  int iVar3;
  int iVar4;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(*in_r1 + 0x58) == 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = 'J';
    local_24[5] = '\x1c';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_18 = "QRect QPainter::viewport() const";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QPainter::viewport: Painter not active");
    iVar3 = -1;
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = -1;
  }
  else {
    iVar3 = *(int *)(*in_r1 + 8);
    iVar2 = *(int *)(iVar3 + 0xd4);
    iVar4 = *(int *)(iVar3 + 0xd8);
    iVar1 = *(int *)(iVar3 + 0xdc);
    iVar3 = *(int *)(iVar3 + 0xe0);
    *in_r0 = iVar2;
    in_r0[1] = iVar4;
    iVar3 = iVar4 + iVar3 + -1;
    in_r0[2] = iVar2 + iVar1 + -1;
  }
  in_r0[3] = iVar3;
  return;
}
