// 功能：实现 drag：处理相关业务逻辑；调用 QDragManager::drag、QDrag::source、QObject::deleteLater、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：drag
// 地址：0x41ae789c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDragManager::drag(QDrag*) */

undefined4 __thiscall QDragManager::drag(QDragManager *this,QDrag *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((param_1 != (QDrag *)0x0) && (*(QDrag **)(this + 0x14) != param_1)) {
    if ((*(int *)(this + 0x10) == 0) || (iVar1 = QDrag::source(param_1), iVar1 == 0)) {
      QObject::deleteLater();
    }
    else {
      if (*(int *)(this + 0x14) == 0) {
        iVar1 = *(int *)(param_1 + 4);
        *(QDrag **)(this + 0x14) = param_1;
        *(undefined4 *)(iVar1 + 0x44) = 0;
        (**(code **)(*QGuiApplicationPrivate::self + 0x30))(QGuiApplicationPrivate::self,param_1);
        uVar2 = (**(code **)(**(int **)(this + 0x10) + 0xc))
                          (*(int **)(this + 0x10),*(undefined4 *)(this + 0x14));
        *(undefined4 *)(this + 0x14) = 0;
        return uVar2;
      }
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = -0x7a;
      local_2c[5] = '\0';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qdnd.cpp";
      local_20 = "Qt::DropAction QDragManager::drag(QDrag*)";
      local_1c = "default";
      QMessageLogger::warning(local_2c,"QDragManager::drag in possibly invalid state");
    }
  }
  return 0;
}
