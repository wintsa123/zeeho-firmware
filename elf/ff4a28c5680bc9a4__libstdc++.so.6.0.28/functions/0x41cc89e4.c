// 功能：构造 stringstream 对象。
// 名称：stringstream
// 地址：0x41cc89e4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::stringstream::stringstream(std::stringstream&&) */

stringstream * __thiscall std::stringstream::stringstream(stringstream *this,stringstream *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *in_r2;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ios_base *this_00;
  ios_base *piVar7;

  iVar5 = *(int *)(param_1 + 8);
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  iVar3 = in_r2[1];
  iVar4 = *in_r2;
  iVar2 = *(int *)(iVar5 + -0xc);
  *(int *)this = iVar5;
  *(undefined4 *)(this + iVar2) = uVar6;
  *(int *)(this + 4) = iVar3;
  this_00 = (ios_base *)(this + *(int *)(iVar5 + -0xc));
  piVar7 = (ios_base *)((int)in_r2 + *(int *)(iVar4 + -0xc));
  ios_base::_M_move(this_00,piVar7);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar6 = *(undefined4 *)(piVar7 + 0x70);
  uVar1 = *(undefined2 *)(piVar7 + 0x74);
  *(undefined4 *)(piVar7 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x70) = uVar6;
  *(undefined2 *)(this_00 + 0x74) = uVar1;
  *(undefined4 *)(this_00 + 0x78) = 0;
  iVar2 = *(int *)(param_1 + 0x10);
  in_r2[1] = 0;
  *(int *)(this + 8) = iVar2;
  iVar3 = *(int *)(param_1 + 4);
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc) + 8) = *(undefined4 *)(param_1 + 0x14);
  iVar2 = *(int *)(iVar3 + -0xc);
  *(int *)this = iVar3;
  uVar6 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + iVar2) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 8) = uVar6;
  uVar6 = *(undefined4 *)(param_1 + 0x20);
  iVar2 = *(int *)(*(int *)param_1 + -0xc);
  *(int *)this = *(int *)param_1;
  *(undefined4 *)(this + iVar2) = uVar6;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x24);
  streambuf::streambuf((streambuf *)(this + 0xc),(streambuf *)(in_r2 + 3));
  iVar2 = in_r2[0xc];
  *(int *)(this + 0x2c) = in_r2[0xb];
  *(int *)(this + 0x30) = iVar2;
  *(undefined ***)(this + 0xc) = &PTR__stringbuf_41d64da8;
  in_r2[0xc] = 0x41d6af20;
  stringbuf::_M_sync((stringbuf *)(in_r2 + 3),std::string::_Rep::_S_empty_rep_storage + 0xc,0,0);
  *(streambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x78) = (streambuf *)(this + 0xc);
  return this;
}
