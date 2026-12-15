// 功能：析构 MetaDataService 对象。
// 名称：~MetaDataService
// 地址：0x136b8
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* MetaDataService::~MetaDataService() */

MetaDataService * __thiscall MetaDataService::~MetaDataService(MetaDataService *this)

{
  *(undefined ***)this = &PTR__MetaDataService_00026c40;
  TransCaller::stall();
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  return this;
}
