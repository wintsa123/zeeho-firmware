// 功能：实现 ungetChar：处理相关业务逻辑；调用 QIODevice::ungetChar、FUN_41559b00、FUN_41559b90、QMessageLogger::warning，使用字符串 "QIODevice::read: device not open"，根据条件分支处理，读写参数对象字段。
// 名称：ungetChar
// 地址：0x41559756
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::ungetChar(char) */

void __thiscall QIODevice::ungetChar(QIODevice *this,char param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar3 = *(int *)(this + 4);
  if (*(int *)(iVar3 + 0x40) << 0x1f < 0) {
    if (*(int *)(iVar3 + 0x4c) == *(int *)(iVar3 + 0x50)) {
      FUN_41559b00((int *)(iVar3 + 0x48),*(int *)(iVar3 + 0x48) + 1,0);
    }
    iVar2 = *(int *)(iVar3 + 0x4c);
    *(int *)(iVar3 + 0x4c) = iVar2 + -1;
    *(int *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x48) + 1;
    *(char *)(iVar2 + -1) = param_1;
    iVar2 = FUN_41559b90(iVar3);
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar3 + 0x58);
      *(int *)(iVar3 + 0x58) = iVar2 + -1;
      *(uint *)(iVar3 + 0x5c) = *(int *)(iVar3 + 0x5c) + -1 + (uint)(iVar2 != 0);
    }
  }
  else {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x73;
    local_24[5] = '\x05';
    local_24[6] = '\0';
    local_24[7] = '\0';
    if (*(int *)(iVar3 + 0x40) == 0) {
      pcVar1 = "QIODevice::read: device not open";
    }
    else {
      pcVar1 = "QIODevice::read: WriteOnly device";
    }
    local_14 = "default";
    local_18 = "void QIODevice::ungetChar(char)";
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qiodevice.cpp";
    QMessageLogger::warning(local_24,pcVar1);
  }
  return;
}
