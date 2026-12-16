// 功能：实现 CoreDFB_ClipboardGet：查询、读取或获取所需数据；调用 DirectFB::ICore_Real::ClipboardGet、DirectFB::ICore_Requestor::ClipboardGet，操作全局量 PTR_Initialize_000bd638、PTR_Initialize_000bd5f4，根据条件分支处理，读写参数对象字段。
// 名称：CoreDFB_ClipboardGet
// 地址：0x38108
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreDFB_ClipboardGet
               (undefined4 param_1,char *param_2,uint *param_3,char *param_4,uint *param_5)

{
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = core_dfb;
  local_1c = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_24 = &PTR_Initialize_000bd638;
    DirectFB::ICore_Real::ClipboardGet((ICore_Real *)&local_24,param_2,param_3,param_4,param_5);
    return;
  }
  local_24 = &PTR_Initialize_000bd5f4;
  DirectFB::ICore_Requestor::ClipboardGet
            ((ICore_Requestor *)&local_24,param_2,param_3,param_4,param_5);
  return;
}
