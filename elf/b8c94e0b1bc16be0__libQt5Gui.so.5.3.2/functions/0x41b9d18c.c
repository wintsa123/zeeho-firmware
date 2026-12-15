// 功能：QRegion：比较两个值是否相等。
// 名称：operator==
// 地址：0x41b9d18c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::TEMPNAMEPLACEHOLDERVALUE(QRegion const&) const */

undefined4 __thiscall QRegion::operator==(QRegion *this,QRegion *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)this + 4);
  if (iVar3 != 0) {
    iVar2 = *(int *)param_1;
    param_1 = this;
    if (*(int *)(iVar2 + 4) != 0) {
      if (*(int *)this == iVar2) {
        return 1;
      }
      uVar1 = FUN_41b9cf2a(iVar3);
      return uVar1;
    }
  }
  uVar1 = isEmpty(param_1);
  return uVar1;
}
