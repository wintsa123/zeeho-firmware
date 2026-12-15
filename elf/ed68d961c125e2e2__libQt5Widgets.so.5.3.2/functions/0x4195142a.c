// 功能：实现 type：处理相关业务逻辑；调用 QFileIconProvider::type、QFileInfo::isRoot、QFileInfo::isFile、QFileInfo::isDir、QFileInfo::isSymLink，使用字符串 "Unknown"，根据条件分支处理，读写参数对象字段。
// 名称：type
// 地址：0x4195142a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileIconProvider::type(QFileInfo const&) const */

QFileInfo * QFileIconProvider::type(QFileInfo *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_24;
  int local_20;
  undefined2 *local_1c;

  iVar1 = QFileInfo::isRoot();
  if (iVar1 == 0) {
    iVar1 = QFileInfo::isFile();
    if (iVar1 == 0) {
      iVar1 = QFileInfo::isDir();
      if (iVar1 == 0) {
        iVar1 = QFileInfo::isSymLink();
        if (iVar1 == 0) {
          pcVar2 = "Unknown";
          pcVar3 = (char *)0x0;
        }
        else {
          pcVar3 = "All other platforms";
          pcVar2 = "Shortcut";
        }
      }
      else {
        pcVar2 = "Folder";
        pcVar3 = "All other platforms";
      }
    }
    else {
      QFileInfo::suffix();
      iVar1 = *(int *)(local_1c + 2);
      FUN_4186e0ca(&local_1c);
      if (iVar1 != 0) {
        QFileInfo::suffix();
        uVar4 = 0xffffffff;
        QCoreApplication::translate((char *)&local_20,"QFileDialog","File",0);
        iVar1 = *(int *)(local_24 + 4) + 1;
        QString::QString((QString *)param_1,*(int *)(local_20 + 4) + iVar1,0,iVar1,uVar4);
        local_1c = (undefined2 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
        FUN_418a7754(&local_24,&local_1c);
        *local_1c = 0x20;
        local_1c = local_1c + 1;
        FUN_418a7754(&local_20,&local_1c);
        FUN_4186e0ca(&local_20);
        FUN_4186e0ca(&local_24);
        return param_1;
      }
      pcVar2 = "File";
      pcVar3 = (char *)0x0;
    }
  }
  else {
    pcVar2 = "Drive";
    pcVar3 = (char *)0x0;
  }
  QCoreApplication::translate((char *)param_1,"QFileDialog",pcVar2,(int)pcVar3);
  return param_1;
}
