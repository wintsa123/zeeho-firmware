// 功能：实现 gztell：处理相关业务逻辑；调用 gztell64，根据条件分支处理，返回处理结果。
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
