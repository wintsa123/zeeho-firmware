// 功能：QSplitter：设置 Collapsible。
// 名称：setCollapsible
// 地址：0x418f4744
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::setCollapsible(int, bool) */

void __thiscall QSplitter::setCollapsible(QSplitter *this,int param_1,bool param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar3 = *(int *)(this + 4);
  if (-1 < param_1) {
    iVar1 = FUN_418f6090(iVar3 + 300);
    if (param_1 < iVar1) {
      piVar2 = (int *)FUN_418f609a(iVar3 + 300,param_1);
      *(byte *)(*piVar2 + 0x14) = *(byte *)(*piVar2 + 0x14) & 0xf9 | param_2 << 1;
      return;
    }
  }
  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = '*';
  local_24[5] = '\x04';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qsplitter.cpp";
  local_18 = "void QSplitter::setCollapsible(int, bool)";
  local_14 = "default";
  QMessageLogger::warning(local_24,"QSplitter::setCollapsible: Index %d out of range",param_1);
  return;
}
