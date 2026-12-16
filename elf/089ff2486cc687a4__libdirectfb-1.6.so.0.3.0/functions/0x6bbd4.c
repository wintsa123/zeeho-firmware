// 功能：实现 DataBuffer_Finish：处理相关业务逻辑；调用 DirectFB::IDataBuffer_Requestor::Finish，操作全局量 PTR_Flush_000bddf4。
// 名称：DataBuffer_Finish
// 地址：0x6bbd4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DataBuffer_Finish(undefined4 param_1)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = core_dfb;
  local_14 = &PTR_Flush_000bddf4;
  local_c = param_1;
  DirectFB::IDataBuffer_Requestor::Finish((IDataBuffer_Requestor *)&local_14);
  return;
}
