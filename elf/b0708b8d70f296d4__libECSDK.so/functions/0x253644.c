// 功能：ios_base：交换内部状态。
// 名称：_M_swap
// 地址：0x253644
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ios_base::_M_swap(std::ios_base&) */

void __thiscall std::ios_base::_M_swap(ios_base *this,ios_base *param_1)

{
  ios_base *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ios_base *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  ios_base *piVar9;
  ios_base *piVar10;
  ios_base *piVar11;
  ios_base *piVar12;
  locale alStack_24 [8];

  uVar3 = *(undefined4 *)(this + 4);
  piVar10 = this + 0x24;
  uVar2 = *(undefined4 *)(this + 0xc);
  piVar11 = param_1 + 0x24;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = uVar3;
  uVar3 = *(undefined4 *)(this + 8);
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  uVar4 = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(param_1 + 8) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0xc) = uVar7;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined4 *)(this + 0x10) = uVar3;
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  uVar4 = *(undefined4 *)(this + 0x14);
  uVar3 = *(undefined4 *)(this + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  piVar9 = *(ios_base **)(this + 0x68);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  piVar5 = *(ios_base **)(param_1 + 0x68);
  *(undefined4 *)(this + 0x18) = uVar2;
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  if (piVar9 == piVar10 && piVar5 == piVar11) {
    iVar8 = 0;
    iVar6 = 0x24;
    do {
      uVar4 = *(undefined4 *)(piVar10 + iVar8 * 8);
      uVar2 = *(undefined4 *)(param_1 + iVar6 + 4);
      uVar3 = *(undefined4 *)(piVar10 + iVar6 + -0x20);
      *(undefined4 *)(this + iVar6) = *(undefined4 *)(param_1 + iVar6);
      *(undefined4 *)(this + iVar6 + 4) = uVar2;
      *(undefined4 *)(piVar11 + iVar8 * 8) = uVar4;
      iVar8 = iVar8 + 1;
      *(undefined4 *)(piVar11 + iVar6 + -0x20) = uVar3;
      iVar6 = iVar6 + 8;
    } while (iVar8 != 8);
  }
  else {
    if (piVar9 == piVar10 || piVar5 == piVar11) {
      piVar12 = this;
      piVar1 = param_1;
      if (piVar9 != piVar10) {
        piVar12 = param_1;
        piVar1 = this;
        piVar5 = piVar9;
        piVar11 = piVar10;
      }
      iVar6 = 0x24;
      do {
        piVar9 = piVar12 + iVar6;
        piVar10 = piVar1 + iVar6;
        uVar2 = *(undefined4 *)(piVar9 + 4);
        iVar6 = iVar6 + 8;
        *(undefined4 *)piVar10 = *(undefined4 *)piVar9;
        *(undefined4 *)(piVar10 + 4) = uVar2;
      } while (iVar6 != 100);
      *(ios_base **)(piVar12 + 0x68) = piVar5;
      *(ios_base **)(piVar1 + 0x68) = piVar11;
    }
    else {
      *(ios_base **)(this + 0x68) = piVar5;
      *(ios_base **)(param_1 + 0x68) = piVar9;
    }
    uVar2 = *(undefined4 *)(this + 100);
    *(undefined4 *)(this + 100) = *(undefined4 *)(param_1 + 100);
    *(undefined4 *)(param_1 + 100) = uVar2;
  }
  locale::locale(alStack_24,(locale *)(this + 0x6c));
  locale::operator=((locale *)(this + 0x6c),(locale *)(param_1 + 0x6c));
  locale::operator=((locale *)(param_1 + 0x6c),alStack_24);
  locale::~locale(alStack_24);
  return;
}
