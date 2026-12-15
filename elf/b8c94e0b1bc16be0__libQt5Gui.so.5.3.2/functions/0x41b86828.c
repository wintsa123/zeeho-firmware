// 功能：实现 brushOrigin：处理相关业务逻辑；调用 QPainter::brushOrigin、QMessageLogger::warning、FUN_41ad8038，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：brushOrigin
// 地址：0x41b86828
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::brushOrigin() const */

void QPainter::brushOrigin(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  undefined4 uVar2;
  int *in_r1;
  int iVar3;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(*in_r1 + 0x58) == 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '8';
    local_24[5] = '\b';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qpainter.cpp";
    local_18 = "QPoint QPainter::brushOrigin() const";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QPainter::brushOrigin: Painter not active");
    *in_r0 = 0;
    in_r0[1] = 0;
  }
  else {
    iVar3 = *(int *)(*in_r1 + 8);
    uVar1 = FUN_41ad8038(*(undefined4 *)(iVar3 + 8));
    uVar2 = FUN_41ad8038(*(undefined4 *)(iVar3 + 0xc));
    *in_r0 = uVar1;
    in_r0[1] = uVar2;
  }
  return;
}
