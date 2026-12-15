// 功能：实现 ResetPhyRxPktCount：清理、释放相关资源或注销对象；调用 _rtw_write32，包含循环遍历。
// 名称：ResetPhyRxPktCount
// 地址：0x1196f0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void ResetPhyRxPktCount(undefined4 param_1)

{
  uint uVar1;

  uVar1 = 0;
  do {
    _rtw_write32(param_1,0x664,uVar1 & 0x4000000 | uVar1 << 6 | 0x8000000);
    uVar1 = uVar1 + 0x400000;
  } while (uVar1 != 0x4000000);
  return;
}
