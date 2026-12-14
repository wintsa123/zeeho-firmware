// 功能：实现 ioctl_ReportAgid：处理相关业务逻辑；调用 atapiReportKey，根据条件分支处理，读写参数对象字段。
// 名称：ioctl_ReportAgid
// 地址：0x111d4
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

void ioctl_ReportAgid(uint *param_1)

{
  int iVar1;
  undefined1 auStack_10 [7];
  byte local_9;

  iVar1 = atapiReportKey(0,0,0,*param_1 << 6,0,auStack_10,8);
  if (-1 < iVar1) {
    *param_1 = (uint)(local_9 >> 6);
  }
  return;
}
