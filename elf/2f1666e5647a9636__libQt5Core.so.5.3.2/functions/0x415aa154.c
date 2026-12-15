// 功能：构造 QObjectPrivate 对象。
// 名称：QObjectPrivate
// 地址：0x415aa154
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectPrivate::QObjectPrivate(int) */

void __thiscall QObjectPrivate::QObjectPrivate(QObjectPrivate *this,int param_1)

{
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined1 **)(this + 0xc) = QListData::shared_null;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined ***)this = &PTR__QObjectPrivate_41787b9c;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  if (param_1 != 0x50302) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x35;
    local_24[5] = '\0';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
    local_18 = "QObjectPrivate::QObjectPrivate(int)";
    local_14 = "default";
                    /* WARNING: Subroutine does not return */
    QMessageLogger::fatal
              (local_24,
               "Cannot mix incompatible Qt library (version 0x%x) with this library (version 0x%x)")
    ;
  }
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x10] = (QObjectPrivate)((byte)this[0x10] & 0x80 | 0x30);
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}
