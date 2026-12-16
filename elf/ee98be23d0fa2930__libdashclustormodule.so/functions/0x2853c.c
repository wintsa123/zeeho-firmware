// 功能：析构 DashClustorModule 对象。
// 名称：~DashClustorModule
// 地址：0x2853c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::~DashClustorModule() */

DashClustorModule * __thiscall DashClustorModule::~DashClustorModule(DashClustorModule *this)

{
  ~DashClustorModule(this);
  operator_delete(this,0x500);
  return this;
}
