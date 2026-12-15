// 功能：实现 _M_move：复制、移动或整理数据；调用 std::ios_base::_M_move、operator_delete__，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_move
// 地址：0x41cba624
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios_base::_M_move(std::ios_base&) */

void __thiscall std::ios_base::_M_move(ios_base *this,ios_base *param_1)

{
  undefined4 uVar1;
  ios_base *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  ios_base *piVar7;

  uVar3 = *(undefined4 *)(param_1 + 8);
  piVar7 = this + 0x24;
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 8) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0xc) = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)(this + 0x14) = uVar3;
  piVar2 = *(ios_base **)(this + 0x68);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(this + 0x18) = uVar5;
  if (piVar2 != piVar7 && piVar2 != (ios_base *)0x0) {
    operator_delete__(piVar2);
  }
  piVar2 = *(ios_base **)(param_1 + 0x68);
  if (piVar2 == param_1 + 0x24) {
    *(ios_base **)(this + 0x68) = piVar7;
    *(undefined4 *)(this + 100) = 8;
    iVar6 = 0;
    while( true ) {
      iVar4 = *(int *)(param_1 + 0x68);
      uVar3 = *(undefined4 *)(iVar4 + iVar6);
      uVar1 = *(undefined4 *)(iVar4 + iVar6 + 4);
      *(undefined4 *)(iVar4 + iVar6) = 0;
      *(undefined4 *)(iVar4 + iVar6 + 4) = 0;
      *(undefined4 *)(piVar7 + iVar6) = uVar3;
      *(undefined4 *)(piVar7 + iVar6 + 4) = uVar1;
      if (iVar6 + 8 == 0x40) break;
      piVar7 = *(ios_base **)(this + 0x68);
      iVar6 = iVar6 + 8;
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 100);
    *(ios_base **)(param_1 + 0x68) = param_1 + 0x24;
    *(ios_base **)(this + 0x68) = piVar2;
    *(undefined4 *)(param_1 + 100) = 8;
    *(undefined4 *)(this + 100) = uVar1;
  }
  locale::operator=((locale *)(this + 0x6c),(locale *)(param_1 + 0x6c));
  return;
}
