// 功能：实现 ioctl_ReportRPC：处理相关业务逻辑；调用 atapiReportKey，根据条件分支处理，读写参数对象字段。
// 名称：ioctl_ReportRPC
// 地址：0x11338
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

void ioctl_ReportRPC(uint *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined1 auStack_18 [4];
  byte local_14;
  byte local_13;
  byte local_12;

  iVar1 = atapiReportKey(0,0,0,8,0,auStack_18,8);
  if (-1 < iVar1) {
    *param_1 = (uint)(local_14 >> 6);
    *param_2 = (uint)local_13;
    *param_3 = (uint)local_12;
  }
  return;
}
