// 功能：实现 CoreSlave_GetData：查询、读取或获取所需数据；调用 DirectFB::ICoreSlave_Requestor::GetData，操作全局量 PTR_GetData_000bd694。
// 名称：CoreSlave_GetData
// 地址：0x38740
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreSlave_GetData(undefined4 param_1,void *param_2,uint param_3,uchar *param_4)

{
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = core_dfb;
  local_24 = &PTR_GetData_000bd694;
  local_1c = param_1;
  DirectFB::ICoreSlave_Requestor::GetData((ICoreSlave_Requestor *)&local_24,param_2,param_3,param_4)
  ;
  return;
}
