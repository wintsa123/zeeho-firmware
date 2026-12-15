// 功能：析构 QTemporaryFile 对象。
// 名称：~QTemporaryFile
// 地址：0x41560394
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTemporaryFile::~QTemporaryFile() */

QTemporaryFile * __thiscall QTemporaryFile::~QTemporaryFile(QTemporaryFile *this)

{
  ~QTemporaryFile(this);
  operator_delete(this);
  return this;
}
