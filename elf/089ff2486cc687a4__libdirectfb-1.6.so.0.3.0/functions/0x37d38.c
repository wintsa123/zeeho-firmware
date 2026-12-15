// 功能：实现 CoreDFB_Initialize：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore_Real::Initialize、DirectFB::ICore_Requestor::Initialize，操作全局量 PTR_Initialize_000bd638、PTR_Initialize_000bd5f4，根据条件分支处理，读写参数对象字段。
// 名称：CoreDFB_Initialize
// 地址：0x37d38
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreDFB_Initialize(undefined4 param_1)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = core_dfb;
  local_c = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_14 = &PTR_Initialize_000bd638;
    DirectFB::ICore_Real::Initialize((ICore_Real *)&local_14);
    return;
  }
  local_14 = &PTR_Initialize_000bd5f4;
  DirectFB::ICore_Requestor::Initialize((ICore_Requestor *)&local_14);
  return;
}
