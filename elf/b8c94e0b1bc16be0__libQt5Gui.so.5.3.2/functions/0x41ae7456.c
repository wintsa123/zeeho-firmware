// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 QDrag::start、QMessageLogger::warning、QDragManager::self、QDragManager::drag，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：start
// 地址：0x41ae7456
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDrag::start(QFlags<Qt::DropAction>) */

undefined4 __thiscall QDrag::start(QDrag *this,uint param_2)

{
  undefined4 uVar1;
  QDragManager *this_00;
  int iVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar2 = *(int *)(this + 4);
  if (*(int *)(iVar2 + 0x48) == 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '2';
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qdrag.cpp";
    local_18 = "Qt::DropAction QDrag::start(Qt::DropActions)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QDrag: No mimedata set before starting the drag");
    uVar1 = *(undefined4 *)(iVar2 + 0x6c);
  }
  else {
    *(uint *)(iVar2 + 0x70) = param_2 | 1;
    *(undefined4 *)(iVar2 + 0x74) = 0;
    this_00 = (QDragManager *)QDragManager::self();
    uVar1 = QDragManager::drag(this_00,this);
    *(undefined4 *)(iVar2 + 0x6c) = uVar1;
  }
  return uVar1;
}
