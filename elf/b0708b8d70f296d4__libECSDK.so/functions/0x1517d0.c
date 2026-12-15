// 功能：实现 mDNSRandom：处理相关业务逻辑；调用 mDNSPlatformRandomSeed，操作全局量 DAT_0036d53c、DAT_0036d540，根据条件分支处理，包含循环遍历。
// 名称：mDNSRandom
// 地址：0x1517d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSRandom(uint param_1)

{
  char cVar1;
  uint uVar2;

  uVar2 = 1;
  if (1 < param_1) {
    do {
      uVar2 = uVar2 << 1 | 1;
    } while (uVar2 < param_1);
  }
  do {
    if (DAT_0036d53c == 0) {
      DAT_0036d540 = mDNSPlatformRandomSeed();
      cVar1 = 'd';
      do {
        cVar1 = cVar1 + -1;
        DAT_0036d540 = DAT_0036d540 * 0x15 + 1;
      } while (cVar1 != '\0');
      DAT_0036d53c = 1;
    }
    DAT_0036d540 = DAT_0036d540 * 0x15 + 1;
  } while (param_1 < (DAT_0036d540 & uVar2));
  return;
}
