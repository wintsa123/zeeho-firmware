// 功能：UIManagerIpml：设置 RightDrive。
// 名称：setRightDrive
// 地址：0x41fa49ac
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::UIManagerIpml::setRightDrive(bool) */

void __thiscall spappframework::UIManagerIpml::setRightDrive(UIManagerIpml *this,bool param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = *(int *)(this + 0x14);
  uVar5 = *(undefined4 *)(this + 0x18);
  uVar4 = *(undefined4 *)(this + 0x20);
  iVar2 = (*(int *)(this + 0x1c) - iVar1) + -0x7b;
  iVar3 = (*(int *)(this + 0x1c) - iVar1) + iVar1;
  if (param_1) {
    iVar2 = iVar2 + iVar1;
    *(int *)(this + 0x44) = iVar1;
    *(undefined4 *)(this + 0x48) = uVar5;
    *(int *)(this + 0x3c) = iVar2 + -1;
    *(undefined4 *)(this + 0x40) = uVar4;
    *(int *)(this + 0x4c) = iVar3;
    *(undefined4 *)(this + 0x50) = uVar4;
    *(int *)(this + 0x24) = iVar2;
    *(undefined4 *)(this + 0x28) = uVar5;
    *(int *)(this + 0x34) = iVar1;
    *(undefined4 *)(this + 0x38) = uVar5;
    *(int *)(this + 0x2c) = iVar2 + 0x7b;
    *(undefined4 *)(this + 0x30) = uVar4;
  }
  else {
    *(int *)(this + 0x24) = iVar1;
    *(undefined4 *)(this + 0x28) = uVar5;
    *(int *)(this + 0x2c) = iVar1 + 0x7b;
    *(undefined4 *)(this + 0x30) = uVar4;
    *(int *)(this + 0x34) = iVar1 + 0x7c;
    *(undefined4 *)(this + 0x38) = uVar5;
    *(int *)(this + 0x3c) = iVar2 + iVar1 + 0x7c + -1;
    *(undefined4 *)(this + 0x40) = uVar4;
    *(int *)(this + 0x44) = iVar1;
    *(undefined4 *)(this + 0x48) = uVar5;
    *(int *)(this + 0x4c) = iVar3;
    *(undefined4 *)(this + 0x50) = uVar4;
  }
  return;
}
