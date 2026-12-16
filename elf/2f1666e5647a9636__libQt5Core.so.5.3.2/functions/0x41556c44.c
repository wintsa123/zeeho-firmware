// 功能：QFileInfo：判断是否为 Executable。
// 名称：isExecutable
// 地址：0x41556c44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::isExecutable() const */

uint __thiscall QFileInfo::isExecutable(QFileInfo *this)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if ((int)((uint)*(byte *)(iVar2 + 0x73) << 0x19) < 0) {
    uVar1 = 0;
  }
  else if (*(int *)(iVar2 + 0x40) == 0) {
    if ((-1 < (char)*(byte *)(iVar2 + 0x73)) || (-1 < *(int *)(iVar2 + 0x18) << 0x17)) {
      FUN_41577040(iVar2 + 4,iVar2 + 0x18,0x100);
    }
    uVar1 = (*(uint *)(iVar2 + 0x1c) & 0x1ff) >> 8;
  }
  else {
    iVar2 = FUN_4155690c(iVar2,0x100);
    uVar1 = (uint)(iVar2 != 0);
  }
  return uVar1;
}
