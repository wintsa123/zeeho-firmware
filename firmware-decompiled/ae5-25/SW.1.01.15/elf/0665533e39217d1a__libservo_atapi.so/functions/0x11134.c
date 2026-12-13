// 功能：功能未能确认；可见对 atapiReadDiscStruct 的调用。
// 名称：ioctl_ReadCopyright
// 地址：0x11134
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

void ioctl_ReadCopyright(undefined1 param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined1 auStack_18 [4];
  byte local_14;
  byte local_13;

  iVar1 = atapiReadDiscStruct(0,param_1,1,0,8,auStack_18);
  if (-1 < iVar1) {
    *param_2 = (uint)local_14;
    *param_3 = (uint)local_13;
  }
  return;
}
