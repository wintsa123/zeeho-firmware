// 功能：QColor：比较两个值是否相等。
// 名称：operator==
// 地址：0x41b60404
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::TEMPNAMEPLACEHOLDERVALUE(QColor const&) const */

bool __thiscall QColor::operator==(QColor *this,QColor *param_1)

{
  short sVar1;
  short sVar2;
  ushort extraout_r1;
  ushort extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar3;

  iVar3 = *(int *)this;
  if (iVar3 == 4) {
    if (*(int *)param_1 != 4) {
      return false;
    }
    if (*(short *)(this + 4) != *(short *)(param_1 + 4)) {
      return false;
    }
    sVar2 = *(short *)(this + 6);
    sVar1 = *(short *)(param_1 + 6);
    __aeabi_uidivmod(sVar2,36000);
    __aeabi_uidivmod(sVar1,36000);
    if (((extraout_r1_01 & 0xffff) != (uint)extraout_r1) && (sVar2 != sVar1)) {
      return false;
    }
    iVar3 = (uint)*(ushort *)(this + 8) - (uint)*(ushort *)(param_1 + 8);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (((0x31 < iVar3) && ((*(ushort *)(this + 10) - 1 & 0xffff) < 0xfffe)) &&
       ((*(ushort *)(param_1 + 10) - 1 & 0xffff) < 0xfffe)) {
      return false;
    }
    iVar3 = (uint)*(ushort *)(this + 10) - (uint)*(ushort *)(param_1 + 10);
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (iVar3 < 0x32) {
      return true;
    }
    return false;
  }
  if (iVar3 != *(int *)param_1) {
    return false;
  }
  if (*(short *)(this + 4) != *(short *)(param_1 + 4)) {
    return false;
  }
  sVar2 = *(short *)(this + 6);
  sVar1 = *(short *)(param_1 + 6);
  if (iVar3 == 2) {
    __aeabi_uidivmod(sVar2,36000);
    __aeabi_uidivmod(sVar1,36000);
    if ((extraout_r1_02 & 0xffff) == (uint)extraout_r1_00) goto LAB_41b604bc;
  }
  if (sVar1 != sVar2) {
    return false;
  }
LAB_41b604bc:
  if (*(int *)(this + 8) == *(int *)(param_1 + 8)) {
    return *(short *)(this + 0xc) == *(short *)(param_1 + 0xc);
  }
  return false;
}
