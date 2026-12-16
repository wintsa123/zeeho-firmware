// 功能：实现 TransferDetectorSetCallback：设置、写入或发送数据；调用 MFiLogDbg，使用字符串 "TransferDetector"，读写参数对象字段。
// 名称：TransferDetectorSetCallback
// 地址：0x15358
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void TransferDetectorSetCallback(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  MFiLogDbg("TransferDetector"," %s  in  \n","TransferDetectorSetCallback");
  *param_1 = param_3;
  param_1[1] = param_2;
  MFiLogDbg("TransferDetector","%s out","TransferDetectorSetCallback");
  return;
}
