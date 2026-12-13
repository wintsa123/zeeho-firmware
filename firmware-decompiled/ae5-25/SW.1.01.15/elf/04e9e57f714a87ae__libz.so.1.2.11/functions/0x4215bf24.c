// 功能：功能未能确认；可见对 gztell64 的调用。
// 名称：gztell
// 地址：0x4215bf24
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

int gztell(void)

{
  int iVar1;
  undefined8 uVar2;

  uVar2 = gztell64();
  iVar1 = (int)uVar2;
  if (iVar1 >> 0x1f != (int)((ulonglong)uVar2 >> 0x20)) {
    iVar1 = -1;
  }
  return iVar1;
}
