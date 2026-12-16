// 功能：析构 MetaDataService 对象。
// 名称：~MetaDataService
// 地址：0x136e4
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* MetaDataService::~MetaDataService() */

MetaDataService * __thiscall MetaDataService::~MetaDataService(MetaDataService *this)

{
  ~MetaDataService(this);
  operator_delete(this,8);
  return this;
}
