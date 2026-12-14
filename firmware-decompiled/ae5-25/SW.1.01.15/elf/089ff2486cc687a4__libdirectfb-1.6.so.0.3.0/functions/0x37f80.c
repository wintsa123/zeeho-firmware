// 功能：实现 CoreDFB_CreateImageProvider：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore_Real::CreateImageProvider、DirectFB::ICore_Requestor::CreateImageProvider，操作全局量 PTR_Initialize_000bd638、PTR_Initialize_000bd5f4，根据条件分支处理，读写参数对象字段。
// 名称：CoreDFB_CreateImageProvider
// 地址：0x37f80
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreDFB_CreateImageProvider(undefined4 param_1,uint param_2,uint *param_3)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_Initialize_000bd638;
    DirectFB::ICore_Real::CreateImageProvider((ICore_Real *)&local_1c,param_2,param_3);
    return;
  }
  local_1c = &PTR_Initialize_000bd5f4;
  DirectFB::ICore_Requestor::CreateImageProvider((ICore_Requestor *)&local_1c,param_2,param_3);
  return;
}
