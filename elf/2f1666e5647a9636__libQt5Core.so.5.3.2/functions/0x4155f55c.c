// 功能：实现 operator<<：处理相关业务逻辑；调用 QTextStream::TEMPNAMEPLACEHOLDERVALUE、QMessageLogger::warning、FUN_4155f3e4，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：operator<<
// 地址：0x4155f55c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::TEMPNAMEPLACEHOLDERVALUE(short) */

QTextStream * __thiscall QTextStream::operator<<(QTextStream *this,short param_1)

{
  int *piVar1;
  uint uVar2;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  uVar2 = (uint)param_1;
  piVar1 = *(int **)(this + 4);
  if ((piVar1[4] == 0) && (*piVar1 == 0)) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x21;
    local_1c[5] = '\b';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qtextstream.cpp";
    local_10 = "QTextStream& QTextStream::operator<<(short int)";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QTextStream: No device");
  }
  else {
    FUN_4155f3e4(piVar1,uVar2 >> 0x1f,(uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f) & 0xffff,0
                 ,uVar2 >> 0x1f);
  }
  return this;
}
