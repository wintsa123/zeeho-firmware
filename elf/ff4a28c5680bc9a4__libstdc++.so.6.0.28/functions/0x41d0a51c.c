// 功能：string：交换对象内容。
// 名称：swap
// 地址：0x41d0a51c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::swap(std::__cxx11::string&) */

void __thiscall std::__cxx11::string::swap(string *this,string *param_1)

{
  undefined4 uVar1;
  string *psVar2;
  string *psVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  string *psVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;

  if (this == param_1) {
    return;
  }
  psVar6 = this + 8;
  psVar3 = *(string **)this;
  if (psVar6 == psVar3) {
    psVar3 = *(string **)param_1;
    if (psVar3 == param_1 + 8) {
      if (*(int *)(this + 4) == 0) {
        if (*(int *)(param_1 + 4) != 0) {
          uVar5 = *(undefined4 *)(psVar3 + 8);
          uVar7 = *(undefined4 *)(psVar3 + 0xc);
          uVar1 = *(undefined4 *)(psVar3 + 4);
          *(undefined4 *)(this + 8) = *(undefined4 *)psVar3;
          *(undefined4 *)(this + 0xc) = uVar1;
          *(undefined4 *)(this + 0x10) = uVar5;
          *(undefined4 *)(this + 0x14) = uVar7;
          puVar4 = *(undefined1 **)param_1;
          *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
          *(undefined4 *)(param_1 + 4) = 0;
          *puVar4 = 0;
          return;
        }
        uVar1 = 0;
        uVar5 = 0;
      }
      else {
        if (*(int *)(param_1 + 4) == 0) {
          uVar5 = *(undefined4 *)(this + 0x14);
          uVar7 = *(undefined4 *)psVar6;
          uVar1 = *(undefined4 *)(this + 0xc);
          *(undefined4 *)(psVar3 + 8) = *(undefined4 *)(this + 0x10);
          *(undefined4 *)psVar3 = uVar7;
          *(undefined4 *)(psVar3 + 4) = uVar1;
          *(undefined4 *)(psVar3 + 0xc) = uVar5;
          puVar4 = *(undefined1 **)this;
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 4);
          *(undefined4 *)(this + 4) = 0;
          *puVar4 = 0;
          return;
        }
        uVar1 = *(undefined4 *)psVar3;
        uVar5 = *(undefined4 *)(psVar3 + 4);
        uVar7 = *(undefined4 *)(psVar3 + 8);
        uVar9 = *(undefined4 *)(psVar3 + 0xc);
        uVar8 = *(undefined4 *)(this + 0xc);
        uVar11 = *(undefined4 *)(this + 0x10);
        uVar10 = *(undefined4 *)(this + 0x14);
        *(undefined4 *)psVar3 = *(undefined4 *)psVar6;
        *(undefined4 *)(psVar3 + 4) = uVar8;
        *(undefined4 *)(psVar3 + 8) = uVar11;
        *(undefined4 *)(psVar3 + 0xc) = uVar10;
        *(undefined4 *)(this + 8) = uVar1;
        *(undefined4 *)(this + 0xc) = uVar5;
        *(undefined4 *)(this + 0x10) = uVar7;
        *(undefined4 *)(this + 0x14) = uVar9;
        uVar5 = *(undefined4 *)(param_1 + 4);
        uVar1 = *(undefined4 *)(this + 4);
      }
    }
    else {
      uVar7 = *(undefined4 *)(this + 0x14);
      uVar5 = *(undefined4 *)(param_1 + 8);
      uVar9 = *(undefined4 *)(this + 0xc);
      uVar1 = *(undefined4 *)(this + 0x10);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)psVar6;
      *(undefined4 *)(param_1 + 0xc) = uVar9;
      *(undefined4 *)(param_1 + 0x10) = uVar1;
      *(undefined4 *)(param_1 + 0x14) = uVar7;
      *(string **)this = psVar3;
      uVar1 = *(undefined4 *)(this + 4);
      *(string **)param_1 = param_1 + 8;
      *(undefined4 *)(this + 8) = uVar5;
      uVar5 = *(undefined4 *)(param_1 + 4);
    }
  }
  else {
    psVar2 = *(string **)param_1;
    uVar1 = *(undefined4 *)(this + 8);
    if (psVar2 == param_1 + 8) {
      uVar9 = *(undefined4 *)(psVar2 + 4);
      uVar7 = *(undefined4 *)(psVar2 + 8);
      uVar5 = *(undefined4 *)(psVar2 + 0xc);
      *(undefined4 *)(this + 8) = *(undefined4 *)psVar2;
      *(undefined4 *)(this + 0xc) = uVar9;
      *(undefined4 *)(this + 0x10) = uVar7;
      *(undefined4 *)(this + 0x14) = uVar5;
      *(string **)param_1 = psVar3;
      *(string **)this = psVar6;
    }
    else {
      *(string **)this = psVar2;
      *(string **)param_1 = psVar3;
      *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    }
    *(undefined4 *)(param_1 + 8) = uVar1;
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar1 = *(undefined4 *)(this + 4);
  }
  *(undefined4 *)(this + 4) = uVar5;
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}
