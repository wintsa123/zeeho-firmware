// 功能：析构 BpLogService 对象。
// 名称：~BpLogService
// 地址：0x17106
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* BpLogService::~BpLogService() */

BpLogService * __thiscall BpLogService::~BpLogService(BpLogService *this)

{
  ~BpLogService(this);
  operator_delete(this,0x1c);
  return this;
}
