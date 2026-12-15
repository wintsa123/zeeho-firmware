// 功能：SpMediaStream：读取 BsAvg。
// 名称：getBsAvg
// 地址：0x25a3c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMediaStream::getBsAvg() */

int __thiscall SpMediaStream::getBsAvg(SpMediaStream *this)

{
  int iVar1;
  SpMediaStream *pSVar2;

  pSVar2 = this + 0x14;
  iVar1 = 0;
  do {
    pSVar2 = pSVar2 + 4;
    iVar1 = iVar1 + *(int *)pSVar2;
  } while (pSVar2 != this + 0x44);
  return iVar1 / 0xc;
}
