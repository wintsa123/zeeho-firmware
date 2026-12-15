// 功能：构造 QLockFile 对象。
// 名称：QLockFile
// 地址：0x41559bb4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLockFile::QLockFile(QString const&) */

QLockFile * __thiscall QLockFile::QLockFile(QLockFile *this,QString *param_1)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x14);
  *puVar1 = *(undefined4 *)param_1;
  FUN_414d5462();
  puVar1[1] = 0xffffffff;
  puVar1[2] = 30000;
  *(undefined4 **)this = puVar1;
  puVar1[3] = 0;
  *(undefined1 *)(puVar1 + 4) = 0;
  return this;
}
