// 功能：QTimeLine：设置 时长。
// 名称：setDuration
// 地址：0x41514108
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::setDuration(int) */

void __thiscall QTimeLine::setDuration(QTimeLine *this,int param_1)

{
  char local_1c [8];
  char *local_14;

  if (param_1 < 1) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x6d;
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qtimeline.cpp";
    QMessageLogger::warning
              (local_1c,"QTimeLine::setDuration: cannot set duration <= 0",1,"default",this);
  }
  else {
    *(int *)(*(int *)(this + 4) + 0x58) = param_1;
  }
  return;
}
