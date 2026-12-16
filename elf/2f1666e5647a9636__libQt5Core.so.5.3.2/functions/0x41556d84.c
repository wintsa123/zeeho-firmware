// 功能：QFileInfo：判断是否为 Bundle。
// 名称：isBundle
// 地址：0x41556d84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::isBundle() const */

uint __thiscall QFileInfo::isBundle(QFileInfo *this)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)this;
  bVar1 = *(byte *)(iVar2 + 0x73);
  uVar3 = (bVar1 & 0x7f) >> 6;
  if ((int)((uint)bVar1 << 0x19) < 0) {
    uVar3 = 0;
  }
  else if (*(int *)(iVar2 + 0x40) == 0) {
    if (-1 < (char)bVar1) {
      FUN_41577040(iVar2 + 4,iVar2 + 0x18,uVar3);
    }
  }
  else {
    iVar2 = FUN_4155690c(iVar2,0x80000);
    uVar3 = (uint)(iVar2 != 0);
  }
  return uVar3;
}
