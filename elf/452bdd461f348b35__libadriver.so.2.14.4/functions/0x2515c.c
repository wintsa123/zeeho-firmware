// 功能：SpMainAudio：读取 BsAvg。
// 名称：getBsAvg
// 地址：0x2515c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMainAudio::getBsAvg() */

int __thiscall SpMainAudio::getBsAvg(SpMainAudio *this)

{
  int iVar1;
  SpMainAudio *pSVar2;

  pSVar2 = this + 0x18;
  iVar1 = 0;
  do {
    pSVar2 = pSVar2 + 4;
    iVar1 = iVar1 + *(int *)pSVar2;
  } while (pSVar2 != this + 0x78);
  return iVar1 / 0x18;
}
