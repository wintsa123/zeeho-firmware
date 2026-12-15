// 功能：实现 CoreSlave_PutData：设置、写入或发送数据；调用 DirectFB::ICoreSlave_Requestor::PutData，操作全局量 PTR_GetData_000bd694。
// 名称：CoreSlave_PutData
// 地址：0x38774
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreSlave_PutData(undefined4 param_1,void *param_2,uint param_3,uchar *param_4)

{
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = core_dfb;
  local_24 = &PTR_GetData_000bd694;
  local_1c = param_1;
  DirectFB::ICoreSlave_Requestor::PutData((ICoreSlave_Requestor *)&local_24,param_2,param_3,param_4)
  ;
  return;
}
