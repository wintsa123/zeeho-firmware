// 功能：析构 QSharedMemory 对象。
// 名称：~QSharedMemory
// 地址：0x415b8340
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSharedMemory::~QSharedMemory() */

QSharedMemory * __thiscall QSharedMemory::~QSharedMemory(QSharedMemory *this)

{
  ~QSharedMemory(this);
  operator_delete(this);
  return this;
}
