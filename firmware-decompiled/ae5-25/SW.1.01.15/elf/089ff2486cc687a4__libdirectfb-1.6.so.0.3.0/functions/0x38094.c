// 功能：实现 CoreDFB_ClipboardSet：设置、写入或发送数据；调用 DirectFB::ICore_Real::ClipboardSet、DirectFB::ICore_Requestor::ClipboardSet，操作全局量 PTR_Initialize_000bd638、PTR_Initialize_000bd5f4，根据条件分支处理，读写参数对象字段。
// 名称：CoreDFB_ClipboardSet
// 地址：0x38094
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreDFB_ClipboardSet
               (undefined4 param_1,uint param_2,char *param_3,uint param_4,undefined4 param_5)

{
  undefined4 in_stack_ffffffc4;
  undefined **local_2c;
  undefined4 local_28;
  undefined4 local_24;

  local_28 = core_dfb;
  local_24 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_2c = &PTR_Initialize_000bd638;
    DirectFB::ICore_Real::ClipboardSet
              ((char *)&local_2c,param_2,param_3,param_4,CONCAT44(in_stack_ffffffc4,param_5));
    return;
  }
  local_2c = &PTR_Initialize_000bd5f4;
  DirectFB::ICore_Requestor::ClipboardSet
            ((char *)&local_2c,param_2,param_3,param_4,CONCAT44(in_stack_ffffffc4,param_5));
  return;
}
