// 功能：构造 string 对象。
// 名称：string
// 地址：0x41d095e4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string(std::__cxx11::string&&, std::allocator<char> const&) */

void __thiscall std::__cxx11::string::string(string *this,string *param_1,allocator *param_2)

{
  string *psVar1;
  string *psVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  *(string **)this = this + 8;
  psVar2 = param_1 + 8;
  psVar1 = *(string **)param_1;
  if (psVar2 == psVar1) {
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(this + 8) = *(undefined4 *)psVar2;
    *(undefined4 *)(this + 0xc) = uVar6;
    *(undefined4 *)(this + 0x10) = uVar5;
    *(undefined4 *)(this + 0x14) = uVar4;
    puVar3 = *(undefined1 **)param_1;
    uVar4 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(this + 4) = uVar4;
    *puVar3 = 0;
    return;
  }
  uVar5 = *(undefined4 *)(param_1 + 4);
  uVar4 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = (string)0x0;
  *(undefined4 *)(this + 4) = uVar5;
  *(undefined4 *)(this + 8) = uVar4;
  *(string **)this = psVar1;
  *(string **)param_1 = psVar2;
  return;
}
