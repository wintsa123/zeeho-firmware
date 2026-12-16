// 功能：读取 QFileInfo 的尺寸。
// 名称：size
// 地址：0x41556f54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::size() const */

undefined8 __thiscall QFileInfo::size(QFileInfo *this)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;

  iVar5 = *(int *)this;
  bVar1 = *(byte *)(iVar5 + 0x73);
  if ((int)((uint)bVar1 << 0x19) < 0) {
    uVar2 = 0;
    uVar3 = 0;
    goto LAB_41556f80;
  }
  if (*(int **)(iVar5 + 0x40) == (int *)0x0) {
    if ((-1 < (char)bVar1) || (-1 < *(int *)(iVar5 + 0x18) << 10)) {
      FUN_41577040(iVar5 + 4,iVar5 + 0x18,0x200000);
    }
    uVar2 = *(undefined4 *)(iVar5 + 0x20);
    uVar3 = *(undefined4 *)(iVar5 + 0x24);
    goto LAB_41556f80;
  }
  if ((char)bVar1 < '\0') {
    uVar4 = *(uint *)(iVar5 + 0x70);
    if (-1 < (int)(uVar4 << 0x1c)) {
      *(uint *)(iVar5 + 0x70) = uVar4 & 0xc0000000 | uVar4 & 0x3fffffff | 8;
      goto LAB_41556f9e;
    }
  }
  else {
LAB_41556f9e:
    uVar6 = (**(code **)(**(int **)(iVar5 + 0x40) + 0x18))();
    *(undefined8 *)(iVar5 + 0x78) = uVar6;
  }
  uVar2 = *(undefined4 *)(iVar5 + 0x78);
  uVar3 = *(undefined4 *)(iVar5 + 0x7c);
LAB_41556f80:
  return CONCAT44(uVar3,uVar2);
}
