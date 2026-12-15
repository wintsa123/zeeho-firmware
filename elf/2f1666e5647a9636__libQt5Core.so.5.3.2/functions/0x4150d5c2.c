// 功能：实现 toUtf8_helper：处理相关业务逻辑；调用 QString::toUtf8_helper、FUN_415bd30e，根据条件分支处理，返回处理结果。
// 名称：toUtf8_helper
// 地址：0x4150d5c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::toUtf8_helper(QString const&) */

QString * __thiscall QString::toUtf8_helper(QString *this,QString *param_1)

{
  undefined1 *puVar1;

  puVar1 = *(undefined1 **)param_1;
  if (puVar1 == QArrayData::shared_null) {
    *(undefined1 **)this = QArrayData::shared_null;
  }
  else {
    FUN_415bd30e(this,puVar1 + *(int *)(puVar1 + 0xc),*(undefined4 *)(puVar1 + 4));
  }
  return this;
}
