// 功能：析构 BnLogService 对象。
// 名称：~BnLogService
// 地址：0x17722
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::BnLogService::~BnLogService() */

BnLogService * __thiscall splog::BnLogService::~BnLogService(BnLogService *this)

{
  ~BnLogService(this);
  operator_delete(this,0x18);
  return this;
}
