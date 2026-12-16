// 功能：ios_base：交换内部状态。
// 名称：_M_swap
// 地址：0x41cba6bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios_base::_M_swap(std::ios_base&) */

void __thiscall std::ios_base::_M_swap(ios_base *this,ios_base *param_1)

{
  ios_base *piVar1;
  ios_base *piVar2;
  undefined4 uVar3;
  ios_base *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ios_base *piVar8;
  int iVar9;
  undefined4 uVar10;
  ios_base *piVar11;
  ios_base *piVar12;
  locale alStack_24 [8];

  uVar6 = *(undefined4 *)(this + 4);
  piVar12 = this + 0x24;
  uVar3 = *(undefined4 *)(this + 0xc);
  piVar4 = param_1 + 0x24;
  uVar10 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = uVar6;
  uVar6 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  uVar7 = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(param_1 + 8) = uVar6;
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0xc) = uVar10;
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  *(undefined4 *)(this + 0x10) = uVar6;
  *(undefined4 *)(param_1 + 0x10) = uVar7;
  uVar3 = *(undefined4 *)(this + 0x14);
  uVar6 = *(undefined4 *)(this + 0x18);
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  piVar11 = *(ios_base **)(this + 0x68);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  *(undefined4 *)(this + 0x18) = uVar7;
  piVar8 = *(ios_base **)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x18) = uVar6;
  if (piVar11 == piVar12 && piVar8 == piVar4) {
    piVar12 = this;
    piVar11 = param_1;
    do {
      uVar7 = *(undefined4 *)(piVar12 + 0x24);
      uVar6 = *(undefined4 *)(piVar12 + 0x28);
      piVar4 = piVar12 + 8;
      uVar3 = *(undefined4 *)(piVar11 + 0x28);
      *(undefined4 *)(piVar12 + 0x24) = *(undefined4 *)(piVar11 + 0x24);
      *(undefined4 *)(piVar12 + 0x28) = uVar3;
      *(undefined4 *)(piVar11 + 0x24) = uVar7;
      *(undefined4 *)(piVar11 + 0x28) = uVar6;
      piVar11 = piVar11 + 8;
      piVar12 = piVar4;
    } while (piVar4 != this + 0x40);
  }
  else {
    if (piVar11 == piVar12 || piVar8 == piVar4) {
      piVar1 = param_1;
      piVar2 = this;
      if (piVar11 == piVar12) {
        piVar11 = piVar8;
        piVar12 = piVar4;
        piVar1 = this;
        piVar2 = param_1;
      }
      iVar5 = 0;
      do {
        iVar9 = iVar5 * 8;
        iVar5 = iVar5 + 1;
        uVar3 = *(undefined4 *)(piVar1 + iVar9 + 0x24 + 4);
        *(undefined4 *)(piVar2 + iVar9 + 0x24) = *(undefined4 *)(piVar1 + iVar9 + 0x24);
        *(undefined4 *)(piVar2 + iVar9 + 0x24 + 4) = uVar3;
      } while (iVar5 != 8);
      *(ios_base **)(piVar1 + 0x68) = piVar11;
      *(ios_base **)(piVar2 + 0x68) = piVar12;
    }
    else {
      *(ios_base **)(this + 0x68) = piVar8;
      *(ios_base **)(param_1 + 0x68) = piVar11;
    }
    uVar3 = *(undefined4 *)(this + 100);
    *(undefined4 *)(this + 100) = *(undefined4 *)(param_1 + 100);
    *(undefined4 *)(param_1 + 100) = uVar3;
  }
  locale::locale(alStack_24,(locale *)(this + 0x6c));
  locale::operator=((locale *)(this + 0x6c),(locale *)(param_1 + 0x6c));
  locale::operator=((locale *)(param_1 + 0x6c),alStack_24);
  locale::~locale(alStack_24);
  return;
}
