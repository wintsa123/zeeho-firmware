// 功能：实现 ioctl_ReportKey1：处理相关业务逻辑；调用 atapiReportKey，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ioctl_ReportKey1
// 地址：0x11268
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

int ioctl_ReportKey1(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 auStack_14 [4];
  undefined4 local_10;
  undefined1 local_c;

  iVar1 = atapiReportKey(0,0,0,*param_1 << 6 | 2,0,auStack_14,0xc);
  if (-1 < iVar1) {
    *param_2 = local_10;
    *(undefined1 *)(param_2 + 1) = local_c;
  }
  return iVar1;
}
