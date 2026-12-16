// 功能：QFileInfo：判断是否为 Relative。
// 名称：isRelative
// 地址：0x41556a04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::isRelative() const */

uint __thiscall QFileInfo::isRelative(QFileInfo *this)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if ((int)((uint)*(byte *)(iVar2 + 0x73) << 0x19) < 0) {
    return (*(byte *)(iVar2 + 0x73) & 0x7f) >> 6;
  }
  if (*(int **)(iVar2 + 0x40) == (int *)0x0) {
    uVar1 = FUN_4157371c(iVar2 + 4);
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x41556a1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(iVar2 + 0x40) + 0x4c))();
  return uVar1;
}
