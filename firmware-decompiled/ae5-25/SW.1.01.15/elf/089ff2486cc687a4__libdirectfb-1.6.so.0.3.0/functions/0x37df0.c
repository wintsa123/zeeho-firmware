// 功能：实现 CoreDFB_CreateSurface：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore_Real::CreateSurface、DirectFB::ICore_Requestor::CreateSurface，操作全局量 PTR_Initialize_000bd638、PTR_Initialize_000bd5f4，根据条件分支处理，读写参数对象字段。
// 名称：CoreDFB_CreateSurface
// 地址：0x37df0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreDFB_CreateSurface(undefined4 param_1)

{
  undefined **local_2c;
  undefined4 local_28;
  undefined4 local_24;

  local_28 = core_dfb;
  local_24 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_2c = &PTR_Initialize_000bd638;
    DirectFB::ICore_Real::CreateSurface(&local_2c);
    return;
  }
  local_2c = &PTR_Initialize_000bd5f4;
  DirectFB::ICore_Requestor::CreateSurface(&local_2c);
  return;
}
