// 功能：const_iterator：执行赋值操作。
// 名称：operator=
// 地址：0x415b36dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAssociativeIterable::const_iterator::TEMPNAMEPLACEHOLDERVALUE(QAssociativeIterable::const_iterator
   const&) */

const_iterator * __thiscall
QAssociativeIterable::const_iterator::operator=(const_iterator *this,const_iterator *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_415b6fe4();
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)this = *(undefined4 *)param_1;
    *(undefined4 *)(this + 4) = uVar2;
    *(undefined4 *)(this + 8) = uVar3;
    *(undefined4 *)(this + 0xc) = uVar4;
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    uVar4 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(this + 0x14) = uVar2;
    *(undefined4 *)(this + 0x18) = uVar3;
    *(undefined4 *)(this + 0x1c) = uVar4;
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    uVar3 = *(undefined4 *)(param_1 + 0x28);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(this + 0x24) = uVar2;
    *(undefined4 *)(this + 0x28) = uVar3;
    *(undefined4 *)(this + 0x2c) = uVar4;
    uVar2 = *(undefined4 *)(param_1 + 0x34);
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    uVar4 = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(this + 0x34) = uVar2;
    *(undefined4 *)(this + 0x38) = uVar3;
    *(undefined4 *)(this + 0x3c) = uVar4;
    *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  }
  FUN_414f55b6(*(undefined4 *)(this + 0x40));
  return this;
}
