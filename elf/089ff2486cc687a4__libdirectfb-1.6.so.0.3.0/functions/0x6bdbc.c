// 功能：实现 DataBuffer_PutData：设置、写入或发送数据；调用 DirectFB::IDataBuffer_Requestor::PutData，操作全局量 PTR_Flush_000bddf4。
// 名称：DataBuffer_PutData
// 地址：0x6bdbc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DataBuffer_PutData(undefined4 param_1,uchar *param_2,uint param_3)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_1c = &PTR_Flush_000bddf4;
  local_14 = param_1;
  DirectFB::IDataBuffer_Requestor::PutData((IDataBuffer_Requestor *)&local_1c,param_2,param_3);
  return;
}
