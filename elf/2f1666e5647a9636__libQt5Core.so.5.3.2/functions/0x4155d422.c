// 功能：实现 atEnd：处理相关业务逻辑；调用 QTextStream::atEnd、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：atEnd
// 地址：0x4155d422
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::atEnd() const */

uint __thiscall QTextStream::atEnd(QTextStream *this)

{
  uint uVar1;
  int *piVar2;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  piVar2 = *(int **)(this + 4);
  if ((int *)piVar2[4] == (int *)0x0) {
    if ((int *)*piVar2 == (int *)0x0) {
      local_1c[0] = '\x01';
      local_1c[1] = '\0';
      local_1c[2] = '\0';
      local_1c[3] = '\0';
      local_1c[4] = -6;
      local_1c[5] = '\x05';
      local_1c[6] = '\0';
      local_1c[7] = '\0';
      local_14 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qtextstream.cpp";
      local_10 = "bool QTextStream::atEnd() const";
      local_c = "default";
      QMessageLogger::warning(local_1c,"QTextStream: No device");
      uVar1 = 1;
    }
    else if (*(int *)(piVar2[0x18] + 4) == 0) {
      uVar1 = (**(code **)(*(int *)*piVar2 + 0x48))();
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = (uint)(*(int *)(*(int *)piVar2[4] + 4) == piVar2[5]);
  }
  return uVar1;
}
