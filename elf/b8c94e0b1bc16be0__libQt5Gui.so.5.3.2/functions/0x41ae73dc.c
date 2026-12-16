// 功能：实现 exec：处理相关业务逻辑；调用 QDrag::exec、QMessageLogger::warning、QDragManager::self、QDragManager::drag，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：exec
// 地址：0x41ae73dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDrag::exec(QFlags<Qt::DropAction>, Qt::DropAction) */

undefined4 __thiscall QDrag::exec(QDrag *this,uint param_2,int param_3)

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
    local_24[4] = '\b';
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qdrag.cpp";
    local_18 = "Qt::DropAction QDrag::exec(Qt::DropActions, Qt::DropAction)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QDrag: No mimedata set before starting the drag");
    uVar1 = *(undefined4 *)(iVar2 + 0x6c);
  }
  else {
    if (param_3 == 0) {
      if ((int)(param_2 << 0x1e) < 0) {
        param_3 = 2;
      }
      else if ((int)(param_2 << 0x1f) < 0) {
        param_3 = 1;
      }
      else if ((param_2 & 4) != 0) {
        param_3 = 4;
      }
    }
    *(uint *)(iVar2 + 0x70) = param_2;
    *(int *)(iVar2 + 0x74) = param_3;
    this_00 = (QDragManager *)QDragManager::self();
    uVar1 = QDragManager::drag(this_00,this);
    *(undefined4 *)(iVar2 + 0x6c) = uVar1;
  }
  return uVar1;
}
