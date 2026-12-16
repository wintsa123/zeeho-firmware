// 功能：实现 DataBuffer_WaitForData：执行同步、等待或加解锁操作；调用 DirectFB::IDataBuffer_Requestor::WaitForData，操作全局量 PTR_Flush_000bddf4。
// 名称：DataBuffer_WaitForData
// 地址：0x6bca4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DataBuffer_WaitForData(undefined4 param_1)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_1c = &PTR_Flush_000bddf4;
  local_14 = param_1;
  DirectFB::IDataBuffer_Requestor::WaitForData(CONCAT44(&PTR_Flush_000bddf4,&local_1c));
  return;
}
