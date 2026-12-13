// 功能：功能未能确认；可见对 atapiReportKey 的调用。
// 名称：ioctl_ReportChallenge
// 地址：0x11202
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

int ioctl_ReportChallenge(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 auStack_18 [4];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined2 local_c;

  iVar1 = atapiReportKey(0,0,0,*param_1 << 6 | 1,0,auStack_18,0x10);
  if (-1 < iVar1) {
    *param_2 = local_14;
    param_2[1] = uStack_10;
    *(undefined2 *)(param_2 + 2) = local_c;
  }
  return iVar1;
}
