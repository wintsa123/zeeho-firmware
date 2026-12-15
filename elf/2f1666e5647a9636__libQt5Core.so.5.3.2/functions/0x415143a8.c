// 功能：实现 resume：处理相关业务逻辑；调用 QTimeLine::resume、QObject::startTimer、QElapsedTimer::start、FUN_4151473a、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：resume
// 地址：0x415143a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::resume() */

void __thiscall QTimeLine::resume(QTimeLine *this)

{
  undefined4 uVar1;
  int iVar2;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  iVar2 = *(int *)(this + 4);
  if (*(int *)(iVar2 + 0x74) == 0) {
    uVar1 = QObject::startTimer((QObject *)this,*(undefined4 *)(iVar2 + 100),1);
    *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar2 + 0x70);
    *(undefined4 *)(iVar2 + 0x74) = uVar1;
    QElapsedTimer::start((QElapsedTimer *)(iVar2 + 0x40));
    FUN_4151473a(iVar2,2);
  }
  else {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x3f;
    local_1c[5] = '\x02';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qtimeline.cpp";
    local_10 = "void QTimeLine::resume()";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QTimeLine::resume: already running");
  }
  return;
}
