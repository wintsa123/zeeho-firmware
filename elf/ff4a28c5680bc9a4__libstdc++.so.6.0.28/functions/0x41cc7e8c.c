// 功能：构造 ostringstream 对象。
// 名称：ostringstream
// 地址：0x41cc7e8c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostringstream::ostringstream(std::ostringstream&&) */

ostringstream * __thiscall
std::ostringstream::ostringstream(ostringstream *this,ostringstream *param_1)

{
  undefined2 uVar1;
  int iVar2;
  ios_base *piVar3;
  undefined4 uVar4;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x2c);
  ios_base::ios_base(this_00);
  *(undefined2 *)(this + 0xa0) = 0;
  iVar2 = *(int *)param_1;
  *(undefined4 *)(this + 0x9c) = 0;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  piVar3 = (ios_base *)(param_1 + iVar2);
  *(undefined **)this = &DAT_41d64e4c;
  *(undefined **)(this + 0x2c) = &DAT_41d64e60;
  ios_base::_M_move(this_00,piVar3);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this + 0x98));
  uVar1 = *(undefined2 *)(piVar3 + 0x74);
  *(undefined4 *)(this + 0x9c) = *(undefined4 *)(piVar3 + 0x70);
  *(undefined2 *)(this + 0xa0) = uVar1;
  *(undefined4 *)(piVar3 + 0x70) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)this = 0x41d64e84;
  *(undefined4 *)(this + 0x2c) = 0x41d64e98;
  streambuf::streambuf((streambuf *)(this + 4),(streambuf *)(param_1 + 4));
  uVar4 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x28) = uVar4;
  *(undefined ***)(this + 4) = &PTR__stringbuf_41d64da8;
  *(undefined4 *)(param_1 + 0x28) = 0x41d6af20;
  stringbuf::_M_sync((stringbuf *)(param_1 + 4),std::string::_Rep::_S_empty_rep_storage + 0xc,0,0);
  *(streambuf **)(this + 0xa4) = (streambuf *)(this + 4);
  return this;
}
