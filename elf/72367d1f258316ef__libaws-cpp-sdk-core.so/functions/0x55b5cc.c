// 功能：从传入的双字参数按字节序抽取32位值：小端平台取高32位的低8位，大端平台取低32位。
// 名称：FUN_0055b5cc
// 地址：0x55b5cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffe6 : 0x0055b5fe */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0055b5cc(void)

{
  int iVar1;
  undefined8 in_d0;
  uint local_20;
  byte bStack_1c;

  iVar1 = FUN_0055b4b8();
  if (iVar1 == 0) {
    bStack_1c = (byte)((ulonglong)in_d0 >> 0x20);
    local_20 = (uint)bStack_1c;
  }
  else {
    local_20 = (uint)in_d0;
  }
  return local_20;
}
