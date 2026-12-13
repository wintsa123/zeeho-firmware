// 功能：功能未能确认；可见对 atapiReadDiscStruct、memcpy 的调用。
// 名称：ioctl_ReadDiscKey
// 地址：0x11164
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

int ioctl_ReadDiscKey(int *param_1,void *param_2)

{
  int iVar1;
  undefined1 auStack_814 [4];
  undefined1 auStack_810 [2052];

  iVar1 = atapiReadDiscStruct(0,0,2,*param_1 << 6,0x804,auStack_814);
  if (-1 < iVar1) {
    memcpy(param_2,auStack_810,0x800);
  }
  return iVar1;
}
