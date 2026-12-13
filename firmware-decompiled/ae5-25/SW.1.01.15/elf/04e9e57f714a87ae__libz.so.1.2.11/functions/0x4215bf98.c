// 功能：功能未能确认；可见对 gzoffset64 的调用。
// 名称：gzoffset
// 地址：0x4215bf98
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

int gzoffset(void)

{
  int iVar1;
  undefined8 uVar2;

  uVar2 = gzoffset64();
  iVar1 = (int)uVar2;
  if (iVar1 >> 0x1f != (int)((ulonglong)uVar2 >> 0x20)) {
    iVar1 = -1;
  }
  return iVar1;
}
