// 功能：实现 operator>>：处理相关业务逻辑；调用 QTextStream::TEMPNAMEPLACEHOLDERVALUE、QMessageLogger::warning、FUN_4155d9ac、FUN_4155fb94、setStatus，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，包含循环遍历。
// 名称：operator>>
// 地址：0x4155dd98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::TEMPNAMEPLACEHOLDERVALUE(char*) */

QTextStream * __thiscall QTextStream::operator>>(QTextStream *this,char *param_1)

{
  int iVar1;
  ushort uVar2;
  int *piVar3;
  int local_30;
  uint local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  piVar3 = *(int **)(this + 4);
  *param_1 = '\0';
  if ((piVar3[4] == 0) && (*piVar3 == 0)) {
    local_2c[0] = 1;
    local_2c[1] = 0x878;
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qtextstream.cpp";
    local_20 = "QTextStream& QTextStream::operator>>(char*)";
    local_1c = "default";
    QMessageLogger::warning((char *)local_2c,"QTextStream: No device");
  }
  else {
    FUN_4155d9ac(piVar3,0,0,0,1);
    FUN_4155fb94(piVar3);
    iVar1 = FUN_4155d9ac(piVar3,&local_30,local_2c,0,0);
    if (iVar1 == 0) {
      setStatus(this,1);
    }
    else {
      for (iVar1 = 0; iVar1 < (int)local_2c[0]; iVar1 = iVar1 + 1) {
        uVar2 = *(ushort *)(local_30 + iVar1 * 2);
        if (0xff < uVar2) {
          uVar2 = 0;
        }
        param_1[iVar1] = (char)uVar2;
      }
      param_1[local_2c[0] & ~((int)local_2c[0] >> 0x1f)] = '\0';
      FUN_4155fb94(piVar3);
    }
  }
  return this;
}
