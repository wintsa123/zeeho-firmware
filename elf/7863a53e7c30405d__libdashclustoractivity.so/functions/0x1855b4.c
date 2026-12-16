// 功能：析构 DownloadUpgrade 对象。
// 名称：~DownloadUpgrade
// 地址：0x1855b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::~DownloadUpgrade() */

DownloadUpgrade * __thiscall DownloadUpgrade::~DownloadUpgrade(DownloadUpgrade *this)

{
  ~DownloadUpgrade(this);
  operator_delete(this,0xb4);
  return this;
}
