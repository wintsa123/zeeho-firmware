// 功能：BaseBar：设置 状态。
// 名称：setState
// 地址：0x41e94b8c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::setState(BaseBar::BarState, bool) */

void __thiscall BaseBar::setState(BaseBar *this,uint param_2,int param_3)

{
  int iVar1;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c[0] = '\x01';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = ':';
  local_2c[5] = '\x01';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_24 = "base/basebar.cpp";
  local_20 = "void BaseBar::setState(BaseBar::BarState, bool)";
  local_1c = "default";
  iVar1 = param_3;
  QMessageLogger::debug
            (local_2c,"[QT][comwidget.cpp][b4:0x%x]change state [0x%x] to [%d]",
             *(undefined4 *)(this + 0x20),param_2,param_3);
  if (param_3 == 0) {
    param_2 = *(uint *)(this + 0x20) & ~param_2;
  }
  else {
    param_2 = *(uint *)(this + 0x20) | param_2;
  }
  local_2c[0] = '\x01';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = '@';
  local_2c[5] = '\x01';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_24 = "base/basebar.cpp";
  *(uint *)(this + 0x20) = param_2;
  local_20 = "void BaseBar::setState(BaseBar::BarState, bool)";
  local_1c = "default";
  QMessageLogger::debug(local_2c,"[QT][comwidget.cpp][af:0x%x]",param_2,"default",iVar1);
  return;
}
