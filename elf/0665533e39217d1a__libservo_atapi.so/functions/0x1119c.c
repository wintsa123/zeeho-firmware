// 功能：实现 ioctl_ReadTitleKey：查询、读取或获取所需数据；调用 atapiReportKey，根据条件分支处理，读写参数对象字段。
// 名称：ioctl_ReadTitleKey
// 地址：0x1119c
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

void ioctl_ReadTitleKey(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 auStack_14 [5];
  undefined4 local_f;
  undefined1 local_b;

  iVar1 = atapiReportKey(param_2,0,0,*param_1 << 6 | 4,0,auStack_14,0xc);
  if (-1 < iVar1) {
    *param_3 = local_f;
    *(undefined1 *)(param_3 + 1) = local_b;
  }
  return;
}
