// 功能：实现 spacing：处理相关业务逻辑；调用 QGraphicsAnchor::spacing、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：spacing
// 地址：0x41988948
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchor::spacing() const */

undefined4 __thiscall QGraphicsAnchor::spacing(QGraphicsAnchor *this)

{
  int iVar1;
  undefined4 uVar2;
  char local_1c [8];
  char *local_14;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x44) == 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = '{';
    local_1c[5] = '\0';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsanchorlayout_p.cpp"
    ;
    QMessageLogger::warning
              (local_1c,"QGraphicsAnchor::setSpacing: The anchor does not exist.",1,"default",iVar1)
    ;
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x4c);
  }
  return uVar2;
}
