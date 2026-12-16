// 功能：实现 OPENSSL_init：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_00372760，根据条件分支处理。
// 名称：OPENSSL_init
// 地址：0x1bfd78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OPENSSL_init(void)

{
  if (DAT_00372760 == 0) {
    DAT_00372760 = 1;
  }
  return;
}
