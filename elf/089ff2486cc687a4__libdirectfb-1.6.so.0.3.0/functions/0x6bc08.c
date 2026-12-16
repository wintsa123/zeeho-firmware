// 功能：实现 DataBuffer_SeekTo：处理相关业务逻辑；调用 DirectFB::IDataBuffer_Requestor::SeekTo，操作全局量 PTR_Flush_000bddf4。
// 名称：DataBuffer_SeekTo
// 地址：0x6bc08
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DataBuffer_SeekTo(undefined4 param_1)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_1c = &PTR_Flush_000bddf4;
  local_14 = param_1;
  DirectFB::IDataBuffer_Requestor::SeekTo(CONCAT44(&PTR_Flush_000bddf4,&local_1c));
  return;
}
