// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a4dec
// 地址：0xa4dec
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a4dec(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_3 == 0) {
    *param_2 = *param_2 + -0x11;
    return;
  }
  iVar1 = param_3 >> (0x1dU - LZCOUNT(param_3) & 0xff);
  iVar2 = (*param_2 + -0x11) - (0x1f - LZCOUNT(param_3));
  iVar3 = *param_1;
  if (iVar1 == 6) {
    if (iVar3 == 0) {
      iVar3 = 0x55555555;
    }
    else {
      iVar3 = (int)((ulonglong)((longlong)iVar3 * 0x55555555) >> 0x20) << 1;
    }
  }
  else if ((iVar1 == 7) || (iVar1 == 5)) {
    if (iVar3 == 0) {
      *param_1 = 0x44444480;
      *param_2 = iVar2;
      return;
    }
    *param_1 = (int)((ulonglong)((longlong)iVar3 * 0x44444480) >> 0x20) << 1;
    *param_2 = iVar2;
    return;
  }
  *param_1 = iVar3;
  *param_2 = iVar2;
  return;
}
