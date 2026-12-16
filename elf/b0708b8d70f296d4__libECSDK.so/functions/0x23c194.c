// 功能：string：交换对象内容。
// 名称：swap
// 地址：0x23c194
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::swap(std::__cxx11::string&) */

void __thiscall std::__cxx11::string::swap(string *this,string *param_1)

{
  undefined4 uVar1;
  string *psVar2;
  string *psVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  string *psVar6;
  string *psVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;

  if (this == param_1) {
    return;
  }
  psVar6 = this + 8;
  psVar2 = *(string **)this;
  psVar3 = param_1 + 8;
  psVar7 = *(string **)param_1;
  if (psVar6 == psVar2) {
    if (psVar7 == psVar3) {
      if (*(int *)(this + 4) == 0) {
        if (*(int *)(param_1 + 4) != 0) {
          uVar5 = *(undefined4 *)(psVar7 + 0xc);
          uVar1 = *(undefined4 *)(psVar7 + 4);
          uVar4 = *(undefined4 *)(psVar7 + 8);
          *(undefined4 *)(this + 8) = *(undefined4 *)psVar7;
          *(undefined4 *)(this + 0xc) = uVar1;
          *(undefined4 *)(this + 0x10) = uVar4;
          *(undefined4 *)(this + 0x14) = uVar5;
          *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
          *(undefined4 *)(param_1 + 4) = 0;
          **(undefined1 **)param_1 = 0;
          return;
        }
        uVar1 = 0;
        uVar4 = 0;
      }
      else {
        if (*(int *)(param_1 + 4) == 0) {
          uVar5 = *(undefined4 *)(this + 0x14);
          uVar1 = *(undefined4 *)(this + 0xc);
          uVar4 = *(undefined4 *)(this + 0x10);
          *(undefined4 *)psVar7 = *(undefined4 *)psVar6;
          *(undefined4 *)(psVar7 + 4) = uVar1;
          *(undefined4 *)(psVar7 + 8) = uVar4;
          *(undefined4 *)(psVar7 + 0xc) = uVar5;
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 4);
          *(undefined4 *)(this + 4) = 0;
          **(undefined1 **)this = 0;
          return;
        }
        uVar1 = *(undefined4 *)psVar7;
        uVar4 = *(undefined4 *)(psVar7 + 4);
        uVar5 = *(undefined4 *)(psVar7 + 8);
        uVar9 = *(undefined4 *)(psVar7 + 0xc);
        uVar8 = *(undefined4 *)(this + 0xc);
        uVar11 = *(undefined4 *)(this + 0x10);
        uVar10 = *(undefined4 *)(this + 0x14);
        *(undefined4 *)psVar7 = *(undefined4 *)psVar6;
        *(undefined4 *)(psVar7 + 4) = uVar8;
        *(undefined4 *)(psVar7 + 8) = uVar11;
        *(undefined4 *)(psVar7 + 0xc) = uVar10;
        *(undefined4 *)(this + 8) = uVar1;
        *(undefined4 *)(this + 0xc) = uVar4;
        *(undefined4 *)(this + 0x10) = uVar5;
        *(undefined4 *)(this + 0x14) = uVar9;
        uVar4 = *(undefined4 *)(param_1 + 4);
        uVar1 = *(undefined4 *)(this + 4);
      }
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 8);
      uVar9 = *(undefined4 *)(this + 0xc);
      uVar1 = *(undefined4 *)(this + 0x10);
      uVar4 = *(undefined4 *)(this + 0x14);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)psVar6;
      *(undefined4 *)(param_1 + 0xc) = uVar9;
      *(undefined4 *)(param_1 + 0x10) = uVar1;
      *(undefined4 *)(param_1 + 0x14) = uVar4;
      *(string **)this = psVar7;
      *(string **)param_1 = psVar3;
      *(undefined4 *)(this + 8) = uVar5;
      uVar1 = *(undefined4 *)(this + 4);
      uVar4 = *(undefined4 *)(param_1 + 4);
    }
  }
  else {
    uVar1 = *(undefined4 *)(this + 8);
    if (psVar7 == psVar3) {
      uVar9 = *(undefined4 *)(psVar7 + 4);
      uVar4 = *(undefined4 *)(psVar7 + 8);
      uVar5 = *(undefined4 *)(psVar7 + 0xc);
      *(undefined4 *)(this + 8) = *(undefined4 *)psVar7;
      *(undefined4 *)(this + 0xc) = uVar9;
      *(undefined4 *)(this + 0x10) = uVar4;
      *(undefined4 *)(this + 0x14) = uVar5;
      *(string **)param_1 = psVar2;
      *(string **)this = psVar6;
    }
    else {
      *(string **)this = psVar7;
      *(string **)param_1 = psVar2;
      *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    }
    *(undefined4 *)(param_1 + 8) = uVar1;
    uVar4 = *(undefined4 *)(param_1 + 4);
    uVar1 = *(undefined4 *)(this + 4);
  }
  *(undefined4 *)(this + 4) = uVar4;
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}
