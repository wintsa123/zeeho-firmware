// 功能：析构 QrInfo 对象。
// 名称：~QrInfo
// 地址：0x41eaa69c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrInfo::~QrInfo() */

QrInfo * __thiscall QrInfo::~QrInfo(QrInfo *this)

{
  ~QrInfo(this);
  operator_delete(this,0x30);
  return this;
}
