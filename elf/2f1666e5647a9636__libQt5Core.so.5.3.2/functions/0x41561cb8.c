// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QResource::fileName、FUN_414d7bdc、QResourceFileEngine::open、QMessageLogger::warning、QResource::isValid，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41561cb8
// 地址：0x41561cb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41561cb8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar3 = *(int *)(param_1 + 4);
  QResource::fileName();
  iVar2 = *(int *)(local_2c[0] + 4);
  FUN_414d7bdc(local_2c);
  if (iVar2 == 0) {
    local_2c[0] = 1;
    local_2c[1] = 0x4e0;
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qresource.cpp";
    local_20 = "virtual bool QResourceFileEngine::open(QIODevice::OpenMode)";
    local_1c = "default";
    QMessageLogger::warning((char *)local_2c,"QResourceFileEngine::open: Missing file name");
  }
  else if (-1 < param_2 << 0x1e) {
    uVar1 = QResource::isValid((QResource *)(iVar3 + 0x18));
    return uVar1;
  }
  return 0;
}
