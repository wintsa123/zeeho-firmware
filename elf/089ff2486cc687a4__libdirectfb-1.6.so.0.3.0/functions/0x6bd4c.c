// 功能：实现 DataBuffer_PeekData：查询、读取或获取所需数据；调用 DirectFB::IDataBuffer_Requestor::PeekData，操作全局量 PTR_Flush_000bddf4。
// 名称：DataBuffer_PeekData
// 地址：0x6bd4c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DataBuffer_PeekData(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,uchar *param_5,uint *param_6)

{
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = core_dfb;
  local_24 = &PTR_Flush_000bddf4;
  local_1c = param_1;
  DirectFB::IDataBuffer_Requestor::PeekData
            ((uint)&local_24,CONCAT44(param_4,param_3),param_5,param_6);
  return;
}
