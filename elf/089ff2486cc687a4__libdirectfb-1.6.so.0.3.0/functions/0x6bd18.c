// 功能：实现 DataBuffer_GetData：查询、读取或获取所需数据；调用 DirectFB::IDataBuffer_Requestor::GetData，操作全局量 PTR_Flush_000bddf4。
// 名称：DataBuffer_GetData
// 地址：0x6bd18
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DataBuffer_GetData(undefined4 param_1,uint param_2,uchar *param_3,uint *param_4)

{
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = core_dfb;
  local_24 = &PTR_Flush_000bddf4;
  local_1c = param_1;
  DirectFB::IDataBuffer_Requestor::GetData
            ((IDataBuffer_Requestor *)&local_24,param_2,param_3,param_4);
  return;
}
