// 功能：实现 IPC_Disc_ATAPI_GetDeviceExist_Handler：查询、读取或获取所需数据；调用 atapiCheckSrDeviceNodeExist，读写参数对象字段，返回处理结果。
// 名称：IPC_Disc_ATAPI_GetDeviceExist_Handler
// 地址：0x1148c
// 组件：libdiscipchander.so
// 反编译器：Ghidra 12.2

undefined4 IPC_Disc_ATAPI_GetDeviceExist_Handler(int param_1)

{
  undefined4 uVar1;

  uVar1 = atapiCheckSrDeviceNodeExist(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}
